class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {

        vector<int> resultado = prices;
        stack<int> pila;

        for (int i = 0; i < prices.size(); i++) {

            while (!pila.empty() && prices[pila.top()] >= prices[i]) {

                resultado[pila.top()] -= prices[i];
                pila.pop();
            }

            pila.push(i);
        }

        return resultado;
    }
};
