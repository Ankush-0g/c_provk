import java.util.Scanner;

public class Experiment_2_Virtual_Machine_Rental_Billing {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.print("Enter hours per VM: ");
        int hours = sc.nextInt();

        System.out.print("Enter number of VMs: ");
        int vmCount = sc.nextInt();

        double billPerVM;

        if (hours <= 100) {
            billPerVM = hours * 0.50;
        } else {
            billPerVM = (100 * 0.50) + ((hours - 100) * 0.30);
        }

        double totalBill = billPerVM * vmCount;

        System.out.println("Bill per VM: $" + billPerVM);
        System.out.println("Total Bill: $" + totalBill);

        sc.close();
    }
}
