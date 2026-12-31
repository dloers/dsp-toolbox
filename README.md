# DSP-Toolbox - Digital Signal Processing (DSP) Library

A C library for working with digital signals, offering tools for filtering, transformation, signal analysis and generation.

## Quick Start

### Prerequisites

- Git (Version control)
- CMake 3.14 (Meta-build tool)

### Installation

1. Clone the repository.

```bash
git clone https://github.com/dloers/dsp-toolbox.git 
```

2. Generate the build system

```bash
cmake -S . -B build
```

## Usage

1. Compile the project

```bash
cmake --build build
```

2. If enabled, run the unit tests

```bash
ctest --test-dir build --output-on-failure
```

## Build Configuration

### Available Build Options

| **Variables** | **Options** | **Description** |
|---|---|---|
| ```BUILD_SHARED_LIBS``` | ```ON```/```OFF``` | Build the library as a shared or a static library |
| ```CMAKE_BUILD_TYPE``` | ```Debug```, ```Release```, ```RelWithDebInfo``` and ```MinSizeRel``` | Uses different compiler flags while building the library |
| ```DSPTLBX_BUILD_EXAMPLES``` | ```ON```/```OFF``` | Build the included examples |
| ```DSPTLBX_BUILD_TESTS``` | ```ON```/```OFF``` | Build the libraries' unit tests |

### Example

Using the available build options allows the output of the build system to be influenced. This is done by using the ```-D``` flag, specifying the specific variable and setting the value to one of the listed options. The examples shows all the build options being used, but it is possible to only use a select few.

```bash
cmake -S . -B build \
    -D BUILD_SHARED_LIBS=OFF \
    -D CMAKE_BUILD_TYPE=Debug \
    -D DSPTLBX_BUILD_EXAMPLES=ON \
    -D DSPTLBX_BUILD_TESTS=ON
```
