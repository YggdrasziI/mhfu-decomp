/* unit_09A840F0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A840F0_download_task.
 */
#include "unk_browser.h"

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

extern Unk09AAD6E0 *D_09AAD6E0_download_task;
extern u64 sceKernelGetSystemTimeWide(void);
extern s32 func_09A97748_download_task(s32, void *);

void func_09A840F0_download_task(Obj *o) {
    Unk09AAD6E0 *g;
    u64 t;
    s32 rem;
    s16 n;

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
            return;
        }
        break;
    case 3:
        o->draw = 0;
        return;
    case 2:
        o->draw = 1;
        t = sceKernelGetSystemTimeWide();
        g = D_09AAD6E0_download_task;
        t -= *(u64 *)&g->unk89A0;
        rem = t % 600000;
        n = (t / 600000) & 3;
        if (g->unk89A8 != n) {
            o->speed = n;
            D_09AAD6E0_download_task->unk89A8 = n;
            o->frame = o->speed;
            o->timer = 0;
            switch (o->speed) {
            case 0:
                o->speed = 0;
                D_09AAD6E0_download_task->unk89A8 = 0;
            case 2:
                if (rem < 100000) {
                    func_09A97748_download_task(0x15, 0);
                }
                return;
            case 1:
                if (rem < 100000) {
                    func_09A97748_download_task(0x16, 0);
                }
                return;
            case 3:
                if (rem < 100000) {
                    func_09A97748_download_task(0x17, 0);
                }
                return;
            }
        }
        break;
    case 4:
        o->draw = 99;
        return;
    }
}
