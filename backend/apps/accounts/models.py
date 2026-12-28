from django.contrib.auth.models import AbstractUser
from django.db import models


class User(AbstractUser):
    class Role(models.TextChoices):
        RESIDENT = 'resident', 'Resident'
        OFFICER = 'officer', 'Forest Officer'

    role = models.CharField(
        max_length=20,
        choices=Role.choices,
        default=Role.RESIDENT,
        help_text='Determines whether the user is a resident or a forest officer.',
    )
