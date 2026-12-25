/* unit_09ADB4F8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADB4F8_lobby_task.
 * Same code as func_088DBE70 (src/unit_088DBE70.c) with other symbols and constants.
 */
#include "unk_shop.h"
#include "unk_files.h"

typedef int s32;

extern Unk09A4F0D0 *D_09A4F0D0;
extern void func_088DDF50(Unk09A4F0D0 *, char *);

void func_09ADB4F8_lobby_task(Unk09B23A98 *arg0, char *arg1) {
    func_088DDF50(D_09A4F0D0, arg1 + 0x10);
}
