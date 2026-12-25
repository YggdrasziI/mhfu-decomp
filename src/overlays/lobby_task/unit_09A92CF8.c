/* unit_09A92CF8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A92CF8_lobby_task.
 */

#include "unk_lobby_parts.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Entry {
    u16 id;
    u16 bag;      /* count held in the bag */
    u16 unk4;
} Entry;

typedef struct Used {
    u16 id;
    u16 bag;
    u16 box;
} Used;

void func_09A92CF8_lobby_task(Unk09B22D70_12BB0 *o, u16 id, u16 bag, u16 box) {
    ((Used *)&o->unk6)[o->unk48].id = id;
    ((Used *)&o->unk6)[o->unk48].bag = bag;
    ((Used *)&o->unk6)[o->unk48].box = box;
    o->unk48++;
}
