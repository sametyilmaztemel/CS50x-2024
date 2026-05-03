// script.js — CS50x 2023 Week 8

// DOM Ready
document.addEventListener('DOMContentLoaded', () => {
    console.log('Page loaded!');

    // Smooth scroll for nav links
    document.querySelectorAll('nav a').forEach(link => {
        link.addEventListener('click', (event) => {
            event.preventDefault();
            const target = document.querySelector(link.getAttribute('href'));
            target.scrollIntoView({ behavior: 'smooth' });
        });
    });

    // Form submission
    const form = document.getElementById('contact-form');
    form.addEventListener('submit', (event) => {
        event.preventDefault();

        const data = {
            name: document.getElementById('name').value,
            email: document.getElementById('email').value,
            message: document.getElementById('message').value
        };

        console.log('Form data:', data);
        alert(`Thanks ${data.name}! Message received.`);

        // Example fetch to send data
        // fetch('/api/contact', {
        //     method: 'POST',
        //     headers: { 'Content-Type': 'application/json' },
        //     body: JSON.stringify(data)
        // })
        // .then(response => response.json())
        // .then(result => console.log(result));

        form.reset();
    });

    // Dynamic content: add current year to footer
    const footer = document.querySelector('footer p');
    const year = new Date().getFullYear();
    footer.textContent = `\u00A9 ${year} CS50 Demo`;
});
