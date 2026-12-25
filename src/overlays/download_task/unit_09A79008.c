/* unit_09A79008: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A79008_download_task.
 */
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    u16 u, v;
    u16 x, y, z;
} Vertex;

extern void *func_08907790(s32);
extern void func_089079D0(s32);
extern void func_08907DD0(s32, s32);
extern void func_08907CEC(s32);
extern s32 func_0890A760(s32);
extern void func_08907DA4(s32, s32);
extern s32 sceKernelDcacheWritebackAll(void);
extern void func_08907A84(s32, s32, s32, const void *, void *);
extern void func_08907A28(s32);

void func_09A79008_download_task(s32 color, s32 tex, s16 x, s16 y, s16 w, s16 h, s16 u0, s16 v0, s16 u1, s16 v1) {
    Vertex *vtx = (Vertex *) func_08907790(4 * sizeof(Vertex));

    func_089079D0(9);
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
    func_08907DD0(0, 1);
    func_08907CEC(((color & 0xFF0000) >> 16) | ((color & 0xFF00) | ((color & 0xFF000000) | ((color & 0xFF) << 16))));
    func_0890A760(tex);
    func_08907DA4(1, 0);
    sceKernelDcacheWritebackAll();
    func_08907A84(4, 0x800102, 4, 0, vtx);
    func_08907A28(9);
}
