/* unit_08823174: 0x08823174-0x088232A0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_tables.h"
#include "unk_equip.h"
#include "unk_empty.h"
#include "unk_ui.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;

extern Unk08A62C54 *D_08A62C54;
extern u8 D_08938600[];
extern void *func_0885CA50(Unk08A62C54 *, Unk089CC438_4C0 *);
extern u8 func_0885CD18(Unk08A62C54 *arg0, u8 arg1, u16 arg2);
extern s16 func_088DA398(UnkObj_A *, u8);

void func_08823174(Unk089CBBEC *arg0, UnkObj_A *arg1, Unk089CC438_4C0 *arg2, s16 *arg3, s16 *arg4, s16 *arg5) {
    void *e;

    *arg4 = -1;
    if (arg2->unk1 == 5) {
        e = func_0885CA50(D_08A62C54, arg2);
        *arg5 = ((UnkRec24 *)e)->unkC;
        if (((UnkRec24 *)e)->unkE != 0) {
            *arg4 = ((UnkRec24 *)e)->unkE - 1;
        } else if (((UnkRec24 *)e)->unk10 != 0) {
            *arg4 = ((UnkRec24 *)e)->unk10 + 4;
        }
    } else {
        e = func_0885CA50(D_08A62C54, arg2);
        *arg5 = ((UnkRec28 *)e)->unkA;
        if (func_0885CD18(D_08A62C54, arg2->unk1, arg2->unk2) == 10) {
            if (((UnkRec28 *)e)->unk11 != 0) {
                *arg4 = ((UnkRec28 *)e)->unk11 - 1;
            }
        }
    }
    if (*arg4 >= 0) {
        *arg3 = func_088DA398(arg1, D_08938600[*arg4]);
    }
}
