import java.util.*;
import java.util.HashMap;

public class MapExp {
    public static void main(String[] args) {
        Map<String, Integer> mp = new HashMap<>();
        System.out.println("Hello");

        mp.put("Vivek", 100);
        System.out.println(mp.get("Vivek"));

        for(String key : mp.keySet()){
            System.out.println(mp.get(key));
        }

        System.out.println(mp);
        for(Map.Entry<String, Integer> entry : mp.entrySet()){
            System.out.println(entry.getKey());
        }
    }
}
