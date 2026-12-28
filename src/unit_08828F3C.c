/* unit_08828F3C: 0x08828F3C-0x0882900C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_equip.h"
#include "unk_empty.h"
#include "unk_ui.h"
#include "unk_types_boot.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk08A62C50 *D_08A62C50;
extern Unk0899D198 D_0899D198[];

extern u8 func_0885B718(Unk08A62C50 *, Unk089A47D0 *, s32, s32);
extern u8 func_0885C124(Unk08A62C50 *, Unk089A47D0 *);

s32 func_08828F3C(Unk089CBBEC *arg0, Unk089CC438_390 *arg1) {
    Unk089A47D0 *e = arg0->unk5A8;
    s32 n;

    if (e != 0) {
        if (arg1->unk0 != e->unk2) {
            return -1;
        }
        if (func_0885B718(D_08A62C50, e, 0, 0) == 0) {
            return -1;
        }
        n = D_0899D198[arg1->unk0].unk3 - arg1->unk2;
        if (n <= 0) {
            return 0;
        }
        if (n < func_0885C124(D_08A62C50, arg0->unk5A8)) {
            return 1;
        }
        return 2;
    }
    return -1;
}
