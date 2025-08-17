# Automatic Transmission Control

This project implements an automatic transmission control system using a state machine design pattern. The system is designed to manage various states of an automatic transmission, including park, reverse, neutral, drive, and fault conditions.

## Project Structure

- **include/**: Contains header files for the state interface and specific state classes.
- **src/**: Contains the implementation files for the transmission and state classes.
- **tests/**: Contains unit tests for the transmission and state classes.
- **docs/**: Contains documentation files, including design notes and requirements.
- **CMakeLists.txt**: Build configuration file for CMake.
- **README.md**: This documentation file.
- **.gitignore**: Specifies files and directories to be ignored by Git.

## Features

- State management for different transmission states.
- Transition handling between states.
- Unit tests to ensure functionality and reliability.

## Build Instructions

To build the project, use CMake:

1. Create a build directory:
   ```
   mkdir build
   cd build
   ```

2. Run CMake:
   ```
   cmake ..
   ```

3. Build the project:
   ```
   make
   ```

## Usage

After building the project, run the executable to test the automatic transmission control system.

## Contributing

Contributions are welcome! Please feel free to submit a pull request or open an issue for any suggestions or improvements.

## License

This project is licensed under the MIT License. See the LICENSE file for details.