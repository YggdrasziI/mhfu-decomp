/* unit_09D631B8: module stage080 (ULES01213)
 * Bounds (hypothesis): one function, func_09D631B8_stage080.
 */
#include "unk_main.h"

typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct Obj {
    char pad0[0x460];
    s16 frame[2];       /* 0x460 */
    s16 active[2];      /* 0x464 */
} Obj;

typedef struct Key {
    s16 idx;            /* 0x0 */
    u16 mode;           /* 0x2 */
    u16 period;         /* 0x4 */
    char pad6[2];
    char *track;        /* 0x8 */
} Key;

extern Unk08A631A0 *D_08A631A0;
extern Key D_09D63648_stage080[];

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_088CB004(Obj *);

void func_09D631B8_stage080(Obj *o) {
    s32 i;
    Obj *p;
    Key *k;

    for (i = 0, p = o, k = D_09D63648_stage080; i < 2; i++) {
        if (p->active[0] != 0) {
            if (p->frame[0] > k->period) {
                p->frame[0] = func_088900C4(D_08A631A0, 1) % 60 + 180;
                p->active[0] = 0;
            } else {
                p->frame[0] = p->frame[0] + 1;
            }
        } else if (p->frame[0] <= 0) {
            p->active[0] = 1;
            p->frame[0] = 0;
        } else {
            p->frame[0] = p->frame[0] - 1;
        }
        p = (Obj *)((char *)p + 2);
        k++;
    }
    func_088CB004(o);
}
