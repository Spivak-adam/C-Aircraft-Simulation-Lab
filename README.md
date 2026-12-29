# C++ Aircraft Simulation Lab

An educational C++ project for practicing memory management, object-oriented programming, concurrency, simulation, Linux development, debugging, testing, and CI/CD. The project begins as a command-line application and later expands into Unreal Engine.

This is a simplified educational simulation, not a validated flight model or safety-critical system.

## Phase 1 — Project setup

- [x] Create a GitHub repository and `.gitignore`.
- [x] Install a C++ compiler (GCC, Clang, or MSVC).
- [x] Configure C++17 or C++20 and CMake.
- [x] Create `src/`, `include/`, `tests/`, and `docs/` directories.
- [x] Compile and run a Hello World application.
- [x ] Enable compiler warnings and practice feature branches and pull requests.

## Phase 2 — C++ fundamentals and CLI

- [ ] Create a menu to start, pause, update, and exit the simulation.
- [ ] Practice primitive types, constants, enums, structs, loops, and functions.
- [ ] Validate user input and handle invalid commands.
- [ ] Pass arguments by value, pointer, reference, and const reference.
- [ ] Use `std::vector`, `std::string`, and standard algorithms.
- [ ] Separate declarations into headers and implementations into source files.

## Phase 3 — Memory management (high priority)

- [ ] Create local variables and explain automatic storage duration and scope.
- [ ] Allocate an integer and an aircraft object using `new` and release them using `delete`.
- [ ] Print addresses using `&` and access pointed-to values using `*`.
- [ ] Compare pointers and references, including nullability and reassignment.
- [ ] Return a dynamically allocated object from a function and identify its owner.
- [ ] In isolated exercises, reproduce a memory leak, dangling pointer, and use-after-free; diagnose and fix them.
- [ ] Explain why setting one pointer to `nullptr` does not fix other aliases.
- [ ] Replace manual allocation with `std::unique_ptr` and `std::make_unique`.
- [ ] Practice moving ownership with `std::move`.
- [ ] Demonstrate `std::shared_ptr` and `std::weak_ptr` in a separate ownership exercise.
- [ ] Explain RAII, object lifetime, and automatic resource cleanup.
- [ ] Prefer value semantics and smart pointers in the main application.

## Phase 4 — Object-oriented programming (high priority)

- [ ] Create an `Aircraft` class with private altitude, speed, and heading fields.
- [ ] Implement constructors, destructors, getters, and validated setters.
- [ ] Practice initialization lists and const member functions.
- [ ] Demonstrate encapsulation and abstraction.
- [ ] Create derived aircraft types and override a virtual `update()` method.
- [ ] Demonstrate runtime polymorphism through a base-class reference or pointer.
- [ ] Add a virtual destructor to the polymorphic base class.
- [ ] Practice static members and explain how they differ from instance members.
- [ ] Compare composition and inheritance (e.g., an aircraft has an engine).
- [ ] Explore copying, moving, and the Rule of Zero.

## Phase 5 — Command-line simulation

- [ ] Model a simplified aircraft state: altitude, speed, heading, and position.
- [ ] Implement `update(deltaTime)` with explicitly documented units.
- [ ] Create a simulation loop with a fixed time step.
- [ ] Use `std::chrono::steady_clock` to measure elapsed time.
- [ ] Add a simple climb, cruise, and descent state machine.
- [ ] Display aircraft telemetry in the terminal.
- [ ] Manage multiple aircraft using a container.
- [ ] Log state updates to a CSV file using RAII-managed streams.
- [ ] Run identical inputs twice and verify repeatable results.
- [ ] Measure update duration and detect missed timing targets.
- [ ] Explain the difference between fixed-step simulation, soft real-time, and hard real-time guarantees.

## Phase 6 — Concurrency and operating systems

- [ ] Explain processes, threads, shared memory, and per-thread stacks.
- [ ] Create a worker thread using `std::thread` and join it correctly.
- [ ] In an isolated exercise, reproduce and fix a data race on shared state.
- [ ] Protect shared telemetry using `std::mutex` and `std::lock_guard`.
- [ ] Practice `std::atomic` for a simple stop flag.
- [ ] Add a synchronized telemetry queue or snapshot mechanism.
- [ ] Explain deadlocks and how consistent lock ordering helps prevent them.
- [ ] Run two independent simulation processes and compare them with threads.
- [ ] Optionally explore interprocess communication through a pipe.

## Phase 7 — Linux and debugging

- [ ] Build and run the project on Linux, WSL, or a Linux VM.
- [ ] Practice `pwd`, `ls`, `cd`, `grep`, `ps`, `top`, and `kill`.
- [ ] Compile with debug symbols and use GDB breakpoints, stepping, and backtraces.
- [ ] Inspect variables and thread state in GDB.
- [ ] Run AddressSanitizer and UndefinedBehaviorSanitizer.
- [ ] Run ThreadSanitizer separately on a supported toolchain.
- [ ] Diagnose a deliberately introduced bug and document the root cause and fix.

## Phase 8 — Testing, documentation, and CI/CD

- [ ] Add unit tests for aircraft state and input validation.
- [ ] Add tests for simulation time steps and state transitions.
- [ ] Add an integration test for the simulation loop and telemetry output.
- [ ] Test boundary conditions and invalid inputs.
- [ ] Configure CTest and optionally GoogleTest.
- [ ] Create a GitHub Actions workflow to build and test on every pull request.
- [ ] Require passing checks before merging where repository settings allow.
- [ ] Document requirements, architecture, test cases, and known limitations.
- [ ] Map at least three requirements to corresponding test cases.
- [ ] Review how GitHub Actions maps to GitLab CI/CD and `.gitlab-ci.yml`.

## Phase 9 — Unreal Engine (after CLI MVP)

- [ ] Create an Unreal Engine C++ project.
- [ ] Learn Actors, Components, Pawns, Blueprints, and the gameplay lifecycle.
- [ ] Understand `BeginPlay()`, `Tick()`, and `DeltaTime`.
- [ ] Reuse engine-independent simulation logic from the CLI project.
- [ ] Create an aircraft actor and visualize its simplified state.
- [ ] Display altitude, speed, and heading in a basic HUD.
- [ ] Expose selected C++ properties and functions to Blueprints.
- [ ] Learn `UPROPERTY`, UObject garbage collection, and Unreal-specific ownership rules.
- [ ] Compare Unreal object management with standard C++ RAII.
- [ ] Test that visual updates remain separate from simulation state updates.

## Suggested repository structure

```text
cpp-aircraft-simulation/
├── CMakeLists.txt
├── README.md
├── .gitignore
├── include/
│   ├── Aircraft.hpp
│   └── Simulation.hpp
├── src/
│   ├── main.cpp
│   ├── Aircraft.cpp
│   └── Simulation.cpp
├── tests/
├── docs/
│   ├── requirements.md
│   ├── architecture.md
│   └── test-plan.md
├── exercises/
│   ├── memory/
│   └── concurrency/
└── .github/workflows/
    └── ci.yml
```

## Target build commands

Once CMake and tests are configured:

```bash
cmake -S . -B build -DCMAKE_BUILD_TYPE=Debug
cmake --build build
ctest --test-dir build --output-on-failure
```

## Interview readiness checklist

- [ ] Explain stack versus heap and demonstrate both in code.
- [ ] Explain pointer versus reference and ownership versus access.
- [ ] Explain memory leaks, dangling pointers, RAII, and smart pointers.
- [ ] Demonstrate the four pillars of OOP, virtual functions, and static members.
- [ ] Explain processes versus threads, data races, mutexes, and deadlocks.
- [ ] Explain fixed time steps and why real-time correctness includes deadlines.
- [ ] Demonstrate a debugging session and explain a bug I fixed.
- [ ] Explain unit versus integration versus system testing.
- [ ] Walk through my CI/CD pipeline and documentation.
- [ ] Explain what I learned, what remains incomplete, and what I would improve.

## January 5 interview MVP

Prioritize a working CLI with an Aircraft class, memory-management exercises, a fixed-step simulation loop, a small concurrency exercise, Linux debugging, basic tests, and a build pipeline. Unreal Engine is a stretch goal, not a prerequisite for completing the CLI project.

## Learning resources

- [LearnCpp](https://www.learncpp.com/)
- [C++ reference](https://en.cppreference.com/)
- [CMake tutorial](https://cmake.org/cmake/help/latest/guide/tutorial/index.html)
- [GDB documentation](https://sourceware.org/gdb/documentation/)
- [AddressSanitizer](https://clang.llvm.org/docs/AddressSanitizer.html)
- [Unreal Engine documentation](https://dev.epicgames.com/documentation/en-us/unreal-engine/)
