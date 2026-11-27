class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> st;

        for(string c : operations){

            if(c == "C"){
                st.pop();
            }
            else if(c == "D"){
                st.push(st.top() * 2);
            }
            else if(c == "+"){
                int a = st.top();
                st.pop();

                int b = a + st.top();

                st.push(a);
                st.push(b);
            }
            else{
                st.push(stoi(c));
            }
        }

        int sum = 0;

        while(!st.empty()){
            sum += st.top();
            st.pop();
        }

        return sum;
    }
};