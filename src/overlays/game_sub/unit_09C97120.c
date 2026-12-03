/* func_09C97120_game_sub: if the entity passes func_09C97D50_game_sub,
 * allocates an object (func_09C2F330_game_sub), initialises it
 * (func_09C56ED8_game_sub), fills its fields and pushes it at the head of the
 * list at D_09D19760_game_sub + 0x19030 (count at +0x19034).
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    char *ent;
    s32 w10;
    f32 f14;
    f32 f18;
    char pad1C[8];
    u8 b24;
    char pad25[0x13];
    u16 h38;
    u16 h3A;
    f32 f3C;
    u8 b40;
    char pad41[7];
    s32 flags;
} Obj;

typedef struct {
    Obj *head;
    s32 count;
} List;

extern char *D_09D19760_game_sub;
extern s32 func_09C97D50_game_sub(char *, s32);
extern Obj *func_09C2F330_game_sub(char *);
extern void func_09C56ED8_game_sub(Obj *);

void func_09C97120_game_sub(char *ent, s32 a, s32 b, f32 x, f32 y, s32 c) {
    Obj *o;
    char *g;

    if (ent != 0 && (u8)func_09C97D50_game_sub(ent, c) != 0) {
        o = func_09C2F330_game_sub(D_09D19760_game_sub);
        if (o != 0) {
            func_09C56ED8_game_sub(o);
            o->ent = ent;
            o->b40 = *(u16 *)(ent + 0x1E6);
            o->b24 = a;
            o->h38 = c;
            o->w10 = 0;
            o->f14 = x;
            o->f18 = 25.0f;
            o->f3C = y;
            o->h3A = b;
            o->flags |= 4;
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
