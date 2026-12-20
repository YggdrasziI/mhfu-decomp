/* unit_09A83068: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A83068_download_task.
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
extern void func_09A96610_download_task(Obj *);
extern void func_09A79008_download_task(s32, s32, s16, s16, s16, s16, s16, s16, s16, s16);

void func_09A83068_download_task(Obj *obj) {
    s32 tex;

    switch (obj->step) {
        case 0:
            return;
        case 1:
            break;
        case 99:
            func_09A96610_download_task(obj);
            G->errors++;
            return;
    }
    tex = G->tex[obj->tex];
    if (tex == 0) {
        return;
    }
    if (obj->flip != 0) {
        func_09A79008_download_task(-1, tex, obj->x, obj->y, obj->w, obj->h, obj->w * (obj->frame + 1), 0,
                                    obj->w * obj->frame, obj->h);
    } else {
        func_09A79008_download_task(-1, tex, obj->x, obj->y, obj->w, obj->h, obj->w * obj->frame, 0,
                                    obj->w * (obj->frame + 1), obj->h);
    }
}
