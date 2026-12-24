/* unit_0889A828: 0x0889A828-0x0889A918 (ULES01213)
 *
 * The 0x14-byte argument record is copied to the stack as three then two
 * floats: a structure of an F3 and an F2, copied member by member.
 */
#include "unk_net.h"

typedef int s32;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

typedef struct { float v[3]; } F3;
typedef struct { float v[2]; } F2;
typedef struct { F3 a; F2 b; } Rec;

extern void memset(void *, s32, s32);
extern s32 func_088B3F60(char *, char *);
extern void func_0889C7B4(Unk09A0B544 *);

void func_0889A828(Rec *arg0) {
    Rec t;
    Unk09A0B544 *p;
    s8 c;

    t.a = arg0->a;
    t.b = arg0->b;
    p = *(Unk09A0B544 **) &t.a.v[2];
    c = *(s8 *) &t.b.v[0];
    p->unk12C0 &= ~0x200;
    p->unk1AF4 = c == 0;
    p->unk1AF8 = *(u16 *) &t.b.v[1];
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
