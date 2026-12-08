1.) According to Jack Reeves, engineers produce documents that tell people how
to build products. Be that archiects who create blueprints to mechanical
engineers who create technical drawings. In software, the equivelent is the
source code because it contains all the information needed to create the actual
program. Uncle Bob says that the source code is the design, while the compiled
and running program is the actual product. Other documents that help a
programmer organize ideas are not the product. This means that software design
should be understood as something written directly in the source code instead of
that is completed before the programs starts. 

2.) Uncle Bob aruges against against big design up front in software development
because in software it is realativley cheap to build and change compared to the cost of designing it. For houses, planning everything before makes sense because
actually building the house is what is most expensive and correcting mistakes
after is even more so. Software is different because compiling and testing code
is relativley inexpensive. To illustrate this, Uncle Bob asks us to imagine a
world where building a house only costs $100 and it takes one hour and every
change costs the same amount. Instead of spending a fortune hiring an arhcitect
to design the entire house, we would build a few rooms and make changes as we
went. He argues that software development should work similarily by designing
and building as you go rather than planning everything deatil in advance.

3.) In the previous episode, we were introduced to the ideas of rigidity,
fragility and immobility. This is when a system is difficult and expensive to
change; when changing one part of a system causes unrealted parts to break; whenparts of a system cannot be easily seperated and resued in other projects. The new design smells we should recognize that were presented in this episode were viscosity and needless complexity. When making changes the correct way is more difficult thatn taking shortcuts and when developers add unnecessary features or prepare for possible future requirements that may never happen. 

4.) The acronym YAGNI stands for "you aren't gonna need it." It's a principle
that encourages developers to avoid adding extra features based on the assumtion
that they might be need in the furture. This connects to Uncle Bob's arguement
that adding unnecessary hooks and extension points create unnecessary
complexity. Each additional feature makes the system more complicated and makes
it harder to maintain. Uncle Bob emphasizes the importance of having a good set
of tests so developers can modify their code later without worrying about
breaking existing features.

5.) In the story Uncle Bob tells, a programmer is asked to create a simple
program that copies characters from a keyboard to a printer. Initally the
program is short and works perfectly. However, a few months later, the boss
requests theat the program also reads from a paper tape reader. The programmer
modifies the code by adding a global variable and conditional statements.
Later, the boss requests that the program also write to a paper tape punch,
requiring even more modifications. As more devices and featues are added, the
original programs becomes more and more complicated. Uncle Bob explains that
this is how code rot develops as each small change creates new dependencies and
makes the system harder to maintain. 

6.) According to Uncle Bob, the essential characteristic of object-oriented
design is dependency inversion, which means reversing important dependcies so
that high-level stuff doesnt depend directly on low-level details. In the
video, demonstrates this by changing the original copy program to use
getchar() and putchar() instrad of depending directly on the keyboard and
printer. These functions work through file abstraction, allowing different
devices to be used without chaing the main copy program. This prevents code rot
because adding new devices no longer requires adding more dependencies or
ontional statements to the main program.

7.) According to Uncle Bob, object-oriented (OO) design is, at its core, about
managing dependencies. Although, OO is usually associated with inheritance,     encapsulation, and polymorphism, he says those are only tools used to achieve its more important purpose. The essential characteristic of OO is the ability to invert key dependencies so that high-level things are protected from low-level details. This allpws important parts of a program to remain independent from other parts, making softwarse easier to maintain and modify.
