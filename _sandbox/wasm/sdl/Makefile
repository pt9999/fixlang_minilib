%.native.o : %.c
	gcc -o $@ -c $< $(CLAGS)
%.wasm.o : %.c
	emcc -o $@ -c $< $(CLAGS)
