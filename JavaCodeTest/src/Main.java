public class Main {
    public static void main(String[] args) {
        int number = 6;

        boolean isEven = (number & 1) == 0;
        System.out.println(number + " четное? " + isEven);
        
        int doubled = number << 1;
        System.out.println("Удвоенное число: " + doubled);
    }
}