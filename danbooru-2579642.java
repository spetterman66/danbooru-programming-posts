//illustrated by Lulu-Senpai

public class LCGRandNumberGen {

    public static void main(String[] args)
    {
        // TODO Auto-generated method stub

        //Value for each constant are decided randomly
        int a = 93519753, c = 91907765, m = 96691067;
        Double[] X_ = new Double[100];

        // Seed number acts as X_[0]
        X_[0] = (double) (110639 % m);

        //Linear Congruential Generator algorithm
        for (int i = 1; i < 100; i++)
        {
            //Pseudo-RNG
            X_[i] = (a * X_[i - 1] + c) % m;

            //Distributed Uniform
            X_[i] = X_[i] / m;

            //Output
            System.out.println("X_[ " + i + " ] = " + X_[i]);
        }

        //Comment from Nico-chan-sensei
        System.out.println("See? That's how the LCG algorithm works.");
        System.out.println("Now you have to generate random variables from those values.");
    }
}
