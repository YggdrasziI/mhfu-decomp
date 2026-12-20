/* unit_09A612F8: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A612F8_edit_task.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;

struct Model {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual s32 v20(s32);
    virtual void v24(s32, s32, s32);
};

struct Scene {
    char pad00[0x60];
    Model *model[2];
};

extern "C" {
extern char *D_089CC438;
extern s16 func_08852954(char *, u8, u8);

void func_09A612F8_edit_task(Scene *arg0) {
    s32 id = func_08852954(D_089CC438, *(u8 *)(D_089CC438 + 0x4B3), *(u8 *)(D_089CC438 + 0x4B4));
    Model *m = arg0->model[*(u8 *)(D_089CC438 + 0x4B3)];

    m->v24(id, m->v20(id), -1);
}
}
