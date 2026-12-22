def label_decoder(colors):
    colorMap = {"black": 0, "brown": 1,  "red" : 2, "orange": 3, "yellow": 4, "green": 5, "blue": 6, "violet": 7,  "grey": 8, "white": 9}
    toleranceMap = {"grey":"±0.05%", "violet":"±0.1%", "blue":"±0.25%", "green":"±0.5%", "brown":"±1%", "red":"±2%", "gold":"±5%", "silver":"±10%"}

    suffix = "ohms"
    if len(colors)==1:
        return "0 ohms"
    elif len(colors)==4:  #4-band  
        ohms = 10*colorMap[colors[0]] + colorMap[colors[1]]
        multiplier = colorMap[colors[2]]
        tolerance = toleranceMap[colors[3]]
    else: #5-band
        ohms = 100*colorMap[colors[0]] + 10*colorMap[colors[1]] + colorMap[colors[2]]
        multiplier = colorMap[colors[3]]
        tolerance = toleranceMap[colors[4]]
    ohms *= 10**multiplier 
    if ohms>=1000000000:
        suffix = "giga" + suffix
        ohms /=10000000000
    elif ohms>=1000000:
        suffix = "mega" + suffix
        ohms /=1000000
    elif ohms>=1000:
        suffix = "kilo" + suffix
        ohms /=1000
    if int(ohms)==ohms:
        ohms = int(ohms)
    return  str(ohms) + " " + suffix + " " + tolerance
    

