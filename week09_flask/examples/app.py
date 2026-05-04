# app.py — CS50x 2023 Week 9
# Flask application with routes, templates, and session.

from flask import Flask, render_template, request, redirect, url_for, session

app = Flask(__name__)
app.secret_key = "replace-with-env-variable"

# In-memory data store (use a database in production)
birthdays = [
    {"name": "Alice", "month": "January", "day": 15},
    {"name": "Bob", "month": "March", "day": 22},
]

@app.route("/")
def index():
    return render_template("index.html", birthdays=birthdays)

@app.route("/add", methods=["GET", "POST"])
def add():
    if request.method == "POST":
        name = request.form.get("name")
        month = request.form.get("month")
        day = request.form.get("day")

        if name and month and day:
            birthdays.append({"name": name, "month": month, "day": int(day)})
            return redirect(url_for("index"))

    return render_template("add.html")

@app.route("/clear")
def clear():
    birthdays.clear()
    return redirect(url_for("index"))

if __name__ == "__main__":
    app.run(debug=True)
