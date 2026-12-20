/* unit_09A80000: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A80000_lobby_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    u32 price;
    char pad04[0x14];
} Item;

extern Item D_0899D1A4[];
extern u8 func_09A7FCD8_lobby_task(char *);
extern u8 func_09A800E0_lobby_task(char *, u32);

u8 func_09A80000_lobby_task(char *o, u16 id, s16 n) {
    if (func_09A7FCD8_lobby_task(o) == 1) {
        if (func_09A800E0_lobby_task(o, n * (D_0899D1A4[id].price >> 1)) == 0) {
            return 0;
        }
    } else {
        if (func_09A800E0_lobby_task(o, n * D_0899D1A4[id].price) == 0) {
            return 0;
        }
    }
    return 1;
}
