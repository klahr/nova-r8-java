JC = javac

OUT_LIB = nova-r8-lib.jar

JAVA_FILES = nova/*.java

INSTALL_DIR = /usr/lib

all: $(OUT_LIB)

$(OUT_LIB): $(JAVA_FILES)
	$(JC) -d bin $(JAVA_FILES)
	jar cvf nova-r8-lib.jar bin/nova/*.class

install: $(OUT_LIB)
	cp $(OUT_LIB) $(INSTALL_DIR)

clean:
	rm -f $(OUT_LIB)

.PHONY: all install clean
