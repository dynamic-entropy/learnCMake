prepare:
	rm -rf build

generate: prepare
	cmake -S . -B build

build: generate
	cmake --build build

dependencies:
	cd build && \
	cmake --graphviz=graph.dot .. && dot -Tpng graph.dot -o dependencyGraph.png

run: 
	./build/app/Executable