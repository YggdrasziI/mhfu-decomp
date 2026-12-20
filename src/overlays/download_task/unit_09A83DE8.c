/* unit_09A83DE8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A83DE8_download_task.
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

extern Obj *D_09AAD8A8_download_task[];
extern void func_09A840F0_download_task(Obj *);
extern void func_09A84328_download_task(Obj *);
extern void func_09A82C70_download_task(Obj *);
extern void func_09A83068_download_task(Obj *);
extern void func_09A84420_download_task(Obj *);
extern void func_09A84760_download_task(Obj *);
extern void func_09A831E8_download_task(Obj *);
extern void func_09A83700_download_task(Obj *);
extern void func_09A83948_download_task(Obj *);

void func_09A83DE8_download_task(s32 idx, u8 type, u8 rnd, u8 wait, u8 speed, s32 w, s32 h, s16 x, s16 y) {
    Obj *o = D_09AAD8A8_download_task[idx];

    switch (type) {
    case 0:
    default:
        o->used = 1;
        o->kind = 7;
        o->update = func_09A840F0_download_task;
        o->render = func_09A84328_download_task;
        o->x = x;
        o->y = y;
        o->w = w;
        o->h = h;
        o->step = 1;
        o->draw = 0;
        o->frame = 0;
        o->timer = 0;
        o->rnd = 0;
        o->speed = 0;
        o->flip = 0;
        o->wait = wait;
        break;
    case 1:
    case 2:
        o->used = 1;
        o->kind = 6;
        o->update = func_09A82C70_download_task;
        o->render = func_09A83068_download_task;
        o->x = x;
        o->y = y;
        o->w = w;
        o->h = h;
        o->step = 1;
        o->draw = 0;
        o->frame = 0;
        o->timer = 0;
        o->rnd = rnd;
        o->speed = speed;
        if (x > 240) {
            o->flip = 0;
        } else {
            o->flip = 1;
        }
        o->wait = wait;
        break;
    case 3:
        o->used = 1;
        o->kind = 7;
        o->update = func_09A84420_download_task;
        o->render = func_09A84760_download_task;
        o->x = x;
        o->y = y;
        o->w = w;
        o->h = h;
        o->step = 1;
        o->draw = 0;
        o->frame = 0;
        o->timer = 0;
        o->rnd = 0;
        o->speed = 0;
        o->flip = 0;
        o->wait = wait;
        break;
    case 4:
        o->used = 1;
        o->kind = 6;
        o->update = func_09A831E8_download_task;
        o->render = func_09A83700_download_task;
        o->x = x;
        o->y = y;
        o->w = w;
        o->h = h;
        o->step = 1;
        o->draw = 0;
        o->frame = 0;
        o->timer = 0;
        o->rnd = rnd;
        o->speed = speed;
        if (x > 240) {
            o->flip = 0;
        } else {
            o->flip = 1;
        }
        o->wait = wait;
        o->unk4E = 0;
        break;
    case 5:
        o->used = 1;
        o->kind = 6;
        o->update = func_09A83948_download_task;
        o->render = func_09A83700_download_task;
        o->x = x;
        o->y = y;
        o->w = w;
        o->h = h;
        o->step = 1;
        o->draw = 0;
        o->frame = 0;
        o->timer = 0;
        o->rnd = rnd;
        o->speed = speed;
        if (x > 240) {
            o->flip = 0;
        } else {
            o->flip = 1;
        }
        o->wait = wait;
        break;
    }
}
