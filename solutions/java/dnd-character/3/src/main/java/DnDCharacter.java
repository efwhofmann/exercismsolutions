import java.util.List;
import java.util.ArrayList;
import java.util.Random;
import java.util.Collections;

class DnDCharacter {
    private
    
    Random random = new Random();
    int strength = ability(rollDice());
    int dexterity = ability(rollDice());
    int constitution = ability(rollDice());
    int intelligence = ability(rollDice());
    int wisdom = ability(rollDice());
    int charisma = ability(rollDice());
    int hitpoints = ability(rollDice());

    public   

    int ability(List<Integer> scores) {
        int sum = 0;        
        for(int i=0; i<scores.size(); i++)
            sum += scores.get(i);
        return sum;
    }

    List<Integer> rollDice() {
       List<Integer> scores = new ArrayList<Integer>();
        for(int i=0; i<4; i++){
            scores.add(random.nextInt(6)+1);
        }
        int min = Collections.min(scores);
        scores.remove(scores.indexOf(min));
        return scores;
    }
    
    int modifier(int input) {
       int x = input - 10;
        if (x<0)
            x--;
        return x/2;
    }

      
    int getStrength() {
        return strength;
    }

    int getDexterity() {
        return dexterity;
    }

    int getConstitution() {
        return constitution;
    }

    int getIntelligence() {
        return intelligence;
    }

    int getWisdom() {
        return wisdom;
    }

    int getCharisma() {
        return charisma;
    }

    int getHitpoints() {
       return this.modifier(getConstitution())+10;
    }
}
