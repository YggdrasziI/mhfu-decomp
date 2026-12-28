/* unit_09A85B08: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A85B08_lobby_task.
 */
#include "unk_shop.h"
#include "unk_models.h"
#include "unk_player.h"
#include "unk_classes.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

/* Hides the object at +0x9E0C and restarts the step at +0x2B. */

extern Unk08A62C5C *D_08A62C5C;
extern Unk09A4F0C4 *D_09A4F0C4;
extern void func_08868778(Unk08A62C5C *, Unk089BAFB8 *);
extern void func_088DB534(Unk09A4F0C4 *, u8);
extern void func_09A85AE8_lobby_task(Unk09B23698 *, s32);

void func_09A85B08_lobby_task(Unk09B23698 *arg0) {
    func_08868778(D_08A62C5C, arg0->unk9E0C);
    func_088DB534(D_09A4F0C4, 1);
    func_09A85AE8_lobby_task(arg0, 1);
    arg0->unk9E1A = 0;
}
