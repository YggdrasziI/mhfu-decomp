/* unit_09ACE0D8: 0x09ACE0D8-0x09ACE1E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACE0D8_game_task.
 */

/* func_09ACE0D8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct Ent {
    s16 h;
    u8 b;
    u8 pad[5];
} Ent;

typedef struct Obj {
    char pad[0x580];
    Ent e[9];
} Obj;

void func_09ACE0D8_game_task(Obj *p, u16 *out) {
    out[0] = (u16)((p->e[0].b << 12) & 0xF000) | (p->e[0].h & 0xFFF);
    out[1] = (u16)((p->e[1].b << 12) & 0xF000) | (p->e[1].h & 0xFFF);
    out[2] = (u16)((p->e[2].b << 12) & 0xF000) | (p->e[2].h & 0xFFF);
    out[3] = (u16)((p->e[3].b << 12) & 0xF000) | (p->e[3].h & 0xFFF);
    out[4] = (u16)((p->e[4].b << 12) & 0xF000) | (p->e[4].h & 0xFFF);
    out[5] = (u16)((p->e[5].b << 12) & 0xF000) | (p->e[5].h & 0xFFF);
    out[6] = (u16)((p->e[6].b << 12) & 0xF000) | (p->e[6].h & 0xFFF);
    out[7] = (u16)((p->e[7].b << 12) & 0xF000) | (p->e[7].h & 0xFFF);
    out[8] = p->e[8].h;
}
