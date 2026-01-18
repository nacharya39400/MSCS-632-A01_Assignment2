import java.util.ArrayList;
import java.util.List;

public class memory {
    static List<int[]> stash = new ArrayList<>();

    public static void main(String[] args) throws Exception {
        for (int i = 0; i < 100; i++) {
            int[] block = new int[1_000_000];
            if (i % 10 == 0) {
                stash.add(block);
            }
        }

        System.out.println("done");
        Thread.sleep(2000);
    }
}
