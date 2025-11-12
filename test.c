typedef unsigned char u8;
// this should theoretically work, 
// but what do I know, right?
int main() {

        for (u8 i = 0; i < 255; i++) 
                __builtin_printf("%b :: %d", i, i);
        
        return 0;
}
