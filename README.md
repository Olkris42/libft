*This activity has been created as part of the 42 curriculum by abalea.*

# Description

This project aims to recreate standard Libc functions from scratch. Each recreated function will be named the same as the original function, with `ft_` prepended, e.g. `ft_isalnum`.

The functions may not fully match the behaviour of the original ones, and are not suitable for production use.

You may come across other similar repositories online, made by other students, which despite minor implementation variations, should all still fulfill the functionality that was demanded by the project, and verified by the school's automated functionality validator. 

This repository is intended as a peek at the 42 curriculum, its philosophies, and as a personal portfolio piece.

---

# Instructions

The project includes a Makefile, which will perform the following default actions when run with `make` :
- It will precompile all the functions into individual object files (`.o`).
- It will package these files into a Unix archive file (`.a`).

It also has the following extra commands :

| Command       | Behaviour                                                        |
| ------------- | ---------------------------------------------------------------- |
| `make clean`  | Will remove the `.o` files only. But leave behind the `.a` file. |
| `make fclean` | Will remove the `.o` files **and** the `.a` file.                |

Once `libft.a` has been created, you may call upon the various functions within it from your own program, so long as you include `libft.a` among the files you give to your compilator.

When your compilator runs, it will fetch the objects (`.o`) of each `libft.a` function your program depends on, and copy them inside your final program.

The advantage of this method, is that since these individual functions were already compiled, your computer does not need to spend additional time and energy compiling them.

Additionally, because each function was compiled into a separate object file (`.o`), this means that only the ones that your program actually requires have to be copied into your final executable, which makes it's final size smaller.

---

A `libft.h` file is provided, which includes the pre-written function declarations for all the functions in `libft.a`.

---
# Resources

- [42 (school) - Wikipedia](https://en.wikipedia.org/wiki/42_(school))
- [Makefile tutorial](https://makefiletutorial.com/)

The content on these web pages may have changed, or have become inaccessible since the completion of this project, in `[insert completion date]`.

---

# Technical choices

`TBD`
