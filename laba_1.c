#include <stdio.h>
void textEditor(char* text, char* result);

int main(){
    char text[1000];
    char result[1000];
    printf("enter text: ");
    gets(text);
    textEditor(text, result);
    printf("%s", result);
    return 0;
}

// void textEditor(char* text, char* result){
//     int wordCount = 0; // порядок слова
//     int isWord = 0; // метка внутри ли мы слова
//     int resultIndex = 0; // индекс для результата
//     for(int i = 0; text[i] != '\0'; i++){
//         if(text[i] != ' ' && isWord != 1){
//             isWord = 1;
//             wordCount++;
//             if (wordCount % 2 != 0){
//                 int j = i;
//                 while (text[j] != ' ' && text[j] != '\0'){
//                     result[resultIndex++] = text[j++];

//                 }
//                 result[resultIndex++] = ' ';
//                 i = j - 1;
//             }
//         }
//         else if(text[i] == ' ' && isWord){
//             isWord = 0;
//         }
//     }

//     result[resultIndex] = '\0';
// }

void textEditor(char* text, char* result){
    int wordCount = 0;
    int isWord = 0;
    char *result_ptr = result; // указывает на адрес первого символа массива result
    char *text_ptr = text; // указывает на адрес первого символа массива text(будем проходиться по этому указателю)
    while(*text_ptr != '\0'){
        if (*text_ptr != ' '&& isWord != 1){
            isWord = 1;
            wordCount++;
            if (wordCount % 2 != 0){
                char *word_start = text_ptr;
                while (*text_ptr != ' ' && *text_ptr != '\0'){
                    *result_ptr++ = *text_ptr++;
                }
               *result_ptr++ = ' ';
               text_ptr--; 
            }
        }
        else if(*text_ptr == ' ' && isWord){
            isWord = 0;
        }
        text_ptr++;
    }

    *result_ptr = '\0'; 
}