/* unit_09A98A10: 0x09A98A10-0x09A98CE8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A98A10_game_task.
 */
#include "unk_types_game_sub.h"
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_game.h"
#include "unk_model.h"

/* func_09A98A10_game_task: unless func_08865CB8(a0, 5, 9) is set with state
 * 0x33 at +0x324 and the byte at +0xBE set, looks up an entry with
 * func_09C343B0(D_09D19760_game_sub, a1), builds a matrix from the 0x40-byte record
 * D_09CD3630_game_sub[entry[2]] (func_08865044), writes a 0x4B GE command with the
 * record colour, stores the float D_09CD35F8_game_sub[entry[3]] in the first vertex
 * entry of the record's group, sets the alpha (pulsing by sine when bit 1 of
 * entry +4 is set, else 0xFF), the colour 0x80 and draws with
 * func_0886171C. Names are hypotheses read from the code.
 * Optimized for speed. Matching notes: the record pointer is assigned
 * before the two D_09D19760_game_sub sums; the float is kept in the second word of a
 * two-word local (F2) so that the sine helper's stack slots land 4 bytes
 * lower, as in the original frame.
 */

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern u32 *D_089CC000;
extern Unk089CC438 *D_089CC438;
extern Unk09D19760 *D_09D19760_game_sub;
extern Unk09CD3630 D_09CD3630_game_sub[];
extern f32 D_09CD35F8_game_sub[];

extern u8 func_08865CB8(UnkObj_A *, s32, s32);
extern u8 *func_09C343B0(Unk09D19760 *, s32);
extern void func_08865044(char *, float *, s32, void *, void *, void *);
extern void func_08862354(float *, float *);
extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
void func_09A98A10_game_task(Unk09A652A0 *a0, s32 a1);
}

static inline f32 sin_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vsin.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

typedef struct F2 { f32 pad; f32 v; } F2;

void func_09A98A10_game_task(Unk09A652A0 *a0, s32 a1) {
    float mtx[16] __attribute__((aligned(16)));
    u8 *e;
    Unk09CD3630 *rec;
    UnkObj_A_50 *mdl;
    UnkObj_A_70 *tex;
    u8 n;
    u8 *p;
    s32 i;
    F2 f;

    if (func_08865CB8(a0, 5, 9) != 0 && a0->unk324[0] == 0x33 && a0->unk80.unk10[0].unk2E != 0) {
        return;
    }
    e = func_09C343B0(D_09D19760_game_sub, a1);
    rec = &D_09CD3630_game_sub[e[2]];
    mdl = &D_09D19760_game_sub->unk19040[0];
    tex = &D_09D19760_game_sub->unk19460[0];
    func_08865044((char *)a0, mtx, 0xE, (char *)&rec->unk20, (char *)&rec->unk30, (char *)&rec->unk10);
    func_08862354(mtx, mdl->unk10);
    *D_089CC000 = (rec->unk4 >> 8) | 0x4B000000;
    D_089CC000++;
    f.v = D_09CD35F8_game_sub[e[3]];
    n = func_08862748((UnkObj_A_50_0 *)(*(char **)mdl), rec->unk0);
    p = func_08862768((UnkObj_A_50_0 *)(*(char **)mdl), rec->unk0, 0);
    for (i = 0; i < n; i++) {
        if (i == 0) {
            *(s32 *)&mdl->unk8[p[i]].unk0[0] = *(s32 *)&f.v;
        }
    }
    if (*(u16 *)(e + 4) & 2) {
        func_08862BB8(mdl, (u16)rec->unk0,
            (255.0f * (0.875f + 0.075f * sin_vfpu(6.2831855f * (360.0f * (f32)(D_089CC438->unk1C << 9) / 65536.0f / 360.0f)))));
    } else {
        func_08862BB8(mdl, (u16)rec->unk0, 0xFF);
    }
    func_088629DC(mdl, (u16)rec->unk0, 0x80, 0x80, 0x80);
    func_0886171C(mdl, 0, tex, (u8)rec->unk0);
    *D_089CC000 = 0x4B000000;
    D_089CC000++;
}
