/* unit_08872B7C: 0x08872B7C-0x08872BFC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_parts.h"
#include "unk_quest.h"
#include "unk_game.h"

typedef signed char s8;
typedef short s16;
typedef int s32;
typedef unsigned char u8;

typedef struct {
    s8 a;
    s16 b;
    s16 c;
    s16 d;
    s16 e;
    s16 f;
} Msg;

extern Unk089CC438 *D_089CC438;
extern Unk09A1DAEC *D_09A1DAEC;
extern void func_088AB514(Unk09A1DAEC *, s32, char *);

void func_08872B7C(Unk08A62C7C *arg0) {
    u8 *p = (u8 *)((char *)D_089CC438 + 0x418);
    s32 v;
    Msg msg;

    if (*p == 1) {
        v = arg0->unk678;
        if (v <= 0) {
            if (v == 0) {
                *p = 0;
                arg0->unk724 += 1;
                msg.a = 0x12;
                msg.b = 0;
                msg.c = arg0->unk724;
                msg.d = 0;
                func_088AB514(D_09A1DAEC, 6, (char *)&msg);
            } else {
                *p = 0;
            }
        }
    }
}
