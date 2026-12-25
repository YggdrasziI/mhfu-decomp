/* unit_09C64BD0: 0x09C64BD0-0x09C64D0C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C64BD0_game_sub.
 * Owns the jump table jtbl_09CF9BC0_game_sub (6 words) in its .rodata.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef float f32;

typedef struct Obj {
    char pad0[0x4];
    struct Obj *next;
    struct Obj *prev;
    char *owner;
    char pad10[0x14];
    u8 kind;
} Obj;

extern Unk09D19760 *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern Obj *func_09C2DE08_game_sub(Unk09D19760 *, s32);
extern void func_09C56ED8_game_sub(Unk09D19760_19030_0 *);
extern void func_09C75620_game_sub(UnkObj_A *, u8, void *, float);

void func_09C64BD0_game_sub(char *owner, u8 kind) {
    Obj *o;
    Unk09D19760 *w;
    s32 id;

    if (owner != 0 && (func_08865BAC((UnkObj_A *)owner) & 0xFF)) {
        switch (kind) {
        case 0:
        case 1:
        case 3:
        case 4:
        case 5:
            id = *(u8 *)(owner + 0x1E8);
            break;
        case 2:
            id = 0xFF;
            break;
        }
        o = func_09C2DE08_game_sub(D_09D19760_game_sub, id);
        if (o != 0) {
            if (kind == 4) {
                func_09C75620_game_sub((UnkObj_A *)owner, 0xC, 0, 1.0f);
            }
            func_09C56ED8_game_sub((Unk09D19760_19030_0 *)o);
            o->owner = owner;
            o->kind = kind;
            w = D_09D19760_game_sub;
            o->prev = 0;
            o->next = 0;
            if (w->unk19030.unk0 != 0) {
                o->next = (Obj *)w->unk19030.unk0;
                w->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
            }
            w->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
            w->unk19030.unk4++;
        }
    }
}
