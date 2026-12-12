/* unit_09B16BD0: 0x09B16BD0-0x09B16C60, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B16BD0_game_task.
 */

/* func_09B16BD0_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef short s16;

extern void func_08865E40(char *);

void func_09B16BD0_game_task(char *p, u8 mode) {
    char *q;

    p[0x7E8] = 0;
    p[0x7E9] = 0;
    p[0x7EA] = 0;
    p[0x7EB] = mode;
    q = p + 0x790;
    switch ((u8)p[0x7EB]) {
    case 0:
        q[0x59] = 1;
        q[0x5A] = 1;
        *(s16 *)(q + 0x56) = 0x16;
        break;
    case 1:
        q[0x59] = 1;
        *(s16 *)(q + 0x56) = 0x16;
        break;
    case 2:
        q[0x59] = 1;
        q[0x5A] = 1;
        *(s16 *)(q + 0x56) = 0x16;
        break;
    case 3:
        q[0x59] = 1;
        *(s16 *)(q + 0x56) = 0x16;
        break;
    }
    func_08865E40(p);
}
