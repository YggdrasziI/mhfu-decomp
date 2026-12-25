/* unit_09A68D28: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A68D28_download_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    u16 u, v;
    u16 x, y, z;
} Vertex;

extern void *func_08907790(s32);
extern s32 sceKernelDcacheWritebackAll(void);
extern void func_08907A84(s32, s32, s32, const void *, void *);

void func_09A68D28_download_task(u16 x, u16 y, u16 w, u16 h, u16 u0, u16 v0, u16 u1, u16 v1) {
    Vertex *vtx = (Vertex *) func_08907790(4 * sizeof(Vertex));

    vtx[0].u = u0;
    vtx[0].v = v1;
    vtx[0].x = x;
    vtx[0].y = y + h;
    vtx[0].z = 0;
    vtx[1].u = u0;
    vtx[1].v = v0;
    vtx[1].x = x;
    vtx[1].y = y;
    vtx[1].z = 0;
    vtx[2].u = u1;
    vtx[2].v = v1;
    vtx[2].x = x + w;
    vtx[2].y = y + h;
    vtx[2].z = 0;
    vtx[3].u = u1;
    vtx[3].v = v0;
    vtx[3].x = x + w;
    vtx[3].y = y;
    vtx[3].z = 0;
    sceKernelDcacheWritebackAll();
    func_08907A84(4, 0x800102, 4, 0, vtx);
}
