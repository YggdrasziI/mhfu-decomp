/* unit_09AB9F78: 0x09AB9F78-0x09AB9FC8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB9F78_game_task.
 */
/* func_09AB9F78_game_task: three u16 fields (stride 4) scaled by 0x38C90FDB
 * (2*pi/65536) into floats, fourth word cleared. */
#pragma optimize_for_size off

typedef unsigned short u16;
typedef int s32;
typedef float f32;

void func_09AB9F78_game_task(f32 *out, u16 *in) {
    out[0] = 0.0000958738f * (f32)(s32)in[0];
    out[1] = 0.0000958738f * (f32)(s32)in[2];
    out[2] = 0.0000958738f * (f32)(s32)in[4];
    *(s32 *)&out[3] = 0;
}
