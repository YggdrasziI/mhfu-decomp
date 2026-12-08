/* unit_09AD8638: 0x09AD8638-0x09AD86F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD8638_game_task.
 */

/* func_09AD8638_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern void func_09AD4F18_game_task(char *p);
extern void func_09AD4F08_game_task(char *p);
extern void func_09ACF688_game_task(char *p);
extern void func_09ACF548_game_task(char *p, s32 n);
extern void func_09ACF570_game_task(char *p, s32 n);
extern void func_09ACF598_game_task(char *p, s32 n);

void func_09AD8638_game_task(char *p) {
    f32 s;
    *(u16 *)(p + 0x274) = 100;
    s = (f32)*(u16 *)(p + 0x274) / 100.0f;
    *(f32 *)(p + 0x220) = *(f32 *)(p + 0x270) * s;
    *(f32 *)(p + 0x224) = *(f32 *)(p + 0x270) * s;
    *(f32 *)(p + 0x228) = *(f32 *)(p + 0x270) * s;
    func_09AD4F18_game_task(p);
    func_09AD4F08_game_task(p);
    func_09ACF688_game_task(p);
    func_09ACF548_game_task(p, *(s32 *)(p + 0x4A0));
    func_09ACF570_game_task(p, *(s32 *)(p + 0x4A4));
    func_09ACF598_game_task(p, *(s32 *)(p + 0x4A8));
}
