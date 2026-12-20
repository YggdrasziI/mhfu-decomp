/* unit_09A82890: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A82890_download_task.
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Obj {
    /* 0x00 */ u8 pad00[5];
    /* 0x05 */ u8 type;
    /* 0x06 */ u8 tex;
    /* 0x07 */ u8 pad07;
    /* 0x08 */ u8 flip;
    /* 0x09 */ s8 next;
    /* 0x0A */ s8 step;
    /* 0x0B */ u8 pad0B;
    /* 0x0C */ s16 frame;
    /* 0x0E */ s16 timer;
    /* 0x10 */ s16 both;
    /* 0x12 */ s16 speed;
    /* 0x14 */ u8 pad14[0x10];
    /* 0x24 */ f32 x;
    /* 0x28 */ f32 y;
    /* 0x2C */ f32 z;
    /* 0x30 */ f32 w;
    /* 0x34 */ f32 h;
    /* 0x38 */ u8 pad38[0x15];
    /* 0x4D */ u8 wait;
    /* 0x4E */ u8 back;
} Obj;

typedef struct Work {
    /* 0x000 */ u8 pad000[4];
    /* 0x004 */ s16 w;
    /* 0x006 */ u8 pad006[2];
    /* 0x008 */ s16 h;
    /* 0x00A */ u8 pad00A[0x18];
    /* 0x022 */ s16 y;
    /* 0x024 */ u8 pad024[2];
    /* 0x026 */ s16 x;
    /* 0x028 */ u8 pad028[0x61B];
    /* 0x643 */ u8 errors;
    /* 0x644 */ s32 tex[20];
    /* 0x694 */ u16 texW[20];
    /* 0x6BC */ u16 texH[20];
    /* 0x6E4 */ u8 pad6E4[0x54];
    /* 0x738 */ u8 state;
    /* 0x739 */ u8 pad739[0x113];
    /* 0x84C */ s32 draws;
} Work;

extern Work *D_09AAD6E0_download_task;
#define G D_09AAD6E0_download_task
extern u8 *D_09AAD8A8_download_task[];

void func_09A82890_download_task(Obj *obj) {
    u16 i;

    switch (G->state) {
        case 1:
            obj->next = 0;
            for (i = 0; i < 0x2F7; i++) {
                u8 **t = &D_09AAD8A8_download_task[i];
                u8 *e = *t;
                s32 kind;

                if (e == 0) {
                    return;
                }
                kind = e[0];
                if (kind == 0) {
                    return;
                }
                if (e[2] == 13 && (u8)kind == 1) {
                    switch (e[5]) {
                        case 0:
                            return;
                        case 1:
                            return;
                        case 2:
                            obj->tex = e[6];
                            obj->flip = (*t)[8];
                            obj->w = (u32)G->texW[obj->tex];
                            obj->h = (u32)G->texH[obj->tex];
                            G->state = 2;
                            return;
                        case 3:
                            G->state = 3;
                            return;
                    }
                }
            }
            break;
        case 3:
            obj->next = 0;
            break;
        case 2:
            obj->next = 1;
            break;
        case 4:
            obj->next = 99;
            break;
    }
}
