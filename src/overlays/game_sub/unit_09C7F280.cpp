/* unit_09C7F280: 0x09C7F280-0x09C7F3A0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C7F280_game_sub.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_lists.h"

/* func_09C7F280_game_sub */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern u8 func_08865BAC(UnkObj_A *);
extern void func_08865F24(UnkObj_A *, Vec *, s32);
extern Unk09D19760_19030_0 *func_09C85698_game_sub(s32, s32);
extern void func_09C85760_game_sub(void *);
void func_09C7F280_game_sub(UnkObj_A *arg0, s32 arg1, s32 arg2, s32 arg3);
}

void func_09C7F280_game_sub(UnkObj_A *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Unk089BDE18 *p;

    if (arg0 == 0) {
        return;
    }
    if ((u8)func_08865BAC(arg0) == 0) {
        return;
    }
    p = (Unk089BDE18 *)func_09C85698_game_sub(arg2, arg1);
    if (p == 0) {
        return;
    }
    p->unk29 = arg3;
    func_08865F24(arg0, &p->unk10, arg1);
    p->unkC = arg0;
    switch ((u8)arg2) {
    case 1:
    case 2:
        if ((u16)arg3 == 0) {
            *(s32 *)&p->unk3C = 0x3F800000;
            return;
        } else if ((u16)arg3 == 1) {
            *(s32 *)&p->unk3C = 0x3FC00000;
            return;
        } else {
            *(s32 *)&p->unk3C = 0x3F000000;
            return;
        }
    case 7:
        func_09C85760_game_sub(p);
        p->unk1A0 = arg0->unk324[0];
        p->unk2B = arg0->unk1E8;
        *(s32 *)&p->unk3C = 0x3E99999A;
        return;
    default:
        *(s32 *)&p->unk3C = 0x3F800000;
        return;
    }
}
