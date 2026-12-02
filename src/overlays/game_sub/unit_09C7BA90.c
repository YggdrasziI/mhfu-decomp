/* unit_09C7BA90: 0x09C7BA90-0x09C7BBA8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C7BA90_game_sub.
 */
/* func_09C7BA90_game_sub: allocates an object (func_09C2E958_game_sub),
 * pushes it at the head of the list at D_09D19760_game_sub + 0x19030 (count
 * at +0x19034), initialises it (func_09C56ED8_game_sub), then stores two
 * bytes, a half-word, a float, a 3-float vector and a byte into it.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    char pad0C[4];
    f32 x, y, z;
    char pad1C[8];
    u8 b24;
    char pad25[5];
    u8 b2A;
    u8 b2B;
    char pad2C[0xE];
    s16 h3A;
    f32 f3C;
    char pad40[0x2F0];
    u8 b330;
} Obj;

typedef struct {
    Obj *head;
    s32 count;
} List;

extern char *D_09D19760_game_sub;
extern Obj *func_09C2E958_game_sub(char *);
extern void func_09C56ED8_game_sub(Obj *);

void func_09C7BA90_game_sub(f32 *pos, s32 a, s32 h, s32 b, f32 f, s32 c) {
    Obj *o;
    char *g;

    o = func_09C2E958_game_sub(D_09D19760_game_sub);
    if (o != 0) {
        g = D_09D19760_game_sub;
        o->prev = 0;
        o->next = 0;
        if (((List *)(g + 0x19030))->head != 0) {
            o->next = ((List *)(g + 0x19030))->head;
            ((List *)(g + 0x19030))->head->prev = o;
        }
        ((List *)(g + 0x19030))->head = o;
        ((List *)(g + 0x19030))->count++;
        func_09C56ED8_game_sub(o);
        o->b24 = a;
        o->h3A = h;
        o->f3C = f;
        o->b2A = b;
        o->b2B = 0xFF;
        o->x = pos[0];
        o->y = pos[1];
        o->z = pos[2];
        o->b330 = c;
    }
}
