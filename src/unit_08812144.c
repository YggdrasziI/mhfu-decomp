/* unit_08812144: 0x08812144-0x08812264 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_draw.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern s32 func_08812308(Unk089CBBE0 *arg0);
extern s32 func_08812338(Unk089CBBE0 *arg0, u32 arg1);
extern void func_088124D8(Unk089CBBE0 *arg0, u32 arg1, s32 arg2);

u8 func_08812144(Unk089CBBE0 *arg0, u8 arg1, s32 arg2, s32 arg3) {
    Unk089CBBE0_0 *e;
    u32 n;
    s32 r;
    u32 blk;
    s32 *p;

    if (arg1 == 0xFF) {
        arg1 = func_08812308(arg0);
        if (arg1 == 0xFF) {
            return 0xFF;
        }
    }
    e = (Unk089CBBE0_0 *)(char *)arg0 + arg1;
    if (e->unk1 != 0) {
        return 0xFF;
    }
    n = (u32)(arg2 + 0x7F) >> 7;
    p = (s32 *)&e->unk4;
    if (arg3 == -1) {
        r = func_08812338(arg0, n);
        if (r == -1) {
            return 0xFF;
        }
        p[1] = arg0->unk450 + (r << 7);
        blk = r;
    } else {
        p[1] = arg3 + arg0->unk450;
        blk = (u32)arg3 >> 7;
    }
    func_088124D8(arg0, blk, n);
    e->unk2 = n;
    e->unk1 = 5;
    *(s32 *)&e->unk4 = n << 7;
    return arg1;
}
