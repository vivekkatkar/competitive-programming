import java.util.*;

public class QueueExp {
   public static void main(String[] args) {
        Queue<Integer> que = new LinkedList<>();
        que.add(10);
        que.offer(10);
        que.add(20);
        que.add(30);
        que.add(40);

        System.out.println(que.peek());
        System.out.println(que.poll());
        Iterator<Integer> it = que.iterator();

        while(it.hasNext()){
            System.out.println(it.next());
        }

        System.out.println(que);
   } 
}
