import java.util.Scanner;

public class Experiment_1_Tiered_Data_Transfer_Billing {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.print("Enter total data transfer in GB: ");
        double totalDataGb = sc.nextDouble();

        double bill;

        if (totalDataGb <= 500) {
            bill = totalDataGb * 0.10;
        } else {
            bill = (500 * 0.10) + ((totalDataGb - 500) * 0.05);
        }

        double averageCost = bill / totalDataGb;

        System.out.println("Total Data: " + totalDataGb + " GB");
        System.out.println("Total Bill: $" + bill);
        System.out.println("Average Cost per GB: $" + averageCost);

        sc.close();
    }
}
