/* unit_09C69870: 0x09C69870-0x09C69964, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C69870_game_sub.
 */
#include "unk_objects.h"

/* func_09C69870_game_sub: if the entity passes func_08865BAC, allocates an
 * object (func_09C2E208_game_sub), initialises it (func_09C56ED8_game_sub),
 * stores the entity, two bytes and a float into it, and pushes it at the
 * head of the list at D_09D19760_game_sub + 0x19030 (count at +0x19034).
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
    f32 f3C;
} Obj;

typedef struct {
    Obj *head;
    s32 count;
} List;

extern char *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern Obj *func_09C2E208_game_sub(char *);
extern void func_09C56ED8_game_sub(Obj *);

void func_09C69870_game_sub(char *ent, s32 a, s32 b, f32 f) {
    Obj *o;
    char *g;

    if (ent != 0 && (u8)func_08865BAC((UnkObj_A *)ent) != 0) {
        o = func_09C2E208_game_sub(D_09D19760_game_sub);
        if (o != 0) {
            func_09C56ED8_game_sub(o);
            o->ent = ent;
            o->b24 = a;
            o->b2B = b;
            o->f3C = f;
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
