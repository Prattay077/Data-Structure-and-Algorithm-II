// Input: Viewer count and language IDs, film count, audio IDs, then subtitle IDs.
// Example input:
// 4 1 2 1 3 3 2 1 4 1 3 1

#include "../include/Practice.hpp"
int main() {
    int count;
    if(!readSize(count))return 0;
    map<long long,int> speakers;
    for(int i=0;i<count;++i){
        long long language;
        if(!(cin>>language))return 0;
        ++speakers[language];
    }
    int films;
    vector<long long> audio,subtitles;
    if(!readSize(films)||films==0||!readValues(audio,films)||!readValues(subtitles,films))return 0;
    pair<int,int> best{
        -1,-1
    };
    auto spoken=[&](long long language){
        auto found=speakers.find(language);
        return found==speakers.end()?0:found->second;
    };
    int selected=0;
    for(int film=0;film<films;++film){
        pair<int,int> score{
            spoken(audio[film]),spoken(subtitles[film])
        };
        if(score>best){
            best=score;
            selected=film;
        }
    }
    cout<<selected+1;
    return 0;
}
