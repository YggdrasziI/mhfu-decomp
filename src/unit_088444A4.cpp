/* unit_088444A4: 0x088444A4-0x08844578 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_player.h"
#include "unk_ui.h"
#include "unk_objects.h"

/* func_088444A4 */

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern u8 func_088D6AC8(UnkObj_A *, s32);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_088DA150(char *, short);
extern Unk09A4F0C4 *D_09A4F0C4;
void func_088444A4(Unk089CBBEC *arg0, Unk09A652A0 *arg1);
}

void func_088444A4(Unk089CBBEC *arg0, Unk09A652A0 *arg1) {
    u8 v;
    Unk088CE05C *e;

    arg0->unk5E7 = 0;
    v = func_088D6AC8(arg1, 0x39);
    if (v != 0) {
        if (v == 0x96) {
            arg0->unk5E7 = 4;
        } else {
            arg0->unk5E7 = 2;
        }
    }
    e = func_088DCEBC(D_09A4F0C4, 1);
    if ((arg1->unk10F8 | (arg1->unk62A | arg1->unk10F6)) != 0
        || (e != 0 && e->unk1E8 == 0xC && *(u16 *)((char *)e + 0x10F8) != 0)
        || func_088DA150((char *)arg1, 6)) {
        arg0->unk5E7 |= 1;
    }
}
