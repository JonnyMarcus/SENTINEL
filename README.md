# 🛡️ SENTINEL

### Intelligent System Monitoring & Anomaly Detection

**SENTINEL** is an open-source system monitoring and threat detection project designed to collect, process, and analyze operating system activity using C and Python.

The project combines low-level system programming with data analysis and machine learning to identify unusual behaviors and potentially suspicious activities.

The main goal is to build an integrated monitoring solution that demonstrates how system-level programming and intelligent data analysis can work together.

---

## 🎯 Project Objectives

- Monitor system resources and running processes.
- Collect operating system activity data.
- Analyze system behavior using statistical methods.
- Identify anomalies and potentially suspicious patterns.
- Generate alerts and monitoring reports.
- Provide a centralized dashboard for visualization.

---

## 🏗️ Architecture

SENTINEL follows a modular architecture, separating data collection, analysis, and visualization.

```text
                 SENTINEL
                     |
          +----------+----------+
          |                     |
      C MONITOR             PYTHON ENGINE
          |                     |
    System Monitoring       Data Processing
    Process Tracking        Statistical Analysis
    Memory Monitoring       Anomaly Detection
    CPU Monitoring          Machine Learning
          |                     |
          +----------+----------+
                     |
                 FASTAPI
                     |
                REACT UI
                     |
                 DASHBOARD
```

### Core Components

**1. C Monitoring Engine**

Responsible for low-level system interaction and data collection.

Planned responsibilities:

- Process monitoring.
- CPU usage collection.
- Memory usage monitoring.
- File metadata inspection.
- System event collection.

**2. Python Intelligence Engine**

Responsible for processing and analyzing collected data.

Planned responsibilities:

- Data processing and normalization.
- Statistical analysis.
- Behavioral anomaly detection.
- Machine learning integration.
- Threat classification.

**3. API Layer — FastAPI**

Responsible for communication between the analysis engine and the frontend.

**4. Dashboard — React**

Provides a visual interface for monitoring system activity, displaying metrics, events, and alerts.

---

## 🛠️ Technologies

| Technology          | Purpose                      |
| ------------------- | ---------------------------- |
| C                   | Low-level system monitoring  |
| Python              | Data processing and analysis |
| NumPy               | Numerical computing          |
| Pandas              | Data manipulation            |
| Scikit-learn        | Machine learning             |
| FastAPI             | Backend API                  |
| React               | User interface               |
| SQLite / PostgreSQL | Event storage                |
| Git                 | Version control              |

---

## 📂 Project Structure

Planned directory organization:

```text
SENTINEL/
│
├── engine/
│   ├── c/
│   │   ├── src/
│   │   ├── include/
│   │   └── Makefile
│   │
│   └── python/
│       ├── analysis/
│       ├── detection/
│       └── processing/
│
├── backend/
│   ├── app/
│   │   ├── routes/
│   │   ├── services/
│   │   └── main.py
│   │
│   └── requirements.txt
│
├── frontend/
│   ├── src/
│   └── package.json
│
├── data/
│   └── samples/
│
├── docs/
│
├── tests/
│
├── .gitignore
└── README.md
```

---

## 🔍 Detection Capabilities

The initial detection approach will focus on identifying unusual system behavior.

Examples of scenarios to investigate:

- Unexpected CPU consumption.
- Unusual memory usage.
- Suspicious process behavior.
- Unexpected file modifications.
- Abnormal patterns in system activity.

Detection results will be treated as potential anomalies rather than definitive proof of malicious activity.

---

## 🚀 Development Roadmap

The project will be developed incrementally.

- [ ] **Phase 1 — System Monitoring**
  - [ ] Process enumeration using C.
  - [ ] CPU monitoring.
  - [ ] Memory monitoring.
  - [ ] Basic system information collection.
- [ ] **Phase 2 — Data Collection**
  - [ ] Structured data output.
  - [ ] Data serialization.
  - [ ] Historical data storage.
- [ ] **Phase 3 — Python Integration**
  - [ ] C and Python integration.
  - [ ] Data processing pipeline.
  - [ ] Statistical analysis.
- [ ] **Phase 4 — Anomaly Detection**
  - [ ] Behavioral baseline.
  - [ ] Anomaly detection algorithms.
  - [ ] Suspicious activity classification.
- [ ] **Phase 5 — Backend Development**
  - [ ] FastAPI integration.
  - [ ] Monitoring endpoints.
  - [ ] Event management.
- [ ] **Phase 6 — Dashboard**
  - [ ] System metrics visualization.
  - [ ] Process monitoring interface.
  - [ ] Security alerts.
  - [ ] Historical reports.
- [ ] **Phase 7 — Testing & Optimization**
  - [ ] Unit testing.
  - [ ] Performance testing.
  - [ ] Memory optimization.
  - [ ] Documentation.

---

## 🔐 Security & Privacy

SENTINEL is designed as a defensive monitoring and analysis tool.

The project aims to:

- Monitor authorized systems.
- Analyze system activity.
- Detect potentially suspicious behavior.
- Avoid unauthorized access or modifications.
- Keep collected information transparent and controlled.

---

## 🎓 Learning Goals

This project is also an opportunity to explore fundamental Computer Science concepts:

- Operating Systems.
- Computer Architecture.
- Memory Management.
- Data Structures and Algorithms.
- Systems Programming.
- Network and Computer Security.
- Statistics.
- Machine Learning.
- Software Architecture.

---

## 📌 Project Status

**Status:** Planning / Initial Development

SENTINEL is currently being designed and will be implemented incrementally.

Features described in this document represent development goals and may not yet be available.

---

## 👨‍💻 Author

Developed as a personal Computer Science project focused on systems programming, cybersecurity, data analysis, and artificial intelligence.

**Jonny Marcus**

- GitHub: [@JonnyMarcus](https://github.com/JonnyMarcus)

---

*Built to explore the intersection of low-level programming, cybersecurity, and intelligent systems.*
