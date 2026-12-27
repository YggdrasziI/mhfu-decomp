/* unit_09A88478: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A88478_lobby_task.
 */

#include "unk_shop.h"
#include "unk_types_lobby_task.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern char D_08A5C440[];

extern void memcpy(void *, void *, s32);
extern Unk09A87D08_r *func_09A88400_lobby_task(Unk09B23820 *, u16);

void func_09A88478_lobby_task(Unk09B23820 *o) {
    if (o->unk58 >= 60000) {
        func_09A88400_lobby_task(o, o->unk58);
        memcpy(D_08A5C440, ((char *)o->unk78), 0x6800);
    }
}
