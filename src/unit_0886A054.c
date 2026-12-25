/* unit_0886A054: 0x0886A054-0x0886A0B4 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_parts.h"
#include "unk_quest.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk09A1DAEC *D_09A1DAEC;
extern s32 func_0886A30C(Unk08A62C7C *, s32);
extern void func_088AB514(Unk09A1DAEC *, u8, void *);

void func_0886A054(Unk08A62C7C *arg0) {
    if (func_0886A30C(arg0, 1) == 0) {
        D_089CC438->unk2E = 7;
        arg0->unk6 = 7;
        arg0->unk1C = -1;
        func_088AB514(D_09A1DAEC, 0xC, 0);
    }
}
