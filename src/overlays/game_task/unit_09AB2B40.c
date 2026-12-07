/* unit_09AB2B40: 0x09AB2B40-0x09AB2C08, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB2B40_game_task.
 */

typedef int s32;
typedef unsigned char u8;

extern char *D_08A62C5C;

extern char *func_09AB15D8_game_task(s32, u8);
extern void func_09AC4C30_game_task(char *);

char *func_09AB2B40_game_task(s32 a0, u8 a1)
{
    char *obj;
    char *base;

    obj = func_09AB15D8_game_task(a0, a1);
    if (obj == 0) {
        return obj;
    }
    base = D_08A62C5C;
    if (*(char **)(base + 0x80034) == 0) {
        *(char **)(base + 0x80034) = obj;
    } else {
        *(char **)(*(char **)(base + 0x80070) + 0x1C4) = obj;
        *(char **)(obj + 0x1C8) = *(char **)(base + 0x80070);
    }
    *(s32 *)(obj + 0x1C0) = 3;
    *(char **)(base + 0x80070) = obj;
    *(s32 *)(base + 0x800A0) += 1;
    *(u8 *)(obj + 0x1E8) = a1;
    func_09AC4C30_game_task(obj);
    return obj;
}
