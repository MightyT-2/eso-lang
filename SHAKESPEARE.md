# Shakespeare

### Title

The first line of every SPL program is the title. Or actually, everything up until the first period is the title, whether it's one line, three lines, or half a line. You're generally free to insert space and newlines wherever you want in the code, but we urge you to please indent tastefully.

The title serves only aesthetic purposes. From the parser's point of view, it's a comment.

### Dramatis Personæ

The next few lines are a list of all characters in the play. Think of them as variables, capable of holding a signed integer value. You must declare every character you intend to use, or the program won't compile.

A declaration consists of a name, followed by a description of the character (which is ignored by the parser). You can't pick just any name, however; you must use a real Shakespeare character name, such as Romeo, Juliet, or the Ghost (Hamlet's deceased father).

### Acts and Scenes

The purpose of acts and scenes is to divide the play into smaller parts. A play consists of one or more acts, each act consists of one or more scenes, and each scene consists of lines (where the characters say something) and enter and exit statements, which cause characters to get on and off the stage.

Acts and scenes are numbered with roman numerals. They begin with the word `Act` or `Scene`, then the number, and then a description of what happens in that act or scene. Just as with the title and the character descriptions, these descriptions are ignored by the parser.

Besides being beautiful and descriptive, acts and scenes also serve as labels, which can be jumped to using goto statements.

### Enter, Exit and Exeunt

To be able to speak their lines, characters must be on stage. The character they address as `you` (or `thou` or any other second-person pronoun) must also be on stage. But if there is yet another character on stage, it's not clear which one is intended. This is frowned upon by the parser.

Enter Enter and Exit5. These directives cause characters to get on and off stage. `Enter` is followed by a list of one or more characters. `Exit` is followed by exactly one character. The plural of Exit is `Exeunt`, which is followed by a list of at least two characters - or none, in which case everyone leaves.

An Enter directive given to a character already on stage, or the other way around, will cause a runtime error.

### Lines

A line consists of the name of a character, a colon, and one or more sentences.

### Constants

First, we'll explain how constants (that is, constant numbers, such as 17 and 4711) are expressed.

Any noun is a constant with the value 1 or $-1$, depending on whether it's nice or not. For example, `flower` has the value 1 because flowers are nice, but `pig` has the value $-1$ because pigs are dirty (which doesn't prevent most people from eating them). Neutral nouns, such as `tree`, count as 1 as well.

By prefixing a noun with an adjective, you multiply it by two. Another adjective, and it is multiplied by two again, and so on. That way, you can easily construct any power of two or its negation. From there, it's easy to construct arbitrary integers using basic arithmetic, such as `the sum of $X$ and $Y$`, where $X$ and $Y$ are themselves arbitrary integers.

For example, `the difference between the square of the difference between my little pony and your big hairy hound and the cube of your sorry little codpiece`. Substituting the simple constants with numbers, we get `the difference between the square of the difference between 2 and 4 and the cube of -4`. Now, since the difference between 2 and 4 is $2 - 4 = -2$, and the cube of $-4$ is $(-4)^3 = -64$, this is equal to `the difference between the square of $-2$ and $-64$`. The square of $-2$ is $(-2)^2 = 4$, and the difference of 4 and $-64$ is 60. Thus, `the difference between the square of the difference between my little pony and your big hairy hound and the cube of your sorry little codpiece` means 60.

As you see, this way of writing constants gives you much more poetic freedom than in other programming languages.

### Assignment of Values

Now, how do we use those numbers? Well, just have a look at the two statements `You lying stupid fatherless big smelly half-witted coward!` and `You are as stupid as the difference between a handsome rich brave hero and thyself!`

The first one is simple: A second person pronoun, followed by a number. The effect of this statement is to assign the value of that number (in this case, $-64$) to the character being spoken to. Think `$X=-64$`.

The second one is slightly more complicated. For starters, what is the value of `thyself`? That's not a noun, that's a reflexive pronoun. It's value is the current value of the character being spoken to. So the number in the second statement is $8 - X$, where $X$ is the value of the character being spoken to. And just as you might expect from your experience with English, the second statement is just another assignment. Think `$X$ = 8 - $X$`. Being `as bas as`, `as good as`, or as [any adjective] as something else, means being equal to that something.

### Output

There are two different output sentences, `Open your heart` and `Speak your mind`. The first causes the character being spoken to to output her or his value in numerical form, and the other, being more literal, outputs the corresponding letter, digit, or other character, according to the character set being used by your computer.

### Input

The input statements work just like the output statements, except that they read instead of write. To read a number, as in this program, use the sentence `Listen to your heart.` To read a character, use `Open your mind.` The value will be assigned to the character being spoken to, as usual.

### Gotos

A sentence like `Let us return to scene III` means simply `goto scene III`. Instead of `let us`, you may use `we shall` or `we must`, and instead of `return to`, you may use `proceed to`. If you specify a scene, it refers to that scene in the current act. There is no way to refer to a specific scene in another act - you have to settle for jumping to the act itself.

### Conditional statements

Conditional statements come in two easy steps, as illustrated by the following code fragment:

``
Juliet:
Am I better than you?

Hamlet:
If so, let us proceed to scene III.
``

First, someone voices a question. This is some sort of comparison, which will be either true or false. But more on that later.

Then comes, at some later point, a conditional statement. This is constructed by putting either `if so` (or `if not`) and a comma in front of any sentence - that sentence is only executed if the answer to the last question was yes (or no).

This is pretty much like how you would do conditional jumps and things in many assembly languages.

### Comparisons

Comparisons are constructed the way you would expect: `is $X$ as good as $Y$` tests for equality, with $X$ and $Y$ being arbitrary values. You may substitute `good` with any adjective. `is $X$ better than $Y$` tests if $X > Y$. This works for any positive comparative. If you want to test whether $X < Y$, use a negative comparative, such as `worse`.

If you want to invert the test, say `not as good as` or `not better than`.

### Stacks

Characters in the Shakespeare Programming Language are not simple-minded, limited to remember just one number. Like normal people, they can actually remember several. In accord with modern, highly experimental psychological research, this is implemented with stacks.

Every character can push integers onto their memory, and pop them out again at a later time. Pushing is done like this:

```
Lady Macbeth:
Remember me.
```

This of course causes whoever Lady Macbeth is speaking to to push the value of Lady Macbeth onto his or her stack. Popping is even simpler:

```
Lady Macbeth:
Recall your imminent death!
```

The only significant word here is `recall`; everything that follows is artistic fluff. This piece of code causes whoever Lady Macbeth is speaking to to pop an integer from his or her stack and assume that value for him- or herself.

Trying to pop when the stack is empty is a sure sign that the author has not yet perfected her storytelling skills, and will severly disappoint the runtime system.
