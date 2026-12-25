/* unit_09A78F18: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A78F18_download_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    s16 x, y, z;
} Vtx;

extern void *func_08907790(s32);
extern void func_08907CEC(s32);
extern s32 sceKernelDcacheWritebackAll(void);
extern void func_08907A84(s32, s32, s32, const void *, void *);

void func_09A78F18_download_task(s32 color, f32 x0, f32 y0, f32 x1, f32 y1) {
    Vtx *v = (Vtx *) func_08907790(2 * sizeof(Vtx));

    v[0].x = (s16) x0;
    v[0].y = (s16) y0;
    v[0].z = 0;
    v[1].x = (s16) x1;
    v[1].y = (s16) y1;
    v[1].z = 0;
    func_08907CEC(((color & 0xFF0000) >> 16) | ((color & 0xFF00) | ((color & 0xFF000000) | ((color & 0xFF) << 16))));
    sceKernelDcacheWritebackAll();
    func_08907A84(6, 0x800100, 2, 0, v);
}
