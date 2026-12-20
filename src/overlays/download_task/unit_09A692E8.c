/* unit_09A692E8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A692E8_download_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern f32 D_09AA9708_download_task;
extern f32 D_09AA9700_download_task;
extern f32 D_09AA96F8_download_task;

void func_09A692E8_download_task(u32 w, u32 h) {
    D_09AA9708_download_task = (f32) w / 22.0f;
    D_09AA9700_download_task = (f32) h / 22.0f;
    D_09AA96F8_download_task = 2.0f * ((f32) w / 2.0f) / 22.0f;
}
