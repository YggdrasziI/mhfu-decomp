/* unit_09AB3110: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB3110_lobby_task.
 */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern void func_088D5C74(char *, s32, s32, s32);

/* Sets the position and heading, then starts the animation 0x730. */
void func_09AB3110_lobby_task(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(f32 *)(o + 0x200) = 11814.0f;
        *(f32 *)(o + 0x204) = 1.0f;
        *(f32 *)(o + 0x208) = 11034.0f;
        *(f32 *)(o + 0x20C) = 0.0f;
        *(s32 *)(o + 0x1F4) = 0xAAB;
        *(u16 *)(o + 0x320) = 0xAAB;
        *(f32 *)(o + 0x210) = *(f32 *)(o + 0x200);
        *(f32 *)(o + 0x214) = *(f32 *)(o + 0x204);
        *(f32 *)(o + 0x218) = *(f32 *)(o + 0x208);
        *(f32 *)(o + 0x21C) = *(f32 *)(o + 0x20C);
        func_088D5C74(o, 0x730, 0, 0);
        *(u8 *)(o + 0x1D5) += 1;
        break;
    case 1:
        break;
    }
}
