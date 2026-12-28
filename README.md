# Elephant Detection System

IoT-based elephant detection and alert system (MCA main project).

## Architecture Overview

- **Backend**: Django + Django REST Framework (SQLite for development), Bootstrap, Leaflet.
- **ML**: RF-DETR (PyTorch) runs on the **server**, never on the ESP32.
- **Edge Device**: ESP32-CAM (Arduino) captures images and sends them to the server.
- **Human-in-the-loop**: AI detection results are advisory; a forest officer verifies them before acting.

## Repository Structure

```text
backend/        Django project ("config") and apps under backend/apps/
  apps/         accounts, detections, sightings, complaints, notifications
  templates/    Django HTML templates
  static/       Static assets (CSS/JS)
ml/             Notebooks, training/eval scripts, inference code, data, weights
firmware/       ESP32-CAM Arduino sketch and secrets template
docs/           Spec, plan, AI usage log, reports, and diagrams
experiments/    Experiment log
tests/          Test suite
```

## Local Setup

1. Create and activate the virtual environment:
   ```powershell
   python -m venv .venv
   .\.venv\Scripts\Activate.ps1
   ```
2. Install dependencies:
   ```powershell
   pip install -r requirements.txt
   ```
3. Copy `.env.example` to `.env` and set your local values (never commit `.env`).
4. Run migrations and verify:
   ```powershell
   python backend\manage.py migrate
   python backend\manage.py check
   ```
5. For ESP32-CAM firmware, copy `firmware/esp32_cam/secrets.example.h` to `firmware/esp32_cam/secrets.h` (git-ignored) and fill in your local credentials.

## Notes

- Never commit secrets, datasets, model weights, or uploaded images.
