#pragma once

struct Deko3dDepthProbeResult {
    bool completed = false;
    const char* stage = "";
    unsigned clears = 0;
    double elapsed_ms = 0.0;
};

Deko3dDepthProbeResult RunDeko3dDepthProbe();
