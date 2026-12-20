/* unit_09D262C0: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D262C0_em75.
 */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

s32 func_09D262C0_em75(char *p) {
    if (*(u8 *)(p + 0x1E8) != 0x51 && (*(u32 *)(p + 0x278) & 0xC0000003) != 0 && *(u8 *)(p + 0x27E) != 0) {
        return 1;
    }
    return 0;
}
