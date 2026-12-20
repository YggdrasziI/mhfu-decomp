/* unit_09A84760: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A84760_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Obj {
    u8 pad00[6];
    u8 idx;        /* 0x06 */
    u8 pad07[2];
    s8 step;       /* 0x09 */
    s8 draw;       /* 0x0A */
    u8 pad0B;
    s16 frame;     /* 0x0C */
    s16 timer;     /* 0x0E */
    s16 rnd;       /* 0x10 */
    s16 speed;     /* 0x12 */
} Obj;

typedef struct Work {
    u8 pad000[0x643];
    u8 freed;      /* 0x643 */
    s32 tex[20];   /* 0x644 */
} Work;

typedef struct Rect {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} Rect;

extern Work *D_09AAD6E0_download_task;

/* Picture of each frame, then the pictures themselves. */
extern s16 D_09A9DE40_download_task[16];
extern Rect D_09A9DE60_download_task[4];
extern s16 D_09A9DE80_download_task[16];
extern Rect D_09A9DEA0_download_task[2];
extern s16 D_09A9DEB0_download_task[16];
extern Rect D_09A9DED0_download_task[3];
extern s16 D_09A9DEE8_download_task[16];
extern Rect D_09A9DF08_download_task[4];
extern s16 D_09A9DF28_download_task[4];
extern Rect D_09A9DF30_download_task[3];
extern Rect D_09A9DF48_download_task;
extern Rect D_09A9DF50_download_task;
extern Rect D_09A9DF58_download_task;

extern void func_09A96610_download_task(Obj *);
extern void func_09A97748_download_task(s32, void *);
extern void func_09A846C8_download_task(Obj *, s16, s16, Rect *);

void func_09A84760_download_task(Obj *o) {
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
    if (D_09AAD6E0_download_task->tex[o->idx] == 0) {
        return;
    }
    if (o->frame == 3) {
        if (o->rnd == 0) {
            if (o->timer == 0) {
                func_09A97748_download_task(0x2A, 0);
            }
            if (o->timer == 0) {
                func_09A97748_download_task(0x2C, 0);
            }
            func_09A846C8_download_task(o, 0x32, 0x16, &D_09A9DEA0_download_task[D_09A9DE80_download_task[o->timer]]);
            func_09A846C8_download_task(o, 0x4B, 0x25, &D_09A9DF48_download_task);
            func_09A846C8_download_task(o, 0, 0x1C, &D_09A9DE60_download_task[D_09A9DE40_download_task[o->timer]]);
        } else {
            if (o->timer == 0) {
                func_09A97748_download_task(0x29, 0);
            }
            if (o->timer == 0) {
                func_09A97748_download_task(0x2B, 0);
            }
            if (o->timer == 4) {
                func_09A97748_download_task(0x2B, 0);
            }
            func_09A846C8_download_task(o, 0x11, 0x48, &D_09A9DF50_download_task);
            func_09A846C8_download_task(o, 0x4A, 0x14, &D_09A9DF58_download_task);
            func_09A846C8_download_task(o, 0x33, 0x17, &D_09A9DED0_download_task[D_09A9DEB0_download_task[o->timer]]);
            func_09A846C8_download_task(o, 0x6A, 0, &D_09A9DF08_download_task[D_09A9DEE8_download_task[o->timer]]);
        }
        if (o->timer < 15) {
            o->timer++;
        }
    } else {
        func_09A846C8_download_task(o, 0x11, 0x2A, &D_09A9DF30_download_task[D_09A9DF28_download_task[o->speed]]);
    }
}
