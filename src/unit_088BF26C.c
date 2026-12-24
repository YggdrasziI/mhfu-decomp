/* unit_088BF26C: 0x088BF26C-0x088BF858 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 * A yes/no page driven by the state word at +0xC (0..3) and the cursor
 * byte at +0x4.
 */
#include "unk_sound.h"
#include "unk_ui.h"
#include "unk_save.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern s32 D_08A62C6C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk089CBBEC *D_089CBBEC;

extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_088BA5BC(s32, s32, s32, s32);
extern void func_088BA494(s32, s32, u16);
extern void func_088BA2E0(s32, s32, s32, s32);
extern void func_08831F3C(Unk089CBBEC *, u16, u16, u16, u16, u8, u8, u8);

static inline s32 func_088BF26C_sel(Unk09A44C60 *arg0) {
    s32 pad;

    pad = D_08A62C6C;
    if (pad & 0x80) {
        if (arg0->unk4 == 0) {
            arg0->unk4 = 1;
            func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
        }
    } else if (pad & 0x20) {
        if (arg0->unk4 != 0) {
            arg0->unk4 = 0;
            func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
        }
    } else if ((pad & 0x4000) && arg0->unk4 != 0) {
        func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        return 2;
    } else if ((pad & 0x2000) || ((pad & 0x4000) && arg0->unk4 == 0)) {
        func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    return 0;
}

s32 func_088BF26C(Unk09A44C60 *arg0) {
    s32 ret;
    s32 pad;
    s32 sel;

    ret = 0;
    switch (arg0->unkC) {
    case 0:
        arg0->unk4 = 1;
        arg0->unkC = 1;
    case 1:
        sel = func_088BF26C_sel(arg0);
        if (sel == 2) {
            ret = 1;
        } else if (sel == 1) {
            arg0->unkC = 2;
        }
        if (!(arg0->unk990 & 1)) {
            func_088BA5BC(0x10, 0xC0, 0x1C0, 0x48);
            func_088BA494(0xF0, 0xCC, 6);
            func_088BA2E0(0xB8, 0xEC, arg0->unk4, 1);
        } else {
            func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
            func_088BA494(0xF0, 0x70, 4);
            func_088BA2E0(0xB8, 0xA0, arg0->unk4, 1);
        }
        break;
    case 2:
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x70, 0x21);
        func_088BA2E0(0xB8, 0xA0, arg0->unk4, 1);
        pad = D_08A62C6C;
        if (pad & 0x80) {
            if (arg0->unk4 == 0) {
                func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
            }
            arg0->unk4 = 1;
        } else if (pad & 0x20) {
            if (arg0->unk4 == 1) {
                func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
            }
            arg0->unk4 = 0;
        } else if ((pad & 0x4000) && arg0->unk4 != 0) {
            arg0->unkC = 3;
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        } else if (((pad & 0x4000) && arg0->unk4 == 0) || (pad & 0x2000)) {
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            return 2;
        }
        break;
    case 3:
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x60, 0x22);
        func_088BA494(0xF0, 0xA0, 0x25);
        if (arg0->unk4 == 0) {
            func_08831F3C(D_089CBBEC, 0xD4, 0x9E, 0xA8, 0x10, 0, 0x80, 0);
        } else {
            func_08831F3C(D_089CBBEC, 0x72, 0x9E, 0x62, 0x10, 0, 0x80, 0);
        }
        pad = D_08A62C6C;
        if (pad & 0x80) {
            if (arg0->unk4 == 0) {
                func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
            }
            arg0->unk4 = 1;
        } else if (pad & 0x20) {
            if (arg0->unk4 == 1) {
                func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
            }
            arg0->unk4 = 0;
        } else if ((pad & 0x4000) && arg0->unk4 != 0) {
            ret = 1;
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        } else if ((pad & 0x4000) && arg0->unk4 == 0) {
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            return 3;
        } else if (pad & 0x2000) {
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            arg0->unkC = 2;
        }
        break;
    }
    return ret;
}
