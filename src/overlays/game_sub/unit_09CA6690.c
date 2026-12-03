/* unit_09CA6690: 0x09CA6690-0x09CA6704, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA6690_game_sub.
 */

/* func_09CA6690_game_sub: if the byte at 0 of e is zero, sets its halfword
 * at 2 to 1; otherwise reads D_09CF4E20_game_sub at the byte 0x2B of o:
 * 0xFF is stored as is, any other value is stored with the halfword at 2 set
 * to the byte 0x2A of o minus D_09CF4E30_game_sub[o->b2B], and o->b2B is
 * incremented. */

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;

extern u8 D_09CF4E20_game_sub[];
extern u16 D_09CF4E30_game_sub[];

typedef struct {
    u8 pad0[0x2A];
    u8 b2A; /* 0x2A */
    u8 b2B; /* 0x2B */
} Obj;

typedef struct {
    u8 b0;  /* 0x0 */
    u8 pad1;
    s16 h2; /* 0x2 */
} Ent;

void func_09CA6690_game_sub(Obj *o, Ent *e)
{
    u8 v;

    if (e->b0 == 0) {
        e->h2 = 1;
        return;
    }
    v = D_09CF4E20_game_sub[o->b2B];
    if (v == 0xFF) {
        e->b0 = 0xFF;
        return;
    }
    e->b0 = v;
    e->h2 = o->b2A - D_09CF4E30_game_sub[o->b2B];
    o->b2B++;
}
