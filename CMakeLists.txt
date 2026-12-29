target_compile_options(aircraft_sim PRIVATE
    -Wall # Enable all warnings
    -Wextra # Enable extra warnings
    -Wpedantic # Warns about violations of the ISO C++ standard
    # Private - Applies these options only to the target and not to targets that link against it
)