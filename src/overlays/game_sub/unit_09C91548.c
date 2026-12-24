/* unit_09C91548: 0x09C91548-0x09C91624, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C91548_game_sub.
 */
#include "unk_objects.h"

/* unit_09C91548: overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C91548_game_sub.
 */

/* func_09C91548_game_sub: when owner is set and func_08865BAC(owner) is
 * true, allocates an object with func_09C2EF88_game_sub, initialises it
 * (func_09C56ED8_game_sub), stores the owner, a byte from owner + 0x1E6,
 * the kind byte, and pushes it at the head of the list at
 * D_09D19760_game_sub + 0x19030 (count at +0x19034). */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct Obj {
    char pad0[0x4];
    struct Obj *next;
    struct Obj *prev;
    char *owner;
    char pad10[0x14];
    u8 kind;
    char pad25[0x1B];
    u8 unk40;
} Obj;

extern char *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern Obj *func_09C2EF88_game_sub(char *);
extern void func_09C56ED8_game_sub(char *);

void func_09C91548_game_sub(char *owner, u8 kind) {
    Obj *o;
    char *w;

    if (owner != 0 && (func_08865BAC((UnkObj_A *)owner) & 0xFF)) {
        o = func_09C2EF88_game_sub(D_09D19760_game_sub);
        if (o != 0) {
            func_09C56ED8_game_sub((char *)o);
            o->owner = owner;
            o->unk40 = *(u16 *)(owner + 0x1E6);
            o->kind = kind;
            w = D_09D19760_game_sub;
            o->prev = 0;
            o->next = 0;
            if (*(Obj **)(w + 0x19030) != 0) {
                o->next = *(Obj **)(w + 0x19030);
                (*(Obj **)(w + 0x19030))->prev = o;
            }
            *(Obj **)(w + 0x19030) = o;
            (*(s32 *)(w + 0x19034))++;
        }
    }
}
