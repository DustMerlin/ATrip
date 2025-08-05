# ATrip - Travel Planning Application

A C++ Qt5 application for travel planning with multiple views.

## Project Structure

```
ATrip/
├── ATrip.pro              # Qt project file
├── main.cpp               # Application entry point
├── mainwindow.h/cpp       # Main window with tabbed interface
├── views/
│   ├── travelplanview.h/cpp  # Travel plan view
│   ├── mapview.h/cpp         # Map view
│   └── taskview.h/cpp        # Task management view
└── README.md
```

## Features

1. **Travel Plan View**: Manage your travel itinerary by days
2. **Map View**: Visualize points of interest on a map
3. **Task View**: Track travel-related tasks and their status

## Building the Application

### Prerequisites
- Qt5 development libraries
- C++ compiler (GCC/Clang)
- Qt Creator (optional, for IDE support)

### Build Instructions

1. Using qmake:
```bash
qmake ATrip.pro
make
```

2. Using CMake (alternative):
Create a CMakeLists.txt file if you prefer CMake-based build.

## Application Overview

The application uses a tabbed interface to organize different aspects of travel planning:

- **Travel Plan Tab**: Shows your day-by-day travel itinerary
- **Map Tab**: Displays points of interest on a map
- **Tasks Tab**: Manages tasks related to your travel preparation

Each view is implemented as a separate class, making it easy to extend functionality or add new views.

## Extending the Application

To add new views:
1. Create new view classes in the `views/` directory
2. Add them to the main window's tab widget
3. Update the project file to include new source files

## Current Implementation Status

This is a basic framework with UI elements in place. The functionality is not yet implemented but the structure is ready for extension.