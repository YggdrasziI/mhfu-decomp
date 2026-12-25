/* unit_09AA48F8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA48F8_lobby_task.
 */
#include "unk_shop.h"
#include "unk_empty.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk08A62C50 *D_08A62C50;

extern s32 func_0885AED0(Unk08A62C50 *, u16);
extern s32 func_0885C33C(Unk08A62C50 *, u16);

s32 func_09AA48F8_lobby_task(Unk09B23698 *o, u16 id, s32 need) {
    if (id == 0) {
        return 1;
    }
    return (s16)func_0885AED0(D_08A62C50, id) + func_0885C33C(D_08A62C50, id) >= need;
}
