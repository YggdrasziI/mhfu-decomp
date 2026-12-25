/* unit_08829E6C: 0x08829E6C-0x08829EEC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_quest.h"
#include "unk_ui.h"

typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk08A62C7C *D_08A62C7C;
extern void func_0886C8AC(Unk08A62C7C *, s32);
extern s32 func_08872F0C(Unk08A62C7C *);
extern int func_088966C0(Unk089CBBEC *, u16);
extern u16 func_088D7904(s32, s32, s16);

void func_08829E6C(Unk089CBBEC *arg0, s32 arg1, s16 arg2) {
    if ((func_088D7904((s32)arg0->unk530, arg1, arg2) & 0xFFFF) > 0) {
        func_0886C8AC(D_08A62C7C, arg1);
        arg0->unk1207 = 1;
        if ((func_08872F0C(D_08A62C7C) & 0xFF) == 1) {
            func_088966C0(arg0, 0xF);
        }
    }
}
