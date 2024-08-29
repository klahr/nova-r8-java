JC = javac

OUT_LIB = nova-r8-lib.jar

JAVA_FILES = nova/*.java

INSTALL_DIR = /usr/lib

all: cbridge-make $(OUT_LIB)

cbridge-make:
	$(MAKE) -C cbridge

$(OUT_LIB): $(JAVA_FILES)
	$(JC) $(JAVA_FILES)
	jar cvf nova-r8-lib.jar nova/*.class -C lib/ .

install: $(OUT_LIB)
	cp $(OUT_LIB) $(INSTALL_DIR)

clean:
	rm -f $(OUT_LIB)

.PHONY: all install clean
