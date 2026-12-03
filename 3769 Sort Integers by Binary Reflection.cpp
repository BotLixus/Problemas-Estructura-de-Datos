class Solution {
public:

    int reflejar(int numero) {
        int reflejo = 0;

        while (numero > 0) {
            reflejo = reflejo * 2 + numero % 2;
            numero = numero / 2;
        }

        return reflejo;
    }

    void quickSort(vector<int>& nums, int inicio, int fin) {

        if (inicio >= fin) {
            return;
        }

        int pivote = nums[fin];
        int reflejoPivote = reflejar(pivote);
        int i = inicio;

        for (int j = inicio; j < fin; j++) {

            int reflejoActual = reflejar(nums[j]);

            if (reflejoActual < reflejoPivote ||
                (reflejoActual == reflejoPivote && nums[j] < pivote)) {

                int temporal = nums[i];
                nums[i] = nums[j];
                nums[j] = temporal;
                i++;
            }
        }

        int temporal = nums[i];
        nums[i] = nums[fin];
        nums[fin] = temporal;

        quickSort(nums, inicio, i - 1);
        quickSort(nums, i + 1, fin);
    }

    vector<int> sortByReflection(vector<int>& nums) {

        quickSort(nums, 0, nums.size() - 1);

        return nums;
    }
};
