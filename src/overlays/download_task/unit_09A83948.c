/* unit_09A83948: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A83948_download_task.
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
extern s32 func_0880DA7C(void);

void func_09A83948_download_task(Obj *o) {
    switch (o->step) {
    case 1:
        o->draw = 0;
        switch (o->cmd) {
        case 0:
            return;
        case 1:
            return;
        case 2:
            o->step = 2;
            return;
        case 3:
            o->step = 3;
            return;
        }
        break;
    case 3:
        o->draw = 0;
        return;
    case 2:
        o->draw = 1;
        if (o->timer++ > o->wait) {
            o->frame++;
            if (o->frame >= (D_09AAD6E0_download_task->tex_w[o->idx] + (u32)(o->w - 1.0f)) / (u32)o->w
                          * ((D_09AAD6E0_download_task->tex_h[o->idx] + (u32)(o->h - 1.0f)) / (u32)o->h)) {
                o->frame = 0;
                if (o->flip) {
                    o->x += o->speed;
                    if (o->x > 480.0f) {
                if (o->rnd != 0) {
                    if (func_0880DA7C() & 1) {
                        o->flip = 1;
                        o->x = -o->w - (f32)(func_0880DA7C() % 300);
                    } else {
                        o->flip = 0;
                        o->x = (f32)(func_0880DA7C() % 300 + 480);
                    }
                } else {
                    o->x = -o->w - (f32)(func_0880DA7C() % 300);
                }
                if (o->h < 272.0f) {
                    o->y = (f32)(func_0880DA7C() % (0x110 - (s16)o->h));
                }
                    }
                } else {
                    o->x -= o->speed;
                    if (o->x < -o->w) {
                if (o->rnd != 0) {
                    if (func_0880DA7C() & 1) {
                        o->flip = 1;
                        o->x = -o->w - (f32)(func_0880DA7C() % 300);
                    } else {
                        o->flip = 0;
                        o->x = (f32)(func_0880DA7C() % 300 + 480);
                    }
                } else {
                    o->x = (f32)(func_0880DA7C() % 300 + 480);
                }
                if (o->h < 272.0f) {
                    o->y = (f32)(func_0880DA7C() % (0x110 - (s16)o->h));
                }
                    }
                }
            }
            o->timer = 0;
        }
        break;
    case 4:
        o->draw = 99;
        return;
    }
}
