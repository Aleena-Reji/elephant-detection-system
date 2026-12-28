# System Specification

> Skeleton document — to be completed during planning and design.

## 1. Problem Statement

## 2. Scope & Objectives

## 3. Stakeholders & Roles
- **Resident** (`role = "resident"`): submits sightings/complaints and receives alerts.
- **Forest Officer** (`role = "officer"`): reviews and verifies advisory AI detections and handles alerts/complaints.

## 4. Functional Requirements

## 5. Non-Functional Requirements

## 6. Architecture Notes
- RF-DETR runs on the server, never on the ESP32-CAM.
- AI outputs are advisory; final verification rests with a forest officer.
