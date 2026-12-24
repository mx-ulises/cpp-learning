struct Token {
    string value;
    bool isConstant;
    int nextPosition;
};

class Solution {
private:
    void fillKnowledgeMap(vector<vector<string>>& knowledge, unordered_map<string,string>& knowledgeMap) {
        for (auto& entry : knowledge) {
            knowledgeMap[entry[0]] = entry[1];
        }
    }

    Token getToken(string& s, int start) {
        Token token = {"", true, start};
        char terminalChar = '(';
        if (s[token.nextPosition] == '(') {
            token.isConstant = false;
            terminalChar = ')';
            token.nextPosition++;
        }
        while (token.nextPosition < s.size() && s[token.nextPosition] != terminalChar) {
            token.value += s[token.nextPosition];
            token.nextPosition++;
        }
        if (token.isConstant == false) {
            token.nextPosition++;
        }
        return token;
    }

    void updateTokenValue(Token& token, unordered_map<string,string>& knowledgeMap) {
        if (token.isConstant) return;
        if (knowledgeMap.count(token.value)) token.value = knowledgeMap[token.value];
        else token.value = "?";
    }

public:
    string evaluate(string s, vector<vector<string>>& knowledge) {
        unordered_map<string,string> knowledgeMap;
        fillKnowledgeMap(knowledge, knowledgeMap);
        string output = "";
        int position = 0;
        while(position < s.size()) {
            Token token = getToken(s, position);
            updateTokenValue(token, knowledgeMap);
            output += token.value;
            position = token.nextPosition;
        }
        return output;
    }
};
