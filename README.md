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

### Specify the Generator
A generator is a build system that CMake will use to generate the build files. 
For Unix systems, the default generator is "Unix Makefiles".
For Windows, the default generator is "Visual Studio Version".
```
cmake -S . -B build -G <generator_name>
```

### Specify the Build type
The default build type is "Debug". 
The other build types are "Release", "MinSizeRel", "RelWithDebInfo".
- Debug: With debugging symbols and no optimization.
- Release: Higest optimization flags (O3) and no debugging symbols.
```
cmake -S . -B build -DCMAKE_BUILD_TYPE=<build_type>
```

### Generate a Dependency Graph
```
cmake --graphviz=<output_file>.dot <path_to_source>
```
example:
```
cmake --graphviz=graph.dot .. && dot -Tpng graph.dot -o dependencyGraph.png
```
The above command will generate a graphviz file and then convert it to a png file.