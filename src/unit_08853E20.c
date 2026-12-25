/* unit_08853E20: 0x08853E20-0x088542EC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 * Speed setting (`#pragma optimize_for_size off`): needed to match.
 */
#include "unk_game.h"

/* func_08853E20: fills 31 per-slot records (value, two scaled values, two
 * 2-bit ranks against D_08930BDC thresholds, a flag), then a 0..6 grade.
 * D_0899CB60 is const: its reloaded byte is scheduled before the bit-field
 * store only then.
 */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

typedef struct {
    u8 pad0[4];
    s16 lo;
    s16 mid;
    s16 hi;
    u8 pad[4];
} Entry;

typedef struct {
    u8 id;
    u8 pad;
} Key;

extern const Key D_0899CB60[];
extern u8 D_0899CBA0[];
extern Entry D_08930BDC[];
extern Unk089CC438 *D_089CC438;

extern u16 func_08850520(Unk089CC438 *, u8);
extern u16 func_0885028C(Unk089CC438 *, s32, u8 *);
extern u16 func_08850338(Unk089CC438 *, s32, u8 *);
extern float func_08850238(Unk089CC438 *, u8, u16);
extern s32 func_08852F1C(Unk089CC438 *, u8);
extern s32 func_088552E0(Unk089CC438 *);

void func_08853E20(Unk089CC438 *p) {
    s32 i;
    u16 v;
    u16 w;
    s32 r;
    u8 buf;
    Unk089CC438_4A58_150 *rec;

    p->unk4A0.unk672B8.unk12 = p->unk4A0.unk20[0].unk1;
    p->unk4A0.unk672B8.unk14 = p->unk4A0.unk20[0].unk2;
    p->unk4A0.unk672B8.unk16[0] = p->unk4A0.unk20[1].unk2;
    p->unk4A0.unk672B8.unk16[1] = p->unk4A0.unk20[2].unk2;
    p->unk4A0.unk672B8.unk16[2] = p->unk4A0.unk20[3].unk2;
    p->unk4A0.unk672B8.unk16[3] = p->unk4A0.unk20[4].unk2;
    p->unk4A0.unk672B8.unk16[4] = p->unk4A0.unk20[5].unk2;
    for (i = 0; i < 31; i++) {
        p->unk4A0.unk672B8.unk150[i].unk2 = func_08850520(p, D_0899CB60[i].id);
        v = func_0885028C(p, D_0899CB60[i].id, &buf);
        p->unk4A0.unk672B8.unk150[i].unk4 = (u32)((func_08850238(p, buf, v) + 0.05f) * 10.0f);
        if (v <= D_08930BDC[D_0899CBA0[i]].hi) {
            p->unk4A0.unk672B8.unk150[i].unk0_1 = 3;
        } else if (v >= D_08930BDC[D_0899CBA0[i]].mid) {
            p->unk4A0.unk672B8.unk150[i].unk0_1 = 2;
        } else if (v >= D_08930BDC[D_0899CBA0[i]].lo) {
            p->unk4A0.unk672B8.unk150[i].unk0_1 = 1;
        } else {
            p->unk4A0.unk672B8.unk150[i].unk0_1 = 0;
        }
        w = func_08850338(p, D_0899CB60[i].id, &buf);
        p->unk4A0.unk672B8.unk150[i].unk6 = (u32)((func_08850238(p, buf, w) + 0.05f) * 10.0f);
        if (w <= D_08930BDC[D_0899CBA0[i]].hi) {
            p->unk4A0.unk672B8.unk150[i].unk0_3 = 3;
        } else if (w >= D_08930BDC[D_0899CBA0[i]].mid) {
            p->unk4A0.unk672B8.unk150[i].unk0_3 = 2;
        } else if (w >= D_08930BDC[D_0899CBA0[i]].lo) {
            p->unk4A0.unk672B8.unk150[i].unk0_3 = 1;
        } else {
            p->unk4A0.unk672B8.unk150[i].unk0_3 = 0;
        }
        if (func_08852F1C(D_089CC438, D_0899CBA0[i])) {
            p->unk4A0.unk672B8.unk150[i].unk0_0 = 1;
        }
    }
    p->unk4A0.unk672B8.unk97 = p->unk4A0.unk401C;
    r = func_088552E0(p);
    if (r >= 0x164) {
        p->unk4A0.unk672B8.unk98 = 6;
    } else if (r >= 0x10F) {
        p->unk4A0.unk672B8.unk98 = 5;
    } else if (r >= 0xC0) {
        p->unk4A0.unk672B8.unk98 = 4;
    } else if (r >= 0xA7) {
        p->unk4A0.unk672B8.unk98 = 3;
    } else if (r >= 0x7A) {
        p->unk4A0.unk672B8.unk98 = 2;
    } else if (r >= 0x46) {
        p->unk4A0.unk672B8.unk98 = 1;
    } else {
        p->unk4A0.unk672B8.unk98 = 0;
    }
}
