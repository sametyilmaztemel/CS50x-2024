# Week 8: HTML, CSS, JavaScript

## Internet Basics

- **TCP/IP** — protocols for data transmission
- **DNS** — translates domain names to IP addresses
- **HTTP** — request/response protocol (GET, POST, PUT, DELETE)
- **URL structure:** `scheme://host:port/path?query#fragment`

## HTML5

Semantic elements for page structure:

```html
<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>Page Title</title>
</head>
<body>
    <header><nav>...</nav></header>
    <main>
        <section>
            <h1>Heading</h1>
            <p>Paragraph with <a href="url">link</a></p>
            <img src="image.jpg" alt="description">
            <ul><li>Item</li></ul>
        </section>
    </main>
    <footer>...</footer>
</body>
</html>
```

## CSS3

```css
/* Selectors */
.element { } .class { } #id { } * { }
.parent > .child { } .a + .b { }
:hover :nth-child(n) [attr=value]

/* Box Model */
margin > border > padding > content

/* Flexbox */
display: flex;
justify-content: center;
align-items: center;
flex-direction: row;
flex-wrap: wrap;
gap: 1rem;

/* Responsive */
@media (max-width: 768px) { ... }
```

## JavaScript ES6

```javascript
// Variables
const name = "Alice";
let count = 0;

// DOM
document.querySelector('.class')
document.querySelectorAll('li')
document.getElementById('id')

// Events
element.addEventListener('click', () => { });

// Fetch API
fetch('/api/data')
  .then(response => response.json())
  .then(data => console.log(data));

// Async/Await
const response = await fetch('/api/data');
const data = await response.json();
```
