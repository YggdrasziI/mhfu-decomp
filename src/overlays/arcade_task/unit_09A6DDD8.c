/* unit_09A6DDD8: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6DDD8_arcade_task.
 */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern char *D_089CBBEC;

void func_09A6DDD8_arcade_task(char *arg0) {
    *(u8 *)(D_089CBBEC + 0x5FE) = 7;
    *(u16 *)(D_089CBBEC + 0x5FC) = 0;
    *(u8 *)(D_089CBBEC + 0x5DA) = 0;
    *(u8 *)(D_089CBBEC + 0x586) = 0;
    *(u8 *)(D_089CBBEC + 0x580) = 0xFF;
    *(s32 *)(D_089CBBEC + 0x528) &= ~0x10;
}
