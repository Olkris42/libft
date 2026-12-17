*This activity has been created as part of the 42 curriculum by abalea.*

# Description

This project aims to recreate standard Libc functions from scratch, as well as other common C functions. Each recreated function will be named the same as the original function, with `ft_` prepended, e.g. `ft_isalnum`.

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

Additionally, because each function was compiled into a separate object file (`.o`), this means that only the ones that your program actually requires have to be copied into your final executable, which makes its final size smaller.

---

A `libft.h` file is provided, which includes the pre-written function declarations for all the functions in `libft.a`.

---

# Resources

LLMs were used extensively, for these scenarios :
- Giving myself the vocabulary keys to understand function naming schemes, idiomatic code patterns, and other things that may help in memorization and improved code reading ability.
- Training myself to understand the implementation rationale and use cases behind the functions that I needed to recreate, to understand how they need to work and why. 
- Understanding the code of various testing libraries created by veteran 42 peers, to decifer errors, and find where in my code bugs originate.
- Creating workflow accelerating scripts, to run basic checks on every file edit.

LLMs were used exclusively on extended thinking modes, with more fleshed out prompts, so as to avoid it starting a reply instantly and only starting to reason about it mid-way through.

LLMs never touched any lines of text in my project. Neither the code, nor the README.

---

Here are links to some helpful resources relating to the project:
- [42 (school) - Wikipedia](https://en.wikipedia.org/wiki/42_(school))
- [Popular Makefile tutorial website](https://makefiletutorial.com/)
- [Libft related repositories on GitHub](https://github.com/search?q=libft&type=repositories)
- [My personal workflow scripts](https://github.com/Olkris/FourtyTools)
- [This README on GitHub (for 42 peers)](https://github.com/Olkris42/libft/blob/main/README.md)

---

# Technical choices

- The `is*()` family of functions put the comparison in the return block directly, rather than using it within an if statement, as the comparison itself already returns the desired boolean (1 or 0) value that matches the expected result.
- Multiple functions implement a caster pattern (`strchr`, `strrchr`, ... ).
  - Usually, when variables need to be casted to a different type, we first declare new variables of the desired type inside the function body, and asign the old variable to it.
  - With the school's strict Norminette linter, which enforces spliting variable declaration and allocation on different lines, and conversly forces a maximum of 25 lines per function, this can easily end up cramping the space for real code.
  - Instead we can rely on the implicit casting behaviour that happens as we pass variables as arguments to another function.
  - Concretely, we split a function into two functions, and the casting happens *in between* the functions.
  - It also avoids inventing further confusing names that all ultimately point to the same data.
- The countdown pattern is used in functions that have access to a maximum value.
  - This means that instead of incrementing a value `i` until it reach a number `n`, wasting a variable declaration, and doing a mathematical operation on every loop, we simply decrease `n`.
  - The loop keeps executing until `n` becomes `false`, or in other words, until it reaches `0`.
  - `n` could have been obtained as an argument input to the current function, or because we had to run `strlen()` to get a size, or for any other reason, but regardless, it means we now have this precious information already available to us, so it is ideal to make use of it and avoid doing additional computations where unnescessary.


