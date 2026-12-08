
class NestedIterator {
public:
    stack<pair<vector<NestedInteger>::const_iterator,
               vector<NestedInteger>::const_iterator>> st;

    NestedIterator(vector<NestedInteger>& nestedList) {
        st.push({nestedList.begin(), nestedList.end()});
    }

    int next() {
        hasNext();
        int val = st.top().first->getInteger();
        st.top().first++;
        return val;
    }

    bool hasNext() {
        while (!st.empty()) {
            auto &it = st.top().first;
            auto end = st.top().second;

            if (it == end) {
                st.pop();
                continue;
            }

            if (it->isInteger()) {
                return true;
            }

            const vector<NestedInteger>& nested = it->getList();
            it++;

            st.push({nested.begin(), nested.end()});
        }

        return false;
    }
};
