/* unit_09D1CD20: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1CD20_em54.
 */
#include "unk_objects.h"
#include "unk_draw.h"
#pragma optimize_for_size off

typedef signed int s32;
typedef short s16;
typedef unsigned char u8;

typedef struct Part {
    char pad0[0x30];
    char *node;     /* 0x30 */
    char pad34[0x1C];
} Part;

typedef struct Obj {
    char pad0[0xD];
    u8 bD;
    char padE[0x76];
    char *node;     /* 0x84 */
    char pad88[0x78];
    Part parts[1];  /* 0x100 */
} Obj;

extern Unk089CBFFC *D_089CBFFC;
extern s16 D_09D350A0_em54[];
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern void func_09B671B0(char *, s32);

void func_09D1CD20_em54(Obj *o, s32 arg1) {
    s32 n;
    Part *p;
    s32 i;

    n = D_09D350A0_em54[o->bD];
    p = o->parts;

    for (i = 0; i < n; i++, p++) {
        if (p->node != 0) {
            switch (o->bD) {
            case 0:
            case 2:
                if ((s32)((*(s32 *)(p->node + 4) & 4) != 0) == 0) {
                    func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)p->node, p->node + 0x20, 0);
                    if ((u8)arg1 == 0) {
                        *(s32 *)(p->node + 4) |= 4;
                    }
                }
                break;
            }
        }
    }
    if (o->node != 0 && (s32)((*(s32 *)(o->node + 4) & 4) != 0) == 0) {
        func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)o->node, o->node + 0x20, 0);
        if ((u8)arg1 == 0) {
            *(s32 *)(o->node + 4) |= 4;
        }
    }
    func_09B671B0((char *)o, arg1);
}
