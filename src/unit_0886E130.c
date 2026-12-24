/* unit_0886E130: 0x0886E130-0x0886E23C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_parts.h"
#include "unk_quest.h"
#include "unk_ui.h"

/* func_0886E130: flags an entry, plays a sound by kind, sends message 0x14. */

typedef int s32;
typedef short s16;
typedef unsigned char u8;

typedef struct {
    u8 type;
    s16 a;
    s16 b;
    s16 c;
    s16 d;
    s16 e;
} Msg;

extern Unk089CBBEC *D_089CBBEC;
extern Unk09A1DAEC *D_09A1DAEC;
extern s32 func_0886E08C(Unk08A62C7C *, s32);
extern int func_088966C0(Unk089CBBEC *, unsigned short);
extern s32 func_0886E828(Unk08A62C7C *, s32);
extern void func_088AB514(Unk09A1DAEC *, s32, Msg *);

void func_0886E130(Unk08A62C7C *arg0, s32 arg1, s32 arg2) {
    Msg m;
    Unk08A62C7C_728 *s;
    char *p;

    if (func_0886E08C(arg0, arg1) != 0) {
        return;
    }
    arg0->unk728[arg1].unk0 |= 0x20;
    if (arg2 == 0x200) {
        func_088966C0(D_089CBBEC, 0x11);
    }
    if (arg2 == 0x100) {
        func_088966C0(D_089CBBEC, 0x12);
    }
    func_0886E828(arg0, 0);
    s = &arg0->unk728[arg1];
    if ((s->unk0 & 0x11) == 0x11) {
        s->unk6 = 0;
    }
    m.b = (unsigned int)arg2 >> 16;
    m.d = arg1;
    m.a = 0;
    m.c = arg2;
    m.type = 0x14;
    p = arg0->unk24;
    if (p != 0) {
        m.e = *(s16 *)(p + 0x4AC);
    } else {
        m.e = -1;
    }
    func_088AB514(D_09A1DAEC, 6, &m);
}
