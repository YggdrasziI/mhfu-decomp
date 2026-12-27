/* unit_09C56938: overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C56938_game_sub.
 * D_089A9448 is read as rows of five byte-table pointers (20 bytes); the
 * columns 2, 3 and 4 carry their own splat names (D_089A9450, D_089A9454,
 * D_089A9458) and are declared as separate arrays of the same row type.
 */
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_objects.h"

/* game_sub.ovl 0x09C56938 */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    s8 *t[5];
} Tbl;

extern Tbl D_089A9448[];
extern Tbl D_089A9450[];
extern Tbl D_089A9454[];
extern Tbl D_089A9458[];
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_08866284(UnkObj_A *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_08883DE4(Unk08A62D8C *, s32, s32, s32, s32, s32, char *, s32, s32, s32, u8);

static inline s32 play(char *p, s32 v) {
    return func_08883DE4(D_08A62D8C, 1, v, 0, func_08866284((UnkObj_A *)p), 0, p + 0x200,
                         *(s32 *)(p + 0x408), *(s32 *)(p + 0x40C), 0, 0);
}

s32 func_09C56938_game_sub(Unk09AC46B0 *p, s32 mode) {
    s8 a;
    s8 b;
    s8 c;
    s8 d;
    s32 r;
    s32 v;
    s8 *x;
    s8 *q;

    q = D_089A9448[*(u8 *)&p->unk4E0].t[0];
    a = *(s8 *)((s32)q + *(u16 *)&p->unk536);
    b = (*(s8 **)((char *)D_089A9458 + *(u8 *)&p->unk4E0 * 20))[p->unk540];
    c = (*(s8 **)((char *)D_089A9450 + *(u8 *)&p->unk4E0 * 20))[*(u16 *)&p->unk53C];
    d = (*(s8 **)((char *)D_089A9454 + *(u8 *)&p->unk4E0 * 20))[p->unk53E];
    r = 0;
    if ((func_08865BAC((UnkObj_A *)p) & 0xFF) == 1) {
        switch (mode) {
        case 0:
            if (a != c && c != 0) {
                v = c * 2 + (func_088900C4(D_08A631A0, 1) & 1);
                r = play((char *)p, v);
            }
            if (a != b && c != b && b != 0) {
                v = b * 2 + (func_088900C4(D_08A631A0, 1) & 1);
                r = play((char *)p, v);
            }
            if (a != 0) {
                v = a * 2 + (func_088900C4(D_08A631A0, 1) & 1);
                r = play((char *)p, v);
            }
            break;
        case 2:
            if (c != 0 && c != a) {
                v = c * 2 + (func_088900C4(D_08A631A0, 1) & 1);
                r = play((char *)p, v);
            }
            break;
        case 4:
            if (b != 0 && b != c && b != a) {
                v = b * 2 + (func_088900C4(D_08A631A0, 1) & 1);
                r = play((char *)p, v);
            }
            break;
        case 3:
            if (d != 0) {
                x = D_089A9448[*(u8 *)&p->unk4E0].t[mode];
                v = x[p->unk53E] * 2 + (func_088900C4(D_08A631A0, 1) & 1);
                r = play((char *)p, v);
            }
            break;
        }
    }
    return r;
}
