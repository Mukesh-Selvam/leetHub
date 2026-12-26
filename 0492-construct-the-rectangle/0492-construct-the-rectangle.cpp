class Solution {
public:
    vector<int> constructRectangle(int area) {
        int w = static_cast<int>(sqrt(area));
        while (area % w != 0) {
            --w;
        }
        return {area / w, w};
    }
};