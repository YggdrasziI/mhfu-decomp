/* unit_08811E18: 0x08811E18-0x08812144 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_draw.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern s32 func_08812308(Unk089CBBE0 *arg0);
extern char *func_088123C8(Unk089CBBE0 *arg0);
extern s32 func_08812338(Unk089CBBE0 *arg0, s32 arg1);
extern void func_088124D8(Unk089CBBE0 *arg0, u32 arg1, s32 arg2);

s32 func_08811E18(Unk089CBBE0 *arg0, s32 arg1, s32 arg2, u16 arg3, u16 arg4, u16 arg5, s32 arg6) {
    Unk089CBBE0_0 *e;
    Unk089CBBE0_0_4 *s;
    s32 r;

    if ((u8)arg1 == 0xFF) {
        arg1 = (u8)func_08812308(arg0);
        if (arg1 == 0xFF) {
            return 0xFF;
        }
    }
    e = (Unk089CBBE0_0 *)(char *)arg0 + (u8)arg1;
    if (e->unk1 != 0) {
        return 0xFF;
    }
    e->unk4.unk8 = arg4;
    e->unk14 = arg5;
    s = &e->unk4;
    switch (e->unk4.unk8) {
    case 0:
    case 1:
    case 2:
        s->unk0 = ((u16)arg2 + 7) / 8 * 8;
        s->unk2 = ((u16)arg3 + 7) / 8 * 8;
        arg2 = (u32)(s->unk0 * s->unk2 * 2) >> 7;
        s->unkC = 0;
        break;
    case 3:
        s->unk0 = ((u16)arg2 + 3) / 4 * 4;
        s->unk2 = ((u16)arg3 + 7) / 8 * 8;
        arg2 = (u32)(s->unk0 * s->unk2 * 4) >> 7;
        s->unkC = 0;
        break;
    case 4:
        s->unk0 = ((u16)arg2 + 31) / 32 * 32;
        s->unk2 = ((u16)arg3 + 7) / 8 * 8;
        arg2 = s->unk0 * s->unk2 / 2 / 128;
        if ((s->unkC = func_088123C8(arg0)) == (char *)-1) {
            return 0xFF;
        }
        break;
    case 5:
        s->unk0 = ((u16)arg2 + 15) / 16 * 16;
        s->unk2 = ((u16)arg3 + 7) / 8 * 8;
        arg2 = s->unk0 * s->unk2 / 128;
        if ((s->unkC = func_088123C8(arg0)) == (char *)-1) {
            return 0xFF;
        }
        break;
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    default:
        return 0xFF;
    }
    if (arg6 == -1) {
        r = func_08812338(arg0, arg2);
        if (r == -1) {
            return 0xFF;
        }
        s->unk4 = arg0->unk450 + (r << 7);
    } else {
        r = (u32)arg6 >> 7;
        s->unk4 = (char *)arg6 + (s32)arg0->unk450;
    }
    func_088124D8(arg0, r, arg2);
    e->unk2 = arg2;
    e->unk1 = 3;
    return arg1;
}
