import java.util.ArrayDeque;
import java.util.Comparator;
import java.util.PriorityQueue;

public class PriQueue {
    public static void main(String[] args) {

        ArrayDeque<Integer> dq = new ArrayDeque<>();
        dq.offerFirst(10);
        dq.offerLast(20);
        dq.offerFirst(30);

        System.out.println(dq);
        System.out.println(dq.peekFirst());
        System.out.println(dq.peekLast());


        // PriorityQueue<Integer> pq = new PriorityQueue<>(Comparator.reverseOrder());
        
        // System.out.println(pq.comparator());
        // pq.add(10);
        // pq.add(20);
        // pq.add(30);
        // pq.add(40);

        // System.out.println(pq.peek());
        // System.out.println(pq);
    }
}
