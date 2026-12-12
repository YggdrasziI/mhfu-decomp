/* unit_09B5B1B0: 0x09B5B1B0-0x09B5B1F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5B1B0_game_task.
 */

/* func_09B5B1B0_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef short s16;

extern void func_08865E40(char *);

void func_09B5B1B0_game_task(char *self, u8 arg1) {
    char *p;

    self[0x7C0] = 0;
    self[0x7C1] = 0;
    self[0x7C2] = 0;
    self[0x7C3] = arg1;
    p = self + 0x790;
    switch (*(u8 *)(self + 0x7C3)) {
    case 0:
        p[0x31] = 1;
        p[0x32] = 1;
        *(s16 *)(p + 0x34) = 0;
        break;
    }
    func_08865E40(self);
}
