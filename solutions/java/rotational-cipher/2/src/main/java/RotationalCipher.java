import java.util.List;
import java.util.stream.Collectors;

class RotationalCipher {

    private int key;

    RotationalCipher(int shiftKey) {
        key = shiftKey;
    }

    String rotate(String data) {
        return data.chars()
                .map(c -> rotateLetter(c))
                .collect(StringBuilder::new, StringBuilder::appendCodePoint, StringBuilder::append)
                .toString();
    }
    
    private int rotateLetter(int codePoint){
        int zz = Character.codePointAt(new char[] {'z'},0);
        int Z = Character.codePointAt(new char[] {'Z'},0);
        if(! Character.isLetter(codePoint)) {
            return codePoint;
        } else {
            int newCodePt = codePoint + this.key; 
            if(newCodePt > zz 
              || (codePoint <= Z && newCodePt > Z))
            { newCodePt -= 26;}
            return newCodePt;
        }
    }

}
