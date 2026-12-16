# Nova r8 Java bindings (WIP)

## Table of Contents
- [Description](#description)
- [Install](#install)
- [Usage](#usage)
- [References](#references)
- [Maintainers](#maintainers)
- [Contributing](#contributing)

## Description
This library comprises Java bindings for the [Nova r8][nova-r8] game engine.

## Install
1. Adhere to the installation guidelines for installing the essential [Nova r8][nova-r8] library.
2. Clone this repository and compile it make.
```bash
$ git clone git@github.com:klahr/nova-r8-java
$ cd nova-r8-java
$ make
$ sudo make install
```

## Usage
Create a new directory with a file named `Main.java`.
```bash
$ mkdir my-game
$ cd my-game
$ touch Main.java
```
Add the following content to the `Main.java` file to instantiate a blank window.
```java
class Main {
    public static void main(String[] args) {
        Game g = new Game();

        while (g.run()) {
        }
    }
}
```
#### Build:
```bash
$ javac -cp /usr/lib/nova-r8-lib.jar Main.java
```
#### Run:
```bash
$ java -Djava.library.path=/usr/lib -cp /usr/lib/nova-r8-lib.jar:. Main
```

## References
Refer to the [Nova r8][nova-r8] project for comprehensive references.

## Maintainers
[~klahr](https://github.com/klahr)

## Contributing
We enthusiastically encourage and welcome contributions.

[nova-r8]: https://github.com/klahr/nova-r8
