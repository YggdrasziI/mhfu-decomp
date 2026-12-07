/* unit_09ACE1E8: 0x09ACE1E8-0x09ACE278, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACE1E8_game_task.
 */

/* func_09ACE1E8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct Obj {
    char pad0[0x580];
    u16 h580;
    u8 b582;
    u8 pad583[5];
} Obj;

extern void func_09AD4940_game_task(Obj *, u8);

void func_09ACE1E8_game_task(Obj *o, u16 *src) {
    s32 i;
    u8 mask;
    u16 *p;
    Obj *s;

    mask = 0;
    i = 0;
    p = src;
    s = o;

    do {
        u16 v = (u16)((u32)*p >> 12);
        if (s->b582 < v) {
            mask |= (u8)(1 << i);
        }
        s->b582 = v;
        s->h580 = *p & 0xFFF;
        i++;
        p++;
        s = (Obj *)((char *)s + 8);
    } while (i < 8);
    *(u16 *)((char *)o + 0x5C0) = src[8];
    if ((mask & 0xFF) != 0) {
        func_09AD4940_game_task(o, mask);
    }
}
