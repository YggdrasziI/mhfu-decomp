/* unit_09A6F098: 0x09A6F098-0x09A6F138, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6F098_game_task.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern char *D_089CC438;
extern char *D_09A4F060;

extern s32 func_088564F8(char *);
extern u8 func_088C6ADC(char *);

s32 func_09A6F098_game_task(s32 arg0, u8 arg1) {
    u16 id = *(u16 *)(D_089CC438 + 0x6AF0E);

    if (id == func_088564F8(D_089CC438)) {
        return 0;
    }
    if (func_088C6ADC(D_09A4F060) == 1) {
        return 0;
    }
    if (arg1 == 1 && *(u8 *)(D_089CC438 + 0x38C) >= 2) {
        return 0;
    }
    return 1;
}
