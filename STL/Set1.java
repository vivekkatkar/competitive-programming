import java.util.HashSet;

public class Set1 {
    public static void main(String[] args) {
        HashSet<Integer> hs = new HashSet<>();
        hs.add(10);
        hs.add(10);
        hs.add(20);

        System.out.println(hs.contains(10));
        hs.remove(10);
        System.out.println(hs);

        System.out.println(hs.size());
        hs.clear();
        System.out.println(hs.isEmpty());
    }
}
