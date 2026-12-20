/* unit_09A83700: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A83700_download_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef unsigned long long u64;
typedef float f32;

typedef struct Obj {
    u8 kind;
    u8 used;
    u8 pad02[3];
    u8 cmd;
    u8 idx;
    u8 pad07;
    u8 flip;
    s8 step;
    s8 draw;
    u8 pad0B;
    s16 frame;
    s16 timer;
    s16 rnd;
    s16 speed;
    void (*update)(struct Obj *);
    void (*render)(struct Obj *);
    u8 pad1C[8];
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    f32 h;
    u8 pad38[0x15];
    u8 wait;
    u8 unk4E;
} Obj;

typedef struct Glob {
    u8 pad000[0x643];
    u8 freed;
    s32 tex[20];
    u16 tex_w[20];
    u16 tex_h[20];
} Glob;

extern Glob *D_09AAD6E0_download_task;
extern void func_09A96610_download_task(Obj *);
extern void func_09A79008_download_task(s32, s32, s16, s16, s16, s16, s16, s16, s16, s16);

void func_09A83700_download_task(Obj *o) {
    f32 u, v;
    s32 tex;
    u32 cols;
    s32 frame;

    switch (o->draw) {
    case 0:
        return;
    case 1:
    default:
        break;
    case 99:
        func_09A96610_download_task(o);
        D_09AAD6E0_download_task->freed++;
        return;
    }
    tex = D_09AAD6E0_download_task->tex[o->idx];
    if (tex != 0) {
        frame = o->frame;
        if (frame == 0) {
            v = u = 0.0f;
        } else {
            cols = (D_09AAD6E0_download_task->tex_w[o->idx] + ((u32)o->w - 1)) / (u32)o->w;
            u = o->w * (f32)((s16)frame % cols);
            v = o->h * (f32)((s16)frame / cols);
        }
        if (o->flip) {
            func_09A79008_download_task(-1, tex, o->x, o->y, o->w, o->h, u + o->w, v, u, v + o->h);
        } else {
            func_09A79008_download_task(-1, tex, o->x, o->y, o->w, o->h, u, v, u + o->w, v + o->h);
        }
    }
}
