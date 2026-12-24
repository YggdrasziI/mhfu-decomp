/* unit_09C898E0: 0x09C898E0-0x09C899B8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C898E0_game_sub.
 */
#include "unk_nodes.h"

/* func_09C898E0_game_sub: if the entity is non-null, allocates an object
 * (func_09C2ED18_game_sub), initialises it (func_09C56ED8_game_sub), stores
 * two bytes, a halfword and the entity, and pushes it at the head of the list
 * at D_09D19760_game_sub + 0x19030 (count at +0x19034).
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    char *ent;
    char pad10[0x14];
    u8 b24;
    char pad25[6];
    u8 b2B;
    char pad2C[0xE];
    s16 h3A;
} Obj;

extern Unk09D19760 *D_09D19760_game_sub;
extern Obj *func_09C2ED18_game_sub(Unk09D19760 *);
extern void func_09C56ED8_game_sub(Obj *);

void func_09C898E0_game_sub(char *ent, s32 h, s32 b) {
    Obj *o;
    Unk09D19760 *g;

    if (ent != 0) {
        o = func_09C2ED18_game_sub(D_09D19760_game_sub);
        if (o != 0) {
            func_09C56ED8_game_sub(o);
            o->b24 = b;
            o->b2B = 1;
            o->h3A = h;
            o->ent = ent;
            g = D_09D19760_game_sub;
            o->prev = 0;
            o->next = 0;
            if (g->unk19030.unk0 != 0) {
                o->next = (Obj *)g->unk19030.unk0;
                g->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
            }
            g->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
            g->unk19030.unk4++;
        }
    }
}
