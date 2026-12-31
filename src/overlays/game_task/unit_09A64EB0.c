/* unit_09A64EB0: 0x09A64EB0-0x09A64F58, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A64EB0_game_task.
 */
#include "unk_sound.h"
#include "unk_area_tables.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct {
    u8 pad0[0x19];
    u8 b19;
    u8 b1A;
} Obj_09A64EB0;

extern Unk09CE4F10 D_09CE4F10_game_sub[];
extern Unk08A62D8C *D_08A62D8C;
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);

void func_09A64EB0_game_task(Obj_09A64EB0 *p, u16 id)
{
    Unk09CE4F10 *e = D_09CE4F10_game_sub;
    u8 *q;

    while (1) {
        if (e->area == 0xFFFF) {
            return;
        }
        if (e->area == id) {
            q = e->list;
            while (1) {
                if (q[0] == 0xFF) {
                    return;
                }
                if (q[0] == p->b1A) {
                    if (q[1] == p->b19) {
                        func_08883988(D_08A62D8C, q[2], q[3], 0, 0xE0, 1, 0, 0, 0);
                        return;
                    }
                }
                q += 4;
            }
        }
        e++;
    }
}
