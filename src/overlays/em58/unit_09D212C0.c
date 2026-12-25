/* unit_09D212C0: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D212C0_em58.
 */
#include "unk_ground.h"
#include "unk_game.h"

/* func_09D212C0_em58: ground contact check of eight attach points (four pairs).
 * Arms a point's state (+0x7DC) once it is above the ground, then sets its pair
 * to 2 and calls func_09C6F4B8 when it comes back down. */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Work {
    char pad00[0x4C];
    s8 state[2]; /* 0x4C */
} Work;

typedef struct Obj {
    char pad000[0x200];
    Vec pos; /* 0x200 */
    char pad210[0x10];
    f32 scale; /* 0x220 */
    char pad224[0x76];
    u16 h29A; /* 0x29A */
} Obj;

extern Unk089CC438 *D_089CC438;
extern Unk09D1A060 *D_09D1A060;
extern s8 D_09D28E88_em58[4][2];
extern void func_08865F24(Obj *, Vec *, s16);
extern f32 func_09C3DA00(Unk09D1A060 *, Vec *);
extern void func_09C6F4B8(Vec *, s32, f32);

void func_09D212C0_em58(Obj *p) {
    Vec v;
    s32 i;
    s32 j;
    s8 *t;
    Work *q;
    f32 h;
    f32 y;

    q = (Work *)((char *)p + 0x790);
    if (p->h29A == D_089CC438->unk6AF0E) {
        for (i = 0, t = D_09D28E88_em58[0]; i < 4; i++) {
            for (j = 0; j < 2; j++) {
                func_08865F24(p, &v, t[j]);
                h = func_09C3DA00(D_09D1A060, &v);
                switch (q->state[j]) {
                case 0:
                    if (v.y > h) {
                        q->state[j] = 1;
                    }
                    break;
                case 1:
                    y = v.y;
                    if (y > h) {
                        v.y = 1000.0f + p->pos.y;
                        h = func_09C3DA00(D_09D1A060, &v);
                        v.y = y;
                    }
                    if (v.y <= h) {
                        v.y = h;
                        func_09C6F4B8(&p->pos, 3, 10.0f * p->scale);
                        q->state[0] = q->state[1] = 2;
                    }
                    break;
                case 2:
                    break;
                }
            }
            t += 2;
            q = (Work *)((char *)q + 2);
        }
    }
}
