/* unit_09AF90C8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF90C8_lobby_task.
 * Adds the angle step (+0x46) to the angle (+0x44).
 */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
#define F(T, p, o) (*(T *)((char *)(p) + (o)))

void func_09AF90C8_lobby_task(char *o) {
    s32 d = F(u16, o, 0x46);

    F(u16, o, 0x44) += d;
}
