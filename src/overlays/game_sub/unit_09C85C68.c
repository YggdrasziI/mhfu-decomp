/* unit_09C85C68: 0x09C85C68-0x09C85D28, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C85C68_game_sub.
 */
/* func_09C85C68_game_sub: allocates an object (func_09C2EBA0_game_sub),
 * initialises it (func_09C56ED8_game_sub), stores a byte and 1.0f, and pushes
 * it at the head of the list at D_09D19760_game_sub + 0x19030 (count at
 * +0x19034). Returns the object, or 0.
 */

typedef int s32;
typedef unsigned char u8;
typedef float f32;

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    char pad0C[0x18];
    u8 b24;
    char pad25[0x17];
    f32 f3C;
} Obj;

typedef struct {
    Obj *head;
    s32 count;
} List;

extern char *D_09D19760_game_sub;
extern Obj *func_09C2EBA0_game_sub(char *);
extern void func_09C56ED8_game_sub(Obj *);

Obj *func_09C85C68_game_sub(s32 a) {
    Obj *o;
    char *g;

    o = func_09C2EBA0_game_sub(D_09D19760_game_sub);
    if (o == 0) {
        return 0;
    }
    func_09C56ED8_game_sub(o);
    o->b24 = a;
    o->f3C = 1.0f;
    g = D_09D19760_game_sub;
    o->prev = 0;
    o->next = 0;
    if (((List *)(g + 0x19030))->head != 0) {
        o->next = ((List *)(g + 0x19030))->head;
        ((List *)(g + 0x19030))->head->prev = o;
    }
    ((List *)(g + 0x19030))->head = o;
    ((List *)(g + 0x19030))->count++;
    return o;
}
