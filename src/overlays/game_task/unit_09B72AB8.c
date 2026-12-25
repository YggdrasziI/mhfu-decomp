/* unit_09B72AB8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B72AB8_game_task.
 * Draws the two layers of the trail of an object of the current scene.
 * Names are hypotheses read from the code.
 */
#include "unk_camera.h"
#include "unk_nodes.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct F3 {
    f32 x, y, z;
} F3;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Ent {
    s16 h0;
    char pad2[0xA];
} Ent;

typedef struct Sub {
    u8 b0, b1;
    char pad2[0x22];
    s16 h24;
    char pad26[0x1C];
    Ent ent[1];
} Sub;

typedef struct Part {
    char pad0[0x10];
    s32 idx;
    char pad14[0xC];
    f32 x, y, z;
} Part;

extern u32 *D_089CC000;
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09D19760 *D_09D19760;
extern F3 D_09BFEDB0_game_task[2];
extern F3 D_09BFEDC8_game_task[2];
extern F3 D_09BFEDE0_game_task[6];

extern void func_08862354(Mtx *, char *);
extern void func_08862D34(UnkObj_A_50 *, u16, u8);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mul33(Mtx *dst, Mtx *a, Mtx *b) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        vmmul.t E000, E100, E200
        sv.s S000, 0(dst)
        sv.s S001, 4(dst)
        sv.s S002, 8(dst)
        sv.s S010, 0x10(dst)
        sv.s S011, 0x14(dst)
        sv.s S012, 0x18(dst)
        sv.s S020, 0x20(dst)
        sv.s S021, 0x24(dst)
        sv.s S022, 0x28(dst)
    }
}

static inline u16 cur_id(Unk089CC438 *g) {
    return g->unk6AF0E;
}

void func_09B72AB8_game_task(char *o, Part *part) {
    Mtx m;
    Vec scl;
    Sub *sub = (Sub *)(o + 0xF0);
    f32 x, y, z;
    char *mdl;
    s32 idx;
    UnkObj_A_70 *pal;
    s16 side;
    s16 id;
    s16 i;
    f32 sx, sy, sz;
    f32 px, py, pz;

    if ((s32)(*(u16 *)(o + 0x18) == cur_id(D_089CC438)) != 0) {
        if (sub->b1 < 3) {
            idx = part->idx;
            mdl = (char *)&D_09D19760->unk19040[0];
            pal = &D_09D19760->unk19460[0];
            side = *(s16 *)((char *)sub + idx * 12 + 0x42) & 1;
            i = 0;
            do {
                if (i == 0) {
                    id = 0x40;
                    x = D_09BFEDB0_game_task[side].x;
                    y = D_09BFEDB0_game_task[side].y;
                    z = D_09BFEDB0_game_task[side].z;
                    scl.x = x;
                    scl.y = y;
                    scl.z = z;
                } else {
                    id = 0x42;
                    if (sub->b1 == 1 && sub->h24 < 6) {
                        *(F3 *)&scl = D_09BFEDE0_game_task[sub->h24];
                    } else {
                        *(F3 *)&scl = D_09BFEDC8_game_task[side];
                    }
                }
                sz = scl.z;
                sy = scl.y;
                mtx_identity(&m);
                sx = scl.x;
                m.m[0] = sx;
                m.m[5] = sy;
                m.m[10] = sz;
                pz = part->z;
                py = part->y;
                px = part->x;
                m.m[12] = px;
                m.m[13] = py;
                m.m[14] = pz;
                mul33(&m, &m, (Mtx *)D_089CBBE4->unkC80);
                func_08862BB8((UnkObj_A_50 *)mdl, id, 0xFF);
                *D_089CC000 = 0xDBFF1007;
                D_089CC000 += 1;
                func_08862354(&m, mdl + 0x10);
                func_088629DC((UnkObj_A_50 *)mdl, id, 0xFF, 0xFF, 0xBF);
                func_08862D34((UnkObj_A_50 *)mdl, id, 2);
                func_0886171C((UnkObj_A_50 *)mdl, 0, pal, (u8)id);
                i++;
            } while (i < 2);
            *D_089CC000 = 0xDBFF0006;
            D_089CC000 += 1;
        }
    }
}
