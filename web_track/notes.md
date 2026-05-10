# Web Track — CS50x 2024

## Django Framework

Full-featured Python web framework following MTV (Model-Template-View) pattern.

### Project Structure
```
project/
├── manage.py
├── project/
│   ├── settings.py
│   ├── urls.py
│   └── wsgi.py
└── app/
    ├── models.py    # Data models (ORM)
    ├── views.py     # Business logic
    ├── urls.py      # URL routing
    ├── templates/   # HTML templates
    └── admin.py     # Admin interface
```

### Models (ORM)
```python
from django.db import models

class Book(models.Model):
    title = models.CharField(max_length=200)
    author = models.CharField(max_length=100)
    published = models.DateField()
    isbn = models.CharField(max_length=13, unique=True)

    def __str__(self):
        return f"{self.title} by {self.author}"
```

### Views
```python
from django.shortcuts import render
from .models import Book

def book_list(request):
    books = Book.objects.all()
    return render(request, 'books/list.html', {'books': books})

def book_detail(request, pk):
    book = Book.objects.get(pk=pk)
    return render(request, 'books/detail.html', {'book': book})
```

### REST APIs with Django REST Framework
```python
from rest_framework import serializers, viewsets

class BookSerializer(serializers.ModelSerializer):
    class Meta:
        model = Book
        fields = '__all__'

class BookViewSet(viewsets.ModelViewSet):
    queryset = Book.objects.all()
    serializer_class = BookSerializer
```

### Docker Deployment
```dockerfile
FROM python:3.12
WORKDIR /app
COPY requirements.txt .
RUN pip install -r requirements.txt
COPY . .
CMD ["python", "manage.py", "runserver", "0.0.0.0:8000"]
```
