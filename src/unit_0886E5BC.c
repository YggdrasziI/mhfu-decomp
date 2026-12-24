/* unit_0886E5BC: 0x0886E5BC-0x0886E6A8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 * Speed setting (`#pragma optimize_for_size off`): needed to match.
 */

#include "unk_quest.h"

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct {
    s32 flags;
    u16 id;
    s16 count;
} Ent;

extern void func_0886E0D8(Unk08A62C7C *, u16, s32);
extern void func_08873044(Unk08A62C7C *, u8, s32, s32);

s32 func_0886E5BC(Unk08A62C7C *obj, s32 arg1) {
    Ent *e;
    s32 i;
    char *p;
    s32 ret;

    ret = 0;
    e = (Ent *)&obj->unk728;
    i = 0;
    p = (char *)obj;
    for (; i < 2; i++, e++, p += 8) {
        if (e->flags & 0x60) {
            continue;
        }
        if ((e->flags & 0x11) == 0x11 && e->id == (u16)arg1) {
            if (--e->count <= 0) {
                func_0886E0D8(obj, i, 0x100);
                ret = 1;
            } else {
                func_08873044(obj, arg1, e->count, *(s16 *)(p + 0x73E));
            }
        }
    }
    return ret;
}
