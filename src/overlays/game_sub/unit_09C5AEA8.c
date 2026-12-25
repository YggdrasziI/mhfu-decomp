/* unit_09C5AEA8: 0x09C5AEA8-0x09C5AF84, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C5AEA8_game_sub.
 */
#include "unk_nodes.h"

/* func_09C5AEA8_game_sub (game_sub.ovl, ULES01213)
 *
 * Builds a matrix from the entry selected by the byte at +0x20 of the second
 * argument, puts that argument's position in its translation row and draws
 * the model at +0x2C/+0x30 of the first argument between GE commands written
 * through D_089CC000. The colour argument (a 4-byte structure passed by value)
 * is copied from D_09CE6368_game_sub (bytes FF 33 33 80). Structure and
 * member names are hypotheses read from the code.
 * Matching notes: D_09CE6368_game_sub is declared `volatile` so that its copy
 * into the local is kept (otherwise the compiler forwards the global into the
 * call argument and sinks the load); position read into locals in z, y, x
 * order, then the colour copy, then the GE command.
 */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct { u8 b0, b1, b2, b3; } B4;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct V3 {
    f32 x, y, z;
} V3;

typedef struct Ent {
    char pad0[0x10];
    f32 x;
    f32 y;
    f32 z;
    char pad1C[4];
    u8 idx;
} Ent;

extern s32 *D_089CC000;
extern volatile B4 D_09CE6368_game_sub;

extern void func_08861D7C(UnkObj_A_50 *arg0, UnkObj_A_70 *arg1, Mtx *arg2, s32 arg3, u16 arg4, B4 arg5);
extern void func_09C5B4E8_game_sub(Unk09D19760_19030_0 *arg0, Mtx *arg1, char *arg2, u8 arg3);

void func_09C5AEA8_game_sub(Unk09D19760_19030_0 *arg0, Ent *arg1) {
    B4 col;
    Mtx m;
    f32 x;
    f32 y;
    f32 z;

    func_09C5B4E8_game_sub(arg0, &m, (char *)arg0 + arg1->idx * 0x30 + 0x60, 1);
    z = arg1->z;
    y = arg1->y;
    x = arg1->x;
    m.m[12] = x;
    m.m[13] = y;
    m.m[14] = z;
    col = D_09CE6368_game_sub;
    *D_089CC000 = 0xE7000001;
    D_089CC000 += 1;
    func_08861D7C(arg0->unk2C, arg0->unk30, &m, 0x3B, 1, col);
    *D_089CC000 = 0xE7000000;
    D_089CC000 += 1;
}
