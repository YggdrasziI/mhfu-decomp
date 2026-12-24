/* unit_09D64280: module stage210 (ULES01213)
 * Bounds (hypothesis): one function, func_09D64280_stage210.
 */
/* func_09D64280_stage210: random timer (10-73) at 0x3A, random mode 0-5
 * at 0x35 clamped to 3. Structure is a hypothesis read from the code.
 */

#include "unk_main.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct Self {
    char pad0[0x35];
    u8 mode;   /* 0x35 */
    char pad36[0x4];
    u16 timer; /* 0x3A */
} Self;

extern Unk08A631A0 *D_08A631A0[];
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_09D64280_stage210(Self *s) {
    s->timer = (func_088900C4(D_08A631A0[0], 1) & 0x3F) + 10;
    s->mode = func_088900C4(D_08A631A0[0], 1) % 6;
    if (s->mode > 3) {
        s->mode = 3;
    }
}
