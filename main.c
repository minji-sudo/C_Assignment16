Transform:

- Postfix: 3 | Stack: 

- Postfix: 3 | Stack: +

- Postfix: 3 4 | Stack: +
...

- Postfix: 3 4 5 6 + * 7 | Stack: + *

- Postfix: 3 4 5 6 + * 7 * + | Stack: 



- Result: 3 4 5 6 + * 7 * +



Eval:

- Postfix: 3 4 5 6 + * 7 * + 

- Current: 3 | Stack: 3

- Current: 4 | Stack: 3 4

- Current: 5 | Stack: 3 4 5

- Current: 6 | Stack: 3 4 5 6

- Current: + | Stack: 3 4 11

...

- Current: * | Stack: 3 308

- Current: + | Stack: 311



- Result: 311
