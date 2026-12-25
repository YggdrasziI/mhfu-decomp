/* unit_09ADB410: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADB410_lobby_task.
 */
#include "unk_shop.h"
#include "unk_files.h"
#include "unk_game.h"

/* Requests the resource 0x150B + arg1 in the slot arg1 + 0x10; the resource of
 * slot 4 also depends on the byte at +0x6A5EB of D_089CC438. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0D0 *D_09A4F0D0;
extern void func_088DDBD8(Unk09A4F0D0 *, s32, u16, s32);

static inline u16 res_id(u8 i) {
    u16 id = i + 0x150B;

    if (i == 4) {
        id += D_089CC438->unk4A0.unk6A14B;
    }
    return id;
}

void func_09ADB410_lobby_task(Unk09B23A98 *arg0, u8 arg1) {
    s32 slot = arg1 + 0x10;

    if (arg1 == 4) {
        func_088DDBD8(D_09A4F0D0, slot, res_id(arg1), 0x43000);
    } else {
        func_088DDBD8(D_09A4F0D0, slot, res_id(arg1), 0);
    }
}
