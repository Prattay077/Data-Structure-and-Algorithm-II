// Input: A single word of available characters.
// Example input:
// BulbasaurBulbasaur

#include "../include/Practice.hpp"
int main() {
    string text;
    if(!(cin>>text))return 0;
    array<int,256> available{
    },needed{
    };
    for(unsigned char letter:text)++available[letter];
    for(unsigned char letter:string("Bulbasaur"))++needed[letter];
    int copies=static_cast<int>(text.size());
    for(size_t letter=0;letter<needed.size();++letter)if(needed[letter])copies=min(copies,available[letter]/needed[letter]);
    cout<<copies;
    return 0;
}
