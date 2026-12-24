/* unit_09C5B8E0: 0x09C5B8E0-0x09C5B9C8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C5B8E0_game_sub.
 */
#include "unk_objects.h"

/* func_09C5B8E0_game_sub: if the entity passes func_08865BAC, allocates an
 * object (func_09C2DA20_game_sub, with the entity byte at +0x1E8),
 * initialises it (func_09C56ED8_game_sub), stores the entity, two bytes and
 * 1.0f at +0x3C, and pushes it at the head of the list at
 * D_09D19760_game_sub + 0x19030 (count at +0x19034).
 */

typedef int s32;
typedef unsigned char u8;
typedef float f32;

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    char *ent;
    char pad10[0x14];
    u8 b24;
    char pad25[6];
    u8 b2B;
    char pad2C[0x10];
    s32 w3C;
} Obj;

typedef struct {
    Obj *head;
    s32 count;
} List;

extern char *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern Obj *func_09C2DA20_game_sub(char *, u8);
extern void func_09C56ED8_game_sub(Obj *);

void func_09C5B8E0_game_sub(char *ent, s32 a) {
    Obj *o;
    char *g;

    if (ent != 0 && (u8)func_08865BAC((UnkObj_A *)ent) != 0) {
        o = func_09C2DA20_game_sub(D_09D19760_game_sub, *(u8 *)(ent + 0x1E8));
        if (o != 0) {
            func_09C56ED8_game_sub(o);
            o->b24 = a;
            o->ent = ent;
            o->b2B = *(u8 *)(ent + 0x1E8);
            o->w3C = 0x3F800000;
            g = D_09D19760_game_sub;
            o->prev = 0;
            o->next = 0;
            if (((List *)(g + 0x19030))->head != 0) {
                o->next = ((List *)(g + 0x19030))->head;
                ((List *)(g + 0x19030))->head->prev = o;
            }
            ((List *)(g + 0x19030))->head = o;
            ((List *)(g + 0x19030))->count++;
        }
    }
}
