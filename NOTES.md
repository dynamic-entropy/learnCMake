## Different Linking Types

### PUBLIC Linking
```
target_link_libraries(A PUBLIC fmt)
target_link_libraries(B PRIVATE/PUBLIC A)
```
When A links fmt as PUBLIC, it says that any target that links A will also link fmt. 
When B links A, it will also link fmt. Since fmt is part of the PUBLIC API of A.


### PRIVATE Linking
```
target_link_libraries(A PRIVATE fmt)
target_link_libraries(B PRIVATE/PUBLIC A)
```
When A links fmt as PRIVATE, it says that only A can use fmt. 
When B links A, it will not link fmt. Since fmt is part of the PRIVATE API of A.


### INTERFACE Linking
```
add_library(A INTERFACE)
target_link_libraries(A INTERFACE {CMAKE_SOURCE_DIR}/include)
```
Generally used to link to header-only libraries. 
When B links A, it will also link to the include directory.


