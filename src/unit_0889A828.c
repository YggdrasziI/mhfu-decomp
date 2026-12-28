/* unit_0889A828: 0x0889A828-0x0889A918 (ULES01213)
 *
 * Callback: the 0x14-byte result is passed by value.
 */
#include "unk_net.h"
#include "unk_types_boot.h"

typedef int s32;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

typedef struct { float v[3]; } F3;
typedef struct { float v[2]; } F2;
extern void memset(void *, s32, s32);
extern s32 func_088B3F60(char *, char *);
extern void func_0889C7B4(Unk09A0B544 *);

void func_0889A828(Unk088B7078_4 arg0) {
    Unk09A0B544 *p;
    s8 c;

    p = (Unk09A0B544 *)arg0.unk8;
    c = arg0.unkC;
    p->unk12C0 &= ~0x200;
    p->unk1AF4 = c == 0;
    p->unk1AF8 = arg0.unk10;
    if (p->unk1AF8 == 0x8006 || p->unk1AF8 == 0x8000) {
        p->unk1AF8 = 0x8014;
    }
    if (p->unk1AF8 == 0x8007) {
        p->unk1AF8 = 0x8001;
    }
    if (p->unk1AF4 != 0) {
        memset(p->unk25C, 0, 0x320);
        func_088B3F60((char *)&p->unkEE1, (char *)p->unk25C);
        func_0889C7B4((Unk09A0B544 *)p);
    } else if (p->unk1AF8 == 0x8003) {
        p->unk1AFC = 1;
    }
}
