# Week 9: Flask

## Flask Framework

Lightweight Python web framework.

```python
from flask import Flask, render_template, request, redirect, url_for, session

app = Flask(__name__)
app.secret_key = "your-secret-key"

@app.route("/")
def index():
    return render_template("index.html", name="Alice")
```

## Routing

```python
@app.route("/")           # GET /
@app.route("/about")      # GET /about
@app.route("/user/<name>")  # Dynamic route
@app.route("/submit", methods=["POST"])  # POST only
```

## Templates (Jinja2)

```html
{# Variable #}
{{ name }}

{# Conditionals #}
{% if logged_in %}
    <p>Welcome!</p>
{% endif %}

{# Loops #}
{% for item in items %}
    <li>{{ item }}</li>
{% endfor %}

{# Template inheritance #}
{% extends "layout.html" %}
{% block content %}
    <h1>Page content</h1>
{% endblock %}
```

## Forms & POST

```python
@app.route("/register", methods=["GET", "POST"])
def register():
    if request.method == "POST":
        name = request.form.get("name")
        # Process form data
        return redirect("/")
    return render_template("register.html")
```

## Sessions

```python
session["user_id"] = 42    # Set
user = session.get("user_id")  # Get
session.clear()             # Clear all
```

## Project Structure

```
project/
├── app.py
├── templates/
│   ├── layout.html
│   ├── index.html
│   └── login.html
├── static/
│   └── styles.css
└── requirements.txt
```
