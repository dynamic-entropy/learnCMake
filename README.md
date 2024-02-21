## Cmake Commands

### Genrating a Project
```
cmake -S <path_to_source> -B <path_to_build>
```
Example:
This assumes that CMakeLists.txt is in the current directory.
```
cmake -S . -B build
```

### Building a Project
```
cmake --build <path_to_build>
```

#### To Build a specific target
```
cmake --build <path_to_build> --target <target_name>
```

### Specify options to the build
```
cmake -S . -B build -D<variable_name>=<value>
```