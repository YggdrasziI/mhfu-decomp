/* unit_09C97E70: overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C97E70_game_sub.
 */

/* func_09C97E70_game_sub: when owner is set, allocates an object with
 * func_09C2F468_game_sub, initialises it (func_09C56ED8_game_sub), stores
 * the owner, the kind byte, a halfword from the owner and a float, and
 * pushes it at the head of the list at D_09D19760_game_sub + 0x19030
 * (count at +0x19034). */

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef float f32;

typedef struct Obj {
    char pad0[0x4];
    struct Obj *next;
    struct Obj *prev;
    char *owner;
    char pad10[0x14];
    u8 kind;
    char pad25[0x15];
    s16 unk3A;
    f32 unk3C;
} Obj;

extern char *D_09D19760_game_sub;
extern Obj *func_09C2F468_game_sub(char *);
extern void func_09C56ED8_game_sub(char *);

void func_09C97E70_game_sub(char *owner, u8 kind, f32 f) {
    Obj *o;
    char *w;

    if (owner != 0) {
        o = func_09C2F468_game_sub(D_09D19760_game_sub);
        if (o != 0) {
            func_09C56ED8_game_sub((char *)o);
            o->owner = owner;
            o->kind = kind;
            o->unk3A = *(s32 *)(owner + 0x1F4);
            o->unk3C = f;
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
