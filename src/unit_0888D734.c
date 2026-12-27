/* unit_0888D734: 0x0888D734-0x0888D888 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_ground.h"
#include "unk_camera.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;

typedef struct {
    u8 pad0[0x35];
    u8 unk35;
    s16 unk36;
} Sub0xA0;

extern Unk089CBBE4 *D_089CBBE4;
extern Unk09D1A060 *D_09D1A060;
extern float func_09C3DA00(Unk09D1A060 *, Vec *);

s32 func_0888D734(char *arg0) {
    Unk088CE05C *p;
    Sub0xA0 *b;
    u8 flags;
    float r;

    b = (Sub0xA0 *)(arg0 + 0xA0);
    p = D_089CBBE4->unkA84;
    if (p->unk298 == 2) {
        b->unk35 = 0;
        return 0;
    }
    flags = 0;
    if (p->unk280 == 2) {
        flags = 1;
        if (p->unk200.y < p->unk210.y - 10.0f) {
            flags = 2;
            r = func_09C3DA00(D_09D1A060, &p->unk200);
            if (p->unk200.y > 300.0f + r) {
                flags = 3;
            }
        }
    }
    switch (b->unk35) {
    case 0:
        if (flags < 3) {
            b->unk36 = 4;
            break;
        }
        if (--b->unk36 > 0) {
            break;
        }
        b->unk35++;
    case 1:
        if (flags & 1) {
            b->unk36 = 15;
            return 1;
        }
        if (--b->unk36 > 0) {
            return 1;
        }
        b->unk35 = 0;
    }
    return 0;
}
