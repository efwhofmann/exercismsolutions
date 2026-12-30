""" A solution for Exercise Wordy 
    with the desired error messages
    and attempting to formaly satisfy 
    all nitpicky python coding coventions
"""

def answer(question):
    """ A useless docstring """
    operations = ["plus", "minus", "multipliedby", "dividedby"]
    parts = question.rstrip("?").lstrip("What is").replace(" by", "by").split(" ")
    if parts==[]:
        raise ValueError("syntax error")
    if not parts[0].removeprefix("-").isdecimal():
        raise ValueError("syntax error")
    result = int(parts[0])
    if len(parts)==1:
        return result
    rest = parts[1:]
    while len(rest)>0:
        if not rest[0] in operations:
            if rest[0].removeprefix("-").isdecimal():
                raise ValueError("syntax error")
            raise ValueError("unknown operation")
        if len(rest)==1 or not rest[1].removeprefix("-").isdecimal():
            raise ValueError("syntax error")
        num = int(rest[1]) 
        if rest[0]=="plus":
            result += num               
        elif rest[0]=="minus":
            result -= num              
        elif rest[0]=="multipliedby":
            result *= num             
        elif rest[0]=="dividedby":
            result //= num                
        rest = rest[2:]
    return result
        
        