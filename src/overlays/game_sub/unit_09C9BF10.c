/* unit_09C9BF10: 0x09C9BF10-0x09C9C018, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C9BF10_game_sub.
 */
#include "unk_objects.h"

/* func_09C9BF10_game_sub: if the entity passes func_08865BAC, allocates an
 * object (func_09C2F810_game_sub), initialises it (func_09C56ED8_game_sub),
 * stores the entity, a byte, a float, two halfwords and the entity byte at
 * 0x1E8, and pushes it at the head of the list at D_09D19760_game_sub +
 * 0x19030 (count at +0x19034).
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    char *owner;
    char pad10[0x24 - 0x10];
    u8 b24;
    char pad25[0x3A - 0x25];
    s16 h3A;
    f32 f3C;
    char pad40[0x460 - 0x40];
    u8 b460;
    char pad461[3];
    s16 h464;
} Obj;

typedef struct {
    Obj *head;
    s32 count;
} List;

extern char *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern Obj *func_09C2F810_game_sub(char *);
extern void func_09C56ED8_game_sub(Obj *);

void func_09C9BF10_game_sub(char *e, s32 b, s32 c, s32 d, f32 f) {
    Obj *o;
    char *g;

    if ((u8)func_08865BAC((UnkObj_A *)e) != 0) {
        o = func_09C2F810_game_sub(D_09D19760_game_sub);
        if (o != 0) {
            func_09C56ED8_game_sub(o);
            o->owner = e;
            o->b24 = b;
            o->f3C = f;
            o->h3A = d;
            o->h464 = c;
            o->b460 = *(u8 *)(e + 0x1E8);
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
