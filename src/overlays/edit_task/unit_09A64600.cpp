/* unit_09A64600: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A64600_edit_task.
 */
#include "unk_task.h"
#include "unk_empty.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern Unk08A62C54 *D_08A62C54;
extern Unk089CC438 *D_089CC438;
extern void func_08857C18(Unk089CC438 *);
extern void func_08857C24(Unk089CC438 *);
extern s32 func_0885DD38(Unk08A62C54 *, Unk089CC438_4C0 *);
extern void func_0884FBA4(Unk089CC438 *, s32);
}

void Unk089BAA80::func_09A64600_edit_task(Unk089CC438_4C0 *arg1, s32 arg2) {
    s32 i;

    func_08857C18(D_089CC438);
    for (i = 0; i < arg2; i++) {
        func_0884FBA4(D_089CC438, func_0885DD38(D_08A62C54, arg1));
        arg1++;
    }
    func_08857C24(D_089CC438);
}
