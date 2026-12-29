def answer(question):
    operations = ["plus", "minus", "multipliedby", "dividedby"]
    parts = question.replace("?","").replace(" by", "by").split(" ")
    if len(parts)==2:
        raise ValueError("syntax error")
    elif not parts[2].removeprefix("-").isdecimal():
           raise ValueError("syntax error")
    n = int(parts[2])
    if len(parts)==3:
        return n
    rest = parts[3:]
    while len(rest)>0:
        if not rest[0] in operations:
            if rest[0].removeprefix("-").isdecimal():
                raise ValueError("syntax error")
            else:
                raise ValueError("unknown operation")
        elif len(rest)==1:
            raise ValueError("syntax error")
        elif not rest[1].removeprefix("-").isdecimal():
           raise ValueError("syntax error")
        m = int(rest[1]) 
        if rest[0]=="plus":
            n = n + m               
        elif rest[0]=="minus":
            n = n - m                
        elif rest[0]=="multipliedby":
            n = n * m                
        elif rest[0]=="dividedby":
             n = n//m                
        rest = rest[2:]
    return n
        
        