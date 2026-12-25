/* unit_08839B30: 0x08839B30-0x08839F64 (ULES01213)
 *
 * C++: flag test keeps its `sltu` (bool). The 0x80110321 test jumps into the
 * 0x80110322 branch with a goto: an `||` of the two consecutive codes becomes
 * a range check (`addu; sltiu 2`).
 */
#include "unk_pad.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_save.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A44C60 *D_09A44C60;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62C64 *D_08A62C64;
extern char D_089CBBF0[];
extern char D_0893B398;

extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, s32, u8);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_088BA760(Unk09A44C60 *, s32, char *);
extern void func_088BFBEC(Unk09A44C60 *);
extern s32 func_088BFCF0(Unk09A44C60 *);
extern void func_088BA860(Unk09A44C60 *);
extern char *func_08851680(Unk089CC438 *, u16);
extern int sprintf(char *, char *, ...);
extern void func_088BFEF8(Unk09A44C60 *, char *);
extern void func_08880760(Unk08A62D8C *, s32);

s32 func_08839B30(Unk089CBBEC *arg0, s32 arg1) {
    s32 sel;
    u8 n = 3;
    u8 mode;

    switch (arg0->unk121C) {
    case 0:
        if ((bool) (D_08A631A0->unkF7A57C & 1) == 1) {
            n--;
        }
        func_0881C2E4(arg0, &arg0->unk57F, arg1, n);
        arg0->unk5FC = arg0->unk57F + 9;
        if (((u16)arg1 & 0x20) || ((u16)arg1 & 0x80)) {
            switch (arg0->unk57F) {
            case 0:
                arg0->unk608 ^= 1;
                D_089CC438->unk6ADE3 = D_089CBBEC->unk608;
                func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
                break;
            case 2: {
                s8 v = arg0->unk609 ^ 1;
                arg0->unk609 = v;
                D_089CC438->unk6ADDE = v;
                if (D_089CC438->unk6ADDE != 0) {
                    (arg0->unk121C)++;
                    func_088BA760(D_09A44C60, 0x80, 0);
                    func_088BFBEC(D_09A44C60);
                }
                func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
                break;
            }
            case 1:
                if ((u16)arg1 & 0x80) {
                    if (arg0->unk60A == 0) {
                        arg0->unk60A = 2;
                    } else {
                        arg0->unk60A -= 1;
                    }
                } else {
                    if (++arg0->unk60A > 2) {
                        arg0->unk60A = 0;
                    }
                }
                switch (arg0->unk60A) {
                case 0:
                    mode = 1;
                    break;
                case 1:
                    mode = 2;
                    break;
                case 2:
                    mode = 3;
                    break;
                }
                D_089CC438->unk6ADD9 = mode;
                func_08880760(D_08A62D8C, D_089CC438->unk6ADD9);
                func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
                break;
            }
        }
        break;
    case 1: {
        Unk09A44C60 *p = D_09A44C60;
        s32 err;
        s32 msg;
        if (p->unk970 != 0) {
            break;
        }
        err = p->unk18.base.result;
        if (err == 0) {
            if (func_088BFCF0(p) != 0) {
                arg0->unk121C = 0;
                func_088BA860(D_09A44C60);
                goto end;
            }
            sel = 0x43;
            msg = 0x40;
        } else if (err == (s32)0x80110321) {
            goto e45;
        } else if (err == (s32)0x80110322) {
        e45:
            sel = 0x45;
            msg = 0x40;
        } else if (err == (s32)0x80110327) {
            sel = 0x46;
            msg = 0x40;
        } else if (err == (s32)0x80110326) {
            sel = 0x43;
            msg = 0x40;
        } else {
            sel = 0;
            msg = 0x40;
        }
        if (sel != 0) {
            char *a = func_08851680(D_089CC438, msg);
            sprintf(D_089CBBF0, a, func_08851680(D_089CC438, sel));
        } else {
            sprintf(D_089CBBF0, func_08851680(D_089CC438, msg), &D_0893B398);
        }
        func_088BFEF8(D_09A44C60, D_089CBBF0);
        D_08A62C64->unk17 = 1;
        arg0->unk609 = 0;
        D_089CC438->unk6ADDE = 0;
        (arg0->unk121C)++;
        break;
    }
    case 2:
        if (D_09A44C60->unk971 == 0) {
            D_08A62C64->unk17 = 0;
            arg0->unk121C = 0;
            func_088BA860(D_09A44C60);
        }
        break;
    }
end:
    return arg1;
}

}
