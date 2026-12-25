/* unit_09D212C0: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D212C0_em58.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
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

extern Unk089CC438 *D_089CC438;
extern Unk09D1A060 *D_09D1A060;
extern s8 D_09D28E88_em58[4][2];
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern f32 func_09C3DA00(Unk09D1A060 *, Vec *);
extern void func_09C6F4B8(Vec *, s32, f32);

void func_09D212C0_em58(Unk09AC46B0 *p) {
    Vec v;
    s32 i;
    s32 j;
    s8 *t;
    Unk089BEF04_790 *q;
    f32 h;
    f32 y;

    q = (Unk089BEF04_790 *)p->unk790;
    if (p->unk29A == D_089CC438->unk6AF0E) {
        for (i = 0, t = D_09D28E88_em58[0]; i < 4; i++) {
            for (j = 0; j < 2; j++) {
                func_08865F24((UnkObj_A *)p, &v, t[j]);
                h = func_09C3DA00(D_09D1A060, &v);
                switch (q->unk4C[0][j]) {
                case 0:
                    if (v.y > h) {
                        q->unk4C[0][j] = 1;
                    }
                    break;
                case 1:
                    y = v.y;
                    if (y > h) {
                        v.y = 1000.0f + p->unk204;
                        h = func_09C3DA00(D_09D1A060, &v);
                        v.y = y;
                    }
                    if (v.y <= h) {
                        v.y = h;
                        func_09C6F4B8((Vec *)&p->unk200, 3, 10.0f * p->unk220);
                        q->unk4C[0][0] = q->unk4C[0][1] = 2;
                    }
                    break;
                case 2:
                    break;
                }
            }
            t += 2;
            q = (Unk089BEF04_790 *)((char *)q + 2);
        }
    }
}
