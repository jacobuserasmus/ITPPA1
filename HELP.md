# Assignment Help Guidelines

This document outlines the types of assistance that are appropriate for assignment work in this repository.

## ✅ Acceptable Help

The following types of help maintain academic integrity while supporting learning:

### 1. Include Directives and Library References
- Suggesting which standard libraries to use (e.g., `#include <stdio.h>`, `#include <stdlib.h>`)
- Pointing to appropriate header files for specific functionality
- General references to documentation

### 2. Function Prototypes and Signatures
- Providing the correct syntax for function declarations
- Explaining parameter types and return values
- Clarifying function naming conventions

### 3. Conceptual Guidance
- Explaining programming concepts and principles
- Discussing algorithm approaches at a high level
- Clarifying assignment requirements
- Pointing to relevant course materials

### 4. Debugging Assistance
- Helping identify the type of error (syntax, logic, runtime)
- Suggesting debugging strategies
- Explaining error messages

### 5. Best Practices
- Code style and formatting recommendations
- Variable naming conventions
- Documentation standards

## ❌ Inappropriate Help

The following types of assistance undermine learning and violate academic integrity:

### 1. Complete Code Solutions
- Writing entire functions or programs
- Providing copy-paste ready code blocks
- Implementing the core logic of an assignment

### 2. Detailed Implementation
- Line-by-line code instructions
- Specific algorithm implementations
- Complete solutions to assignment problems

### 3. Assignment Completion
- Doing the work for the student
- Providing answers without explanation
- Solving problems without promoting understanding

## 💡 Examples

### Good Help Example
**Student**: "I need to read a file in C. What should I include?"

**Appropriate Response**: 
```
You'll need to include <stdio.h> for file operations.
Look into these functions:
- fopen() - opens a file
- fclose() - closes a file
- fgets() or fscanf() - reads from a file

Check the documentation for the proper parameters and return values.
```

### Inappropriate Help Example
**Student**: "How do I read a file?"

**Inappropriate Response**: 
```c
FILE *fp = fopen("data.txt", "r");
if (fp == NULL) {
    perror("Error opening file");
    return 1;
}
char buffer[256];
while (fgets(buffer, sizeof(buffer), fp) != NULL) {
    printf("%s", buffer);
}
fclose(fp);
```

## 🎯 Philosophy

The goal is to **guide, not complete**. Help should:
- Enable understanding, not bypass learning
- Point in the right direction without walking the entire path
- Encourage problem-solving skills
- Maintain the educational value of the assignment

Remember: Struggle is part of learning. Appropriate help facilitates learning; inappropriate help prevents it.
