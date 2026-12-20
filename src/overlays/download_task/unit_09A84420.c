/* unit_09A84420: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A84420_download_task.
 */
#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef float f32;

typedef struct Obj {
    char pad0[4];
    u8 mode;       /* 0x04 */
    u8 unk5;
    u8 unk6;
    char pad7[2];
    s8 state;      /* 0x09 */
    s8 select;     /* 0x0A */
    s8 blink;      /* 0x0B */
    s16 unkC;
    s16 unkE;
    s16 unk10;
    s16 unk12;
    char pad14[0x10];
    f32 x;         /* 0x24 */
    f32 y;         /* 0x28 */
    f32 unk2C;
    f32 w;         /* 0x30 */
    f32 h;         /* 0x34 */
} Obj;

typedef struct Work {
    char pad0[0x89A0];
    u64 start;    /* 0x89A0 */
    s16 phase;    /* 0x89A8 */
} Work;

extern u64 sceKernelGetSystemTimeWide(void);
extern s32 func_0880DA7C(void);
extern void func_09A97748_download_task(s32, s32);
extern Work *D_09AAD6E0_download_task;

void func_09A84420_download_task(Obj *p) {
    Work *g;
    u64 t;
    u64 count;
    s32 rest;
    s16 phase;

    switch (p->state) {
    case 1:
        p->select = 0;
        switch (p->unk5) {
        case 0:
            return;
        case 1:
            return;
        case 2:
            p->state = 2;
            return;
        case 3:
            return;
        }
        break;
    case 3:
        p->select = 0;
        return;
    case 2:
        p->select = 1;
        t = sceKernelGetSystemTimeWide();
        g = D_09AAD6E0_download_task;
        t -= g->start;
        count = t / 600000;
        rest = t % 600000;
        phase = count & 3;
        if (g->phase != phase) {
            p->unk12 = phase;
            D_09AAD6E0_download_task->phase = phase;
            if (count > 32) {
                p->unkC = count & 0x1F;
            }
            switch (p->unk12) {
            case 0:
                p->unk12 = 0;
                D_09AAD6E0_download_task->phase = 0;
            case 2:
                if (rest < 100000) {
                    func_09A97748_download_task(0x15, 0);
                }
                break;
            case 1:
                if (rest < 100000) {
                    func_09A97748_download_task(0x16, 0);
                }
                break;
            case 3:
                p->unkE = 0;
                p->unk10 = func_0880DA7C() % 10;
                if (p->unkC != 3) {
                    if (rest < 100000) {
                        func_09A97748_download_task(0x17, 0);
                    }
                } else {
                    if (rest < 100000) {
                        func_09A97748_download_task(0x28, 0);
                    }
                }
                break;
            }
        }
        break;
    case 4:
        p->select = 99;
        return;
    }
}
