def answer(question):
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
            else:
                raise ValueError("unknown operation")
        elif len(rest)==1 or not rest[1].removeprefix("-").isdecimal():
            raise ValueError("syntax error")
        m = int(rest[1]) 
        if rest[0]=="plus":
            result += m               
        elif rest[0]=="minus":
            result -= m                
        elif rest[0]=="multipliedby":
            result *= m                
        elif rest[0]=="dividedby":
            result //=m                
        rest = rest[2:]
    return result
        
        