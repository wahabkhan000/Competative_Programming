#include <string>

std::string vowelShift(std::string text, int n)
{
  if(n == 0) return text;
  int count = 0;
  for(int i = 0; text[i] != '\0'; ++i)
    if(text[i] == 'a' || text[i] == 'e' || text[i] == 'i' || text[i] == 'o' || text[i] == 'u' || text[i] == 'A' || text[i] == 'E' || text[i] == 'I' || text[i] == 'O' || text[i] == 'U' ) ++count;
  if(count == 0) return text;
  char *arr = new char[count];
  count = 0;
  for(int i = 0; text[i] != '\0'; ++i)
    if(text[i] == 'a' || text[i] == 'e' || text[i] == 'i' || text[i] == 'o' || text[i] == 'u' || text[i] == 'A' || text[i] == 'E' || text[i] == 'I' || text[i] == 'O' || text[i] == 'U' ) arr[count++] = text[i];
  
  char* copy = new char[count];
  if(n > 0){
    n %= count;
    for(int i = 0; i<count; ++i) copy[(i+n) % count] = arr[i];
  }
  else{
    n *= -1;
    n %= count;
    for(int i = 0; i< count; ++i) copy[i] = arr[(i+n)%count];
  }
  
  int Count = 0;
  for(int i = 0; text[i] != '\0' && Count != count; ++i){
    if(text[i] == 'a' || text[i] == 'e' || text[i] == 'i' || text[i] == 'o' || text[i] == 'u' || text[i] == 'A' || text[i] == 'E' || text[i] == 'I' || text[i] == 'O' || text[i] == 'U' ){
      text[i] = copy[Count++];
    }
  }
  delete[] arr;
  delete[] copy;
  return text;
}
