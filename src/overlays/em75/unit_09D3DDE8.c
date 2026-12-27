/* unit_09D3DDE8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D3DDE8_em75.
 * Owns the jump tables at 0x09D62D88 (10 words) and 0x09D62DB0 (7 words, then
 * one word of padding).
 */
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

typedef union {
    float f;
    s32 i;
} FloatInt;

extern Unk089CC438 *D_089CC438;
extern u32 *D_089CC000;

extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);

/* GE command 0x4A: texture U offset, as a 24-bit float. */
static inline void ge_tex_offset_u(float u) {
    FloatInt v;

    v.f = u;
    *D_089CC000 = (v.i >> 8) | 0x4A000000;
    D_089CC000++;
}

static inline s32 is_flag20(Unk09AC46B0 *p) {
    return (p->unk638 & 0x20) ? 1 : 0;
}

void func_09D3DDE8_em75(Unk09AC46B0 *p, s32 kind) {
    s32 n;
    u8 *idx;
    s32 i;
    UnkObj_A_50_8 *e;

    n = (u8)func_08862748(p->unk50.unk0, kind);
    idx = func_08862768(p->unk50.unk0, kind, 0);
    if (p->unk1E8 == 0x4B && kind == 2) {
        ge_tex_offset_u((D_089CC438->unk1C & 0x3F) / 64.0f);
    }
    for (i = 0; i < n; i++, idx++) {
        e = &p->unk50.unk8[*idx];
        e->unk0[3] = p->unk230;
        switch (kind) {
        case 1:
            switch (i) {
            case 1:
                if (!(p->unk2B8 & 1)) e->unk0[3] = 0;
                break;
            }
            break;
        case 2:
            switch (i) {
            case 0:
                if (is_flag20(p) == 0) e->unk0[3] = 0;
                break;
            }
            break;
        case 3:
            switch (i) {
            case 2:
                if (p->unk57C[0].unk6 >= 2) e->unk0[3] = 0;
                break;
            case 3:
                if (p->unk57C[0].unk6 < 2) e->unk0[3] = 0;
                break;
            }
            break;
        case 4:
            switch (i) {
            case 2:
                if (p->unk57C[6].unk6 > 0) e->unk0[3] = 0;
                break;
            case 4:
                if (p->unk57C[4].unk6 > 0) e->unk0[3] = 0;
                break;
            case 6:
                if (p->unk57C[6].unk6 >= 2) e->unk0[3] = 0;
                break;
            case 8:
                if (p->unk57C[4].unk6 >= 2) e->unk0[3] = 0;
                break;
            case 3:
                if (p->unk57C[6].unk6 <= 0) e->unk0[3] = 0;
                break;
            case 5:
                if (p->unk57C[4].unk6 <= 0) e->unk0[3] = 0;
                break;
            case 7:
                if (p->unk57C[6].unk6 < 2) e->unk0[3] = 0;
                break;
            case 9:
                if (p->unk57C[4].unk6 < 2) e->unk0[3] = 0;
                break;
            }
            break;
        case 5:
            switch (i) {
            case 2:
                if (!(p->unk2B8 & 1)) e->unk0[3] = 0;
                break;
            }
            break;
        case 6:
            switch (i) {
            case 0:
                if (is_flag20(p) == 1) e->unk0[3] = 0;
                break;
            case 1:
                if (is_flag20(p) == 0) e->unk0[3] = 0;
                break;
            }
            break;
        }
    }
}
