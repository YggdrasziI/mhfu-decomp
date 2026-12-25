/* unit_09ADF5B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADF5B8_lobby_task.
 */
#include "unk_empty.h"

typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;

typedef struct {
    char pad0[0x90];
    char *recipe; /* 0x90 */
    char pad94[2];
    s16 result;   /* 0x96 */
    u8 unknown;   /* 0x98 */
} Menu;

extern Unk08A62C50 *D_08A62C50;

extern char *func_0885B5B8(Unk08A62C50 *, s16, s16, s32, s32, s32);
extern u8 func_0885B718(Unk08A62C50 *, char *, s32, s32);

/* Looks up the recipe of two items and the item it gives. */
u8 func_09ADF5B8_lobby_task(Menu *m, u16 a, u16 b) {
    char *r = func_0885B5B8(D_08A62C50, a, b, 0, 1, 0);

    m->recipe = r;
    if (r == 0) {
        return 0;
    }
    if (func_0885B718(D_08A62C50, r, 0, 1) == 1) {
        m->result = *(s16 *)(m->recipe + 2);
        m->unknown = 0;
    } else {
        m->result = -1;
        m->unknown = 1;
    }
    return 1;
}
