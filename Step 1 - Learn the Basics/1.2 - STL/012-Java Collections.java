import java.util.ArrayList;
import java.util.HashMap;
import java.util.TreeSet;

class JavaCollections {
    public static void main(String[] args) {
        ArrayList<Integer> values = new ArrayList<>();
        values.add(3);
        values.add(1);
        values.add(3);

        HashMap<Integer, Integer> frequency = new HashMap<>();
        for (int value : values) {
            frequency.put(value, frequency.getOrDefault(value, 0) + 1);
        }

        TreeSet<Integer> sortedUnique = new TreeSet<>(values);
        System.out.println(sortedUnique + " " + frequency.get(3));
    }
}
