prepare:
	rm -rf build

generate: prepare
	cmake -S . -B build

build: generate
	cmake --build build

run: 
	./build/app/Executable