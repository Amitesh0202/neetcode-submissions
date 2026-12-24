class Solution {
public:
    string encode(vector<string>& strs) {
        string encoded = "";
        for (string& w : strs) {
            encoded += to_string(w.size()) + "#" + w;
        }
        return encoded;
    }

    vector<string> decode(string s) {
        vector<string> decoded;
        int i = 0;

        while (i < s.size()) {
            size_t pos = s.find('#', i);            // first # from i onwards
            int len = stoi(s.substr(i, pos - i));   // the number before it
            decoded.push_back(s.substr(pos + 1, len));
            i = pos + 1 + len;                      // jump to the next number
        }
        return decoded;
    }
};