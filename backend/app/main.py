"""Entry point for the SENTINEL FastAPI backend."""

from fastapi import FastAPI

app = FastAPI(
    title="SENTINEL API",
    description="Intelligent System Monitoring & Anomaly Detection API",
    version="0.1.0",
)


@app.get("/health")
def health_check() -> dict[str, str]:
    """Return basic service health status."""
    return {"status": "ok", "service": "sentinel-backend"}
