/* unit_09A6A5F0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6A5F0_lobby_task.
 */

/* Product of a percentage (D_09CD005F by kind) of the value of the entry of id
 * (D_09CD0042) and a count; 0 when the id has no entry. */
#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    char pad0[4];
    s8 b4;
    char pad5[1];
    s8 b6;
    s8 b7;
    s8 b8;
    char pad9[3];
    s8 order[5];
    u8 b11;
    u8 b12;
    char pad13[1];
    u16 h14;
    u16 h16;
    char pad18[2];
    u16 h1A;
    s8 id[5];
    u8 b21;
    u8 b22;
    char pad23[5];
    struct {
        u16 h0;
        u16 h2;
        u16 h4;
    } ent[1];
} Obj;

typedef struct {
    u16 h0;
    u16 h2;
} Pair;

extern u8 D_09CD005F[];
extern Pair D_09CD0042[];

extern s8 func_09A6BF60_lobby_task(Obj *, u16);

u16 func_09A6A5F0_lobby_task(Obj *o, u8 kind, u16 id, u8 n)
{
    s32 i;

    i = func_09A6BF60_lobby_task(o, id);
    if (i < 0) {
        return 0;
    }
    return n * (D_09CD005F[kind] * D_09CD0042[i].h0 / 100);
}
