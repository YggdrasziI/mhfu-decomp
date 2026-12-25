/* unit_09C2DE08: 0x09C2DE08-0x09C2DFC8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2DE08_game_sub.
 */
#include "unk_files.h"
#include "unk_lists.h"

#pragma exceptions off

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern "C" Unk09D19760 *D_09D19760_game_sub;
extern "C" Unk09A4F0D0 *D_09A4F0D0;

extern "C" char *func_08859B44(void *, s32, s32);
extern "C" void memset(void *, s32, s32);
extern "C" void func_08859C40(void *, char *);
extern "C" void func_09C56EB8_game_sub(Unk09D19760_19030_0 *, UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *);
extern "C" s8 func_088DE060(Unk09A4F0D0 *, s32);

extern "C" char *func_09C2DE08_game_sub(Unk09D19760 *arg0, s32 arg1) {
    Unk09D19760 *base;
    char *mem;
    Unk089BDC88 *obj;
    Unk089BDC88 *tmp;
    s8 idx;

    base = D_09D19760_game_sub;
    mem = func_08859B44(&base->unk19004, 0xD0, 0x10);
    if (mem != 0) {
        memset(mem, 0, 0xD0);
        tmp = new (mem) Unk089BDC88;
        if (tmp == 0) {
            func_08859C40(&base->unk19004, mem);
        }
        obj = tmp;
    } else {
        obj = 0;
    }
    if (obj != 0) {
        obj->unk20 = (arg0->unk1902C++ & 0xFFFFFF) | 0x7000000;
        if ((u8)arg1 == 0xFF) {
            func_09C56EB8_game_sub(obj, &arg0->unk19040[0], &arg0->unk190A0[0], &arg0->unk19460[0]);
        } else {
            idx = func_088DE060(D_09A4F0D0, arg1);
            func_09C56EB8_game_sub(obj, &arg0->unk194A0[(u8)idx], &arg0->unk19520[(u8)idx], &arg0->unk19A20[(u8)idx]);
        }
        return (char *)obj;
    }
    return 0;
}
