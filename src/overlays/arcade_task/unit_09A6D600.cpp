/* unit_09A6D600: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6D600_arcade_task.
 */
#include "unk_objects.h"
#include "unk_task.h"
#include "unk_heap.h"
#include "unk_player.h"
#include "unk_quest.h"

typedef int s32;
typedef unsigned char u8;

extern "C" {
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09A0B540 *D_09A0B540;
extern Unk08A62C7C *D_08A62C7C;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_088DB534(Unk09A4F0C4 *, u8);
extern void func_088DBA0C(Unk09A4F0C4 *, s32);
extern char *func_08898898(Unk09A0B540 *, s32);
extern void func_08898748(Unk09A0B540 *, s32);
extern void func_08870D30(Unk08A62C7C *);
}

void Unk089BAD98::func_09A6D600_arcade_task() {
    s32 i;
    Unk088CE05C *o;

    i = 0;
    do {
        func_088DB534(D_09A4F0C4, i);
        o = func_088DCEBC(D_09A4F0C4, i);
        if (o != 0) {
            o->unk4 |= 4;
            func_088DBA0C(D_09A4F0C4, (u8)i);
        }
        i++;
    } while (i < 5);
    o = func_088DCEBC(D_09A4F0C4, 5);
    if (o != 0) {
        o->vfunc_24(0x2B9, o->vfunc_20(0x2B9), -1);
        o->unk4 &= ~4;
    }
    func_09A6AFE0_arcade_task(0);
    if (func_08898898(D_09A0B540, 0x11) != 0) {
        func_08898748(D_09A0B540, 0x11);
    }
    if (func_08898898(D_09A0B540, 0x17) != 0) {
        func_08898748(D_09A0B540, 0x17);
    }
    func_08870D30(D_08A62C7C);
}
