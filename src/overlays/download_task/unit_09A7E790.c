/* unit_09A7E790: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7E790_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef float f32;

typedef struct Obj Obj;

extern void func_09A7E678_download_task(Obj *, f32, f32);

void func_09A7E790_download_task(Obj *p) {
    func_09A7E678_download_task(p, 150.0f, 155.0f);
}
