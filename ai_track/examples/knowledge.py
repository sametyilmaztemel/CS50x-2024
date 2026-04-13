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