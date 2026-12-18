/* func_09D26180_em02 (em02.ovl, ULES01213) */

typedef unsigned char u8;
typedef float f32;

extern void func_09D24A60_em02(char *p);
extern void func_09D24C10_em02(char *p);
extern void func_09D251B8_em02(char *p);
extern void func_09D25338_em02(char *p);
extern void func_09D25850_em02(char *p);
extern void func_09D25DF0_em02(char *p);
extern void func_09D25FA0_em02(char *p);
extern void func_09D26120_em02(char *p);

void func_09D26180_em02(char *p) {
    *(f32 *)(p + 0x4B0) = 1.0f;
    switch (*(u8 *)(p + 0x299)) {
    case 0:
        func_09D24A60_em02(p);
        break;
    case 1:
        func_09D24C10_em02(p);
        break;
    case 2:
        func_09D251B8_em02(p);
        break;
    case 3:
        func_09D25338_em02(p);
        break;
    case 4:
        func_09D25850_em02(p);
        break;
    case 5:
        func_09D25DF0_em02(p);
        break;
    case 6:
        func_09D25FA0_em02(p);
        break;
    case 0x99:
        func_09D26120_em02(p);
        break;
    }
}
