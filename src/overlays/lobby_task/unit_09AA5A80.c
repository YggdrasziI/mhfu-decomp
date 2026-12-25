/* unit_09AA5A80: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA5A80_lobby_task.
 */
#include "unk_shop.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

#pragma optimize_for_size off

typedef struct { u16 id; s16 n; } Mat;
typedef struct { u8 unk0; u8 group; char pad2[2]; Mat mat[4]; char pad14[6]; } RecA;
typedef struct { Mat mat[4]; char pad10[12]; } RecB;

extern RecA D_0894932C[];
extern RecA D_0893B818[];
extern RecB D_0894F9C4[];
extern RecB D_0895778C[];
extern RecB D_08959F08[];

extern void func_09AA5C80_lobby_task(Unk09B23698 *, u16, s32);
extern s32 func_09AA65F8_lobby_task(Unk09B23698 *, u8, u16);

void func_09AA5A80_lobby_task(Unk09B23698 *o) {
    Unk09B23698_6C *e = &o->unk10[o->unk40];
    RecB *m;
    s32 i;

    switch (o->unk24) {
    case 0:
        switch (o->unk25) {
        case 0: {
            RecA *r = &D_0894932C[e->unkE];
            for (i = 0; i < 4; i++) {
                if (r->mat[i].id != 0) {
                    func_09AA5C80_lobby_task(o, r->mat[i].id, r->mat[i].n);
                }
            }
            break;
        }
        case 1: {
            RecB *r;
            u8 kind = e->unkA;
            u16 id = e->unkC;
            if (kind == 5) {
                r = &D_0894F9C4[id];
            } else if ((u8)func_09AA65F8_lobby_task(o, kind, id) == 1) {
                r = &D_0895778C[id];
            } else {
                r = 0;
            }
            if (r != 0) {
                for (i = 0; i < 4; i++) {
                    if (r->mat[i].id != 0) {
                        func_09AA5C80_lobby_task(o, r->mat[i].id, r->mat[i].n);
                    }
                }
            }
            break;
        }
        }
        break;
    case 1:
        switch (o->unk25) {
        case 0: {
            RecA *r = &D_0893B818[o->unk6C[o->unk40].unkE];
            for (i = 0; i < 4; i++) {
                if (r->mat[i].id != 0) {
                    func_09AA5C80_lobby_task(o, r->mat[i].id, r->mat[i].n);
                }
            }
            break;
        }
        case 1:
            m = &D_08959F08[e->unkE];
            func_09AA5C80_lobby_task(o, m->mat[0].id, m->mat[0].n);
            break;
        }
        break;
    }
}
