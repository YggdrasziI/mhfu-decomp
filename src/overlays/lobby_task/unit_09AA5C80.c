/* unit_09AA5C80: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA5C80_lobby_task.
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
extern u16 func_0885ACA8(Unk08A62C50 *, u16, s16);
extern s16 func_0885B9E0(Unk08A62C50 *, u16, s16);

void func_09AA5C80_lobby_task(Unk09B23698 *o, u16 id, s32 n) {
    s16 have;

    if (id != 0) {
        have = func_0885AED0(D_08A62C50, id);
        if (have >= n) {
            func_0885ACA8(D_08A62C50, id, -n);
        } else {
            n -= have;
            func_0885ACA8(D_08A62C50, id, -have);
            func_0885B9E0(D_08A62C50, id, n);
        }
    }
}
