/* unit_09AF26B0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF26B0_lobby_task.
 */
#include "unk_lists.h"
#include "unk_heap.h"
#include "unk_draw.h"
#pragma exceptions off

/* Draws the textured sprite (four vertices at +0x68) straight into the display list. */

typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Tex {
    u32 unk0;
    u32 unk4;
    u16 unk8;
    u16 unkA;
    u32 unkC;
    u32 unk10;
    u32 unk14;
} Tex;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

extern "C" {

extern u32 *D_089CC000;
extern Unk089CBFFC *D_089CBFFC;
extern Unk08A62C40 *D_08A62C40;
extern Unk09A0B540 *D_09A0B540;

extern void func_0884CDE4(Unk089CBFFC *, char *);
extern s32 func_08898898(Unk09A0B540 *, s32);
extern u8 func_08859848(Unk08A62C40 *, s32, s32, s32, s32, Tex *);
extern s32 func_0885981C(Unk08A62C40 *, u32);

#define GE(v) (*D_089CC000 = (v), D_089CC000++)

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void ge_scale(f32 u, f32 v) {
    GE((*(u32 *)&u >> 8) | 0x48000000);
    GE((*(u32 *)&v >> 8) | 0x49000000);
}

void Unk089BB074::func_09AF26B0_lobby_task() {
    Tex tex;
    Mtx m;
    u32 hi;
    u32 addr;

    GE(0xDBFF0006);
    GE(0x1F000000);
    GE(0x17000000);
    GE(0x21000001);
    GE(0xDF000032);
    GE(0xC7000101);
    mtx_identity(&m);
    func_0884CDE4(D_089CBFFC, (char *)&m);
    func_08859848(D_08A62C40, func_08898898(D_09A0B540, 0), 1, 0, 0, &tex);
    GE(0xC2000001);
    GE(tex.unk4 | 0xC3000000);
    GE((tex.unk0 & 0xFFFFFF) | 0xA0000000);
    GE(((tex.unk0 & 0xFF000000) >> 8) | 0xA8000000 | tex.unk8);
    hi = (func_0885981C(D_08A62C40, tex.unkA) << 8) | 0xB8000000;
    GE(hi | func_0885981C(D_08A62C40, tex.unk8));
    GE(tex.unk10 | 0xC500FF00);
    GE((tex.unkC & 0xFFFFFF) | 0xB0000000);
    GE(((tex.unkC & 0xFF000000) >> 8) | 0xB1000000);
    GE(0xC4000020);
    GE(0xCB000000);
    ge_scale(1.0f, 1.0f);
    addr = (u32)((char *)this + 0x68);
    GE(((addr & 0xFF000000) >> 8) | 0x10000000);
    GE((addr & 0xFFFFFF) | 0x01000000);
    GE(0x1200019F);
    GE(0x04040004);
    GE(0xC7000000);
    GE(0xDBFF8007);
}

}
