/* unit_09A9EEF8: 0x09A9EEF8-0x09A9F0F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9EEF8_game_task.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern char *D_089CC438;

extern void func_09A6F4C0_game_task(char *obj, s32 arg1, s16 a, s16 b);
extern s32 func_08864408(char *, s32, f32);
extern void func_088D5C74(char *, s32, s32, s32);
extern s32 func_08864348(char *, s32, f32);
extern s32 func_09AA99B0_game_task(char *, s32);
extern void func_09A67778_game_task(char *, u16, s32, s32);
extern void func_09AA9BA8_game_task(char *);
extern void func_09AA9810_game_task(char *, s32);

void func_09A9EEF8_game_task(char *obj, s32 arg1) {
    *(s16 *)(obj + 0x2BA) = 2;
    if (arg1 == 0) {
        *(s32 *)(obj + 0x94) = 0x3FCCCCCD;
        *(s32 *)(obj + 0xD4) = 0x3FCCCCCD;
    } else {
        *(s32 *)(obj + 0x94) = 0x40266666;
        *(s32 *)(obj + 0xD4) = 0x40266666;
    }
    if (*(u8 *)(obj + 0x1D5) == 0) {
        *(u8 *)(obj + 0x1D5) = *(u8 *)(obj + 0x1D5) + 1;
        func_09A6F4C0_game_task(obj, 2, 0, 0);
        *(u8 *)(obj + 0x29C) = 0;
        if (*(u16 *)(obj + 0x324) != 0x23) {
            if (*(u16 *)(obj + 0x324) == 0x22) {
                if (func_08864408(obj + 0x80, 0, 86.0f)) {
                    func_088D5C74(obj, 0x23, 0, 0x2C);
                } else {
                    func_088D5C74(obj, 0x23, 0, 0);
                }
            } else {
                func_088D5C74(obj, 0x23, 4, 0);
            }
        }
    } else if ((u8)func_08864348(obj + 0x80, 0, 0.0f) || (u8)func_08864348(obj + 0x80, 0, 44.0f)) {
        if ((s32)(*(u16 *)(obj + 0x1E6) == *(u8 *)(D_089CC438 + 0x28)) == 1) {
            if ((u8)func_09AA99B0_game_task(obj, 1) == 0) {
                func_09A67778_game_task(obj, 0, 0x27, 0);
            } else if (arg1 == 1) {
                func_09AA9BA8_game_task(obj);
            }
        }
    }
    if (*(s16 *)(obj + 0x55A) <= 0) {
        func_09A67778_game_task(obj, 0, 0x30, 0);
        return;
    }
    if (*(f32 *)(obj + 0x204) <= *(f32 *)(obj + 0x2CC)) {
        func_09A67778_game_task(obj, 0, 0x2A, 0);
    }
    func_09AA9810_game_task(obj, 1);
}
