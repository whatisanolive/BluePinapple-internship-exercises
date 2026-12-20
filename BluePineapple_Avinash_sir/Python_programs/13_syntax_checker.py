def finding_bracket_syntax_errors(c_code):
    if not c_code:
        return "Please enter a c code block"
    
    matching_brackets = {')': '(', '}': '{', ']': '[', '>':'<'}
    closing_brackets = set(matching_brackets.keys())
    opening_brackets = set(matching_brackets.values())
    stack = []
    for  line_num,line in enumerate(c_code.splitlines(),start=1):
        for char in line:

            if char in opening_brackets:

                stack.append((char,line_num))

            elif char in closing_brackets:

                if not stack:
                    return f"there's no opening bracket for {char} in line {line_num}"
                
                stack_top , stack_line = stack.pop()

                if stack_top != matching_brackets[char]:
                    return f"there's no matching bracket for {char} in line {line_num}, {stack_top} bracket on line {stack_line} is unclosed"
                
    while stack:
        stack_top , stack_line = stack.pop()
        return f"{stack_top} bracket on line {stack_line} is unclosed"
    
    return "Correct syntax"



c_code= """0-100printf("Enter a line: ");
    if (fgets(text, sizeof(text), stdin) != NULL) {
        if (strchr(text, '\n') != NULL) {
            printf("New line character found!\n");
        } else {
            printf("No new line found (input exceeded buffer size).\n"; 
        }
    }"""

print(finding_bracket_syntax_errors(c_code))
        
        