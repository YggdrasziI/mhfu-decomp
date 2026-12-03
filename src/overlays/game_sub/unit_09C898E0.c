/* unit_09C898E0: 0x09C898E0-0x09C899B8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C898E0_game_sub.
 */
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

typedef struct {
    Obj *head;
    s32 count;
} List;

extern char *D_09D19760_game_sub;
extern Obj *func_09C2ED18_game_sub(char *);
extern void func_09C56ED8_game_sub(Obj *);

void func_09C898E0_game_sub(char *ent, s32 h, s32 b) {
    Obj *o;
    char *g;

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
            if (((List *)(g + 0x19030))->head != 0) {
                o->next = ((List *)(g + 0x19030))->head;
                ((List *)(g + 0x19030))->head->prev = o;
            }
            ((List *)(g + 0x19030))->head = o;
            ((List *)(g + 0x19030))->count++;
        }
    }
}
