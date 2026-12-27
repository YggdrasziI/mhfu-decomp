/* unit_0889FD08: 0x0889FD08-0x088A00B0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly
 * (text_0889FB94) and unit_088A00B0.
 *
 * Optimized for speed: the divisions by 4095, 100, 32767 and 44100 are
 * multiplications.
 */

#include "unk_snddrv.h"

#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern Unk09A0D140 D_09A0D140[];
extern s32 D_09A0D13C;

extern s32 func_088A0AB0(Unk09A0C838_38 *);
extern s16 func_088A0BE4(s32);
extern s16 func_088A0AFC(s32);
extern float powf(float, float);

/* a * b / 4095 as a helper: gives the operand order of the first mult. */
static inline s32 sc(s32 a, s32 b) { return a * b / 4095; }

s32 func_0889FD08(Unk09A0C838 *arg0) {
    s32 v;
    s32 pan;
    s32 l;
    s32 r;
    s32 rate;
    s32 t;
    float f;
    s32 sum;
    u32 base;

    v = sc(sc(D_09A0D140[arg0->unk14.unk8 & 0xF].unk0, arg0->unk22), arg0->unk24 * arg0->unk2A / 100);
    v += func_088A0AB0(&arg0->unk40);
    if (v < 0) {
        v = 0;
    }
    if (v > 0xFFF) {
        v = 0xFFF;
    }
    pan = arg0->unk20 + (arg0->unk21 - 0x40);
    if (pan < 0) {
        pan = 0;
    }
    if (pan > 0x7F) {
        pan = 0x7F;
    }
    pan *= 2;
    l = v * func_088A0BE4(pan) / 32767;
    r = v * func_088A0AFC(pan) / 32767;
    sum = arg0->unk2C + (arg0->unk26 + arg0->unk28);
    sum += func_088A0AB0(&arg0->unk38);
    f = (float) sum / 1200.0f;
    base = arg0->unk34;
    rate = ((u32) ((float) base * powf(2.0f, f)) << 12) / 44100;
    if (D_09A0D13C == 0) {
        t = l;
    } else {
        t = (l + r) / 2;
    }
    arg0->unk10->unk10 = t;
    r = D_09A0D13C == 0 ? r : (l + r) / 2;
    arg0->unk10->unk12 = r;
    arg0->unk10->unk20 = arg0->unk32;
    arg0->unk10->unk22 = arg0->unk32;
    arg0->unk10->unkC |= 0x400;
    if (rate > 0x3FFF) {
        rate = 0x3FFF;
    }
    arg0->unk10->unk14 = rate;
    arg0->unk10->unkC |= 4;
    if ((arg0->unk14.unk5 & 0xC0) == 0) {
        if ((arg0->unk14.unk4 & 0xC0) == 0x80) {
            arg0->unk14.unk6 = -arg0->unk14.unk6;
        }
    } else if ((arg0->unk14.unk5 & 0xC0) == 0x80 && (arg0->unk14.unk4 & 0xC0) == 0) {
        arg0->unk14.unk6 = -arg0->unk14.unk6;
    }
    arg0->unk14.unk5 = arg0->unk14.unk4;
    arg0->unk10->unk10 *= arg0->unk14.unk6;
    arg0->unk10->unk12 *= arg0->unk14.unk6;
    if (arg0->unk14.unk4 & 0x80) {
        arg0->unk10->unk10 = -arg0->unk10->unk10;
    }
    return 0;
}
