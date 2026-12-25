/* unit_09A91E08: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A91E08_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_empty.h"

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

extern Unk08A62C50 *D_08A62C50;

extern s32 func_0885AED0(Unk08A62C50 *, u16);
extern s32 func_0885C33C(Unk08A62C50 *, u16);

u8 func_09A91E08_lobby_task(Unk09B22D70_12BB0 *o, u16 id) {
    if (id == 0x43 || id == 0x44) {
        return 1;
    }
    if (id == 0x89) {
        if ((s16)func_0885AED0(D_08A62C50, 0x89) + func_0885C33C(D_08A62C50, 0x89) >= 5) {
            return 1;
        }
    }
    return 0;
}
