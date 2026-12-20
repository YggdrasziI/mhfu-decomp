/* unit_09B8C7B0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8C7B0_game_task.
 */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern void func_09B67F60_game_task(s32, char *, u16 *, u8 *);

void func_09B8C7B0_game_task(s32 o, char *hit, char *owner) {
    *(f32 *)(hit + 8) = *(f32 *)(owner + 0x380);
    *(u8 *)(hit + 0xC) = *(u8 *)(owner + 0x55C);
    func_09B67F60_game_task(o, owner, (u16 *)(hit + 0x14), (u8 *)(hit + 0x16));
}
