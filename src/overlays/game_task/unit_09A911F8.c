/* unit_09A911F8: 0x09A911F8-0x09A91358, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A911F8_game_task.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_088D5C74(char *, s32, s32, s32);
extern s32 func_08864408(char *, s32, f32);
void func_09A677F8_game_task(char *arg0, s32 arg1, s32 arg2, s32 arg3);

void func_09A911F8_game_task(char *obj) {
    *(s16 *)(obj + 0x2BA) = 10;
    *(s16 *)(obj + 0x35E) = 10;
    switch (*(u8 *)(obj + 0x1D5)) {
    case 0:
        *(u8 *)(obj + 0x1D5) += 1;
        func_088D5C74(obj, 0xDE, 0, 0);
        *(u8 *)(obj + 0x280) = 2;
        *(u8 *)(obj + 0x276) = 10;
        break;
    case 1:
        *(u8 *)(obj + 0x276) = 10;
        if (func_08864408(obj + 0x80, 0, 28.0f) != 0) {
            *(f32 *)(obj + 0x204) -= 4.0f;
        }
        if (*(f32 *)(obj + 0x204) < *(f32 *)(obj + 0x2CC)) {
            *(f32 *)(obj + 0x204) = *(f32 *)(obj + 0x2CC);
        }
        if (!(*(u16 *)(obj + 0xBC) & 1)) {
            *(u8 *)(obj + 0x1D5) += 1;
            func_088D5C74(obj, 0xD1, 0, 0x46);
            *(u8 *)(obj + 0x280) = 0;
            *(u8 *)(obj + 0x276) = 0;
        }
        break;
    case 2:
        if (!(*(u16 *)(obj + 0xBC) & 1)) {
            *(u8 *)(obj + 0x1D5) += 1;
            func_088D5C74(obj, 0xD8, 0, 0);
        }
        break;
    case 3:
    default:
        if (!(*(u16 *)(obj + 0xBC) & 1)) {
            func_09A677F8_game_task(obj, 0, 6, 0);
        }
        break;
    }
}
