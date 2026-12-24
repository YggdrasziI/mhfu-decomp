/* unit_09A64F58: 0x09A64F58-0x09A65018, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A64F58_game_task.
 */
#include "unk_stage.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct {
    u16 k0;
    u16 k1;
    u16 v;
    u8 b;
    u8 pad;
} E09CE4C78;

typedef struct {
    u16 a;
    u16 b;
} E09CE4848;

typedef struct {
    char pad0[0xC];
    u16 fC;
    char padE[2];
    s32 f10;
    char pad14[5];
    u8 f19;
    char pad1A[6];
    u16 f20;
} T;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern E09CE4C78 D_09CE4C78[];
extern E09CE4848 D_09CE4848[];

void func_09A64F58_game_task(T *p) {
    u16 k;
    E09CE4C78 *e;
    E09CE4848 *t;
    e = D_09CE4C78;
    k = D_089CC438->unk6AF0E;
    p->f20 = p->fC;
    t = (E09CE4848 *)(s32)D_09CE4848;
    p->fC = t[D_09A4F060->unk288].a;
    p->f10 = ((E09CE4848 *)((s32)t + D_09A4F060->unk288 * 4))->b;
    if (p->f19 != 0 && e->k0 != 0xFFFF) {
        do {
            if (e->k0 == k && e->k1 == p->f19) {
                p->fC = e->v;
                p->f10 = e->b;
                return;
            }
            e++;
        } while (e->k0 != 0xFFFF);
    }
}
