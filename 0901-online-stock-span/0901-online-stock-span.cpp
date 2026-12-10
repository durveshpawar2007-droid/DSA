class StockSpanner {
public:
    stack<pair<int, int>> st;
    int index;

    StockSpanner() {
        index = -1;
    }
    
    int next(int price) {
        index++;

        while (!st.empty() && st.top().first <= price) {
            st.pop();
        }

        int prevGreaterIdx;
        if (st.empty()) {
            prevGreaterIdx = -1;
        } else {
            prevGreaterIdx = st.top().second;
        }

        st.push({price, index});

        return index - prevGreaterIdx;
    }
};