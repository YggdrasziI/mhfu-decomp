/* unit_0885AAEC: 0x0885AAEC-0x0885AC8C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_task.h"
#include "unk_parts.h"
#include "unk_main.h"
#include "unk_game.h"

/* func_0885AAEC: allocates an object with func_08859B44 and runs its
 * inlined constructor. */

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;

extern int sceRtcGetCurrentClockLocalTime(ScePspDateTime *);
extern void func_08890080(Unk08A631A0 *, u8);
extern void func_08852C20(Unk089CC438 *, s32);
extern void func_088572E8(Unk089CC438 *);
extern void func_088689F4(Unk08A62C60 *);
extern void *func_08859B44(void *, s32, s32);
extern Unk08A8B1E8_0 *func_08897290(s32, void *);
extern s32 __ptmf_test(f32 *);

extern Unk08A631A0 *D_08A631A0;
extern Unk089CC438 *D_089CC438;
extern Unk08A62C60 *D_08A62C60;
extern Unk08A8B1E8 *D_08A8B1E8;
extern Unk089CC01C *D_089CC01C;
extern F2 D_0899D170;
extern f32 D_0899D178;
extern f32 D_0899D17C;
extern F2 D_0899D188;
extern f32 D_0899D190;
extern f32 D_0899D194;
extern char D_089BAB98;
extern char D_089BAA94;

void func_0885AAEC(char *arg0) {
    ScePspDateTime t;
    F3 w;
    F3 v;
    Unk08A8B1E8 *g;
    Unk08A8B1E8_0 *p;
    void *mem;

    sceRtcGetCurrentClockLocalTime(&t);
    func_08890080(D_08A631A0, t.second);
    func_08852C20(D_089CC438, 1);
    func_088572E8(D_089CC438);
    func_088689F4(D_08A62C60);
    g = D_08A8B1E8;
    mem = func_08859B44(&g->unk14010, 0x34, 16);
    if (mem != 0) {
        p = func_08897290(0x34, mem);
        if (p != 0) {
            *(char **)p = &D_089BAB98;
            v.a = D_0899D170.b;
            v.b = D_0899D178;
            v.c = D_0899D17C;
            if (__ptmf_test((f32 *)&v) != 0) {
                *(F3 *)((char *)p + 0x4) = v;
            }
            D_089CC01C = (Unk089CC01C *)((char *)((s32)((char *)p + 0x1C) - 0x1C));
            *(char **)p = &D_089BAA94;
        }
        g->unk0[2] = p;
        if (p != 0) {
            p->unk10 = 2;
            g->unk0[2]->unk14 = 12;
            p = g->unk0[2];
            *(signed char *)&p->unk11 = 2;
            *(signed char *)&p->unk12 = 0;
        }
    }
    *(s32 *)(arg0 + 0x1C) = 0;
    w.a = D_0899D188.b;
    w.b = D_0899D190;
    w.c = D_0899D194;
    if (__ptmf_test((f32 *)&w) != 0) {
        *(F3 *)(arg0 + 0x4) = w;
    }
}
