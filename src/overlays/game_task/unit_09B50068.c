/* unit_09B50068: 0x09B50068-0x09B501B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B50068_game_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

extern void func_08865E40(char *);
extern void func_08865E94(char *);
extern void func_09B4E768_game_task(char *);

void func_09B50068_game_task(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x5F7) = 0;
        *(u8 *)(o + 0x280) = 2;
        func_08865E40(o);
        *(f32 *)(o + 0x244) = -10.0f;
        *(s32 *)(o + 0x414) = 30;
        break;
    case 1:
        *(u8 *)(o + 0x230) = (u32)(255.0f * ((30.0f - (f32)*(s32 *)(o + 0x414)) / 30.0f));
        func_08865E94(o);
        if (*(f32 *)(o + 0x204) < *(f32 *)(o + 0x2CC)) {
            *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2CC);
        } else if (*(f32 *)(o + 0x204) > 1000.0f + *(f32 *)(o + 0x2CC)) {
            *(f32 *)(o + 0x204) -= 20.0f;
        }
        if (--*(s32 *)(o + 0x414) <= 0) {
            *(s32 *)(o + 0x414) = 0;
            *(u8 *)(o + 0x1D5) += 1;
            *(u8 *)(o + 0x4B4) = 0;
            func_09B4E768_game_task(o);
            *(u8 *)(o + 0x230) = 0xFF;
        }
        break;
    }
}
