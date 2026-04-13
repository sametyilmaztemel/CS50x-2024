# knowledge.py — CS50x 2024 AI Track
# Propositional logic and forward/backward chaining

class KnowledgeBase:
    def __init__(self):
        self.facts = set()
        self.rules = []  # (premises, conclusion)

    def add_fact(self, fact):
        self.facts.add(fact)

    def add_rule(self, premises, conclusion):
        """If ALL premises are true, then conclusion is true."""
        self.rules.append((set(premises), conclusion))

    def forward_chain(self):
        """Apply rules repeatedly until no new facts."""
        new = True
        while new:
            new = False
            for premises, conclusion in self.rules:
                if premises.issubset(self.facts) and conclusion not in self.facts:
                    self.facts.add(conclusion)
                    print(f"  Derived: {conclusion} (from {premises})")
                    new = True

    def backward_chain(self, query, visited=None):
        """Check if query can be proven."""
        if visited is None:
            visited = set()
        if query in self.facts:
            return True
        if query in visited:
            return False
        visited.add(query)

        for premises, conclusion in self.rules:
            if conclusion == query:
                if all(self.backward_chain(p, visited.copy()) for p in premises):
                    return True
        return False

if __name__ == "__main__":
    kb = KnowledgeBase()

    # Facts
    kb.add_fact("raining")
    kb.add_fact("cold")

    # Rules: if raining and cold then snowing
    kb.add_rule(["raining", "cold"], "snowing")
    kb.add_rule(["snowing"], "roads_slippery")
    kb.add_rule(["roads_slippery"], "drive_slow")

    print("--- Forward Chaining ---")
    kb.forward_chain()
    print(f"Facts: {kb.facts}")

    print("\n--- Backward Chaining ---")
    print(f"Can we prove 'drive_slow'? {kb.backward_chain('drive_slow')}")
    print(f"Can we prove 'sunny'? {kb.backward_chain('sunny')}")
