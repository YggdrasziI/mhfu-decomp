/*
 * game_task.ovl unit at 0x09B1F5B8 (bounds are a hypothesis).
 */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228_game_task(char *, s32, s32, s32);
extern void func_09B27728_game_task(char *);

void func_09B1F5B8_game_task(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        func_09AC5228_game_task(o, 6, 0, 0);
        break;
    case 1:
        if (!(u8)((*(u16 *)(o + 0xBC) & 1) != 0)) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09B27728_game_task(o);
        }
        break;
    }
}
