/* func_09AD85A8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

void func_09AD85A8_game_task(char *p, u8 *q) {
    u8 k = *(u8 *)(p + 0x1E8);

    if (k == 0x59) {
        *(u16 *)(p + 0x77A) = 0x138;
    } else if (k == 0x35) {
        *(u16 *)(p + 0x77A) = 0x208;
    } else if (k == 0x4B || k == 0x51) {
        *(u16 *)(p + 0x77A) = 0x270;
    } else if (*q == 0) {
        *(u16 *)(p + 0x77A) = 0x340;
    } else if ((s32)((*(s32 *)(p + 0x638) & 0x20) != 0) == 0) {
        *(u16 *)(p + 0x77A) = 0x208;
    } else {
        *(u16 *)(p + 0x77A) = 0x138;
    }
}
