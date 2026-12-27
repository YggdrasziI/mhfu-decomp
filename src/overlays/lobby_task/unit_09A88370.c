/* unit_09A88370: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A88370_lobby_task.
 */

typedef signed char s8;
#include "unk_shop.h"
#include "unk_save.h"
#include "unk_types_lobby_task.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09A44C60 *D_09A44C60;

Unk09A87D08_r *func_09A88370_lobby_task(Unk09B23820 *o, u8 i) {
    char *p;
    Unk09A87D08_r *q;

    if (*(u8 *)D_09A44C60->unk9B0[i].unk0 == 0) {
        return 0;
    }
    p = (char *)&D_09A44C60->unk94C->unk142300[i];
    if (*(s32 *)p == 0) {
        return 0;
    }
    *(char **)&o->unk78 = p;
    q = (Unk09A87D08_r *)(*(s32 *)p + (s32)p);
    if (q->unk0 & 0x1000000) {
        return 0;
    }
    return q;
}
