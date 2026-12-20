/* unit_09AB1B20: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB1B20_lobby_task.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern char *D_09CFB898;
extern void func_08865ADC(char *, s32, s32, s32);
extern void func_088D5C74(char *, s32, s32, s32);
extern void func_09C1BF90(char *);

/* Steps the state +0x1D5 through three animations. */
void func_09AB1B20_lobby_task(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(s32 *)(o + 0x3F4) = 0;
        func_08865ADC(o, 1, 0, 0);
        func_088D5C74(o, 0x648, -4, 0);
        *(u8 *)(o + 0x1D5) += 1;
        break;
    case 1:
        if ((*(u16 *)(o + 0xBC) & 1) == 0) {
            func_088D5C74(o, 0x642, 4, 0);
            *(u8 *)(o + 0x1D5) += 1;
        }
        break;
    case 2:
        if ((*(u16 *)(o + 0xBC) & 1) == 0) {
            func_09C1BF90(D_09CFB898);
            func_088D5C74(o, 0x649, 4, 0);
            *(u8 *)(o + 0x1D5) += 1;
        }
        break;
    case 3:
        break;
    }
}
