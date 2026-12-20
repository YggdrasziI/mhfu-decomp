/* unit_09A831E8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A831E8_download_task.
 */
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
extern s32 func_0880DA7C(void);
extern double func_089064F8(s32);
extern double func_08905E9C(double, double);

void func_09A831E8_download_task(Obj *obj) {
    switch (obj->next) {
        case 1:
            obj->step = 0;
            switch (obj->type) {
                case 0:
                    return;
                case 1:
                    return;
                case 2:
                    obj->next = 2;
                    break;
                case 3:
                    obj->next = 3;
                    break;
            }
            break;
        case 3:
            obj->step = 0;
            break;
        case 2:
            obj->step = 1;
            if (obj->flip != 0) {
                obj->x += (f32)(obj->speed / 10.0);
                if (obj->x > 480.0f) {
                    if (obj->both != 0) {
                        if (func_0880DA7C() & 1) {
                            obj->flip = 1;
                            obj->x = -obj->w - func_0880DA7C() % 300;
                        } else {
                            obj->flip = 0;
                            obj->x = func_0880DA7C() % 300 + 480;
                        }
                    } else {
                        obj->x = -obj->w - func_0880DA7C() % 300;
                    }
                    if (obj->h < 272.0f) {
                        obj->y = func_0880DA7C() % (272 - (s16)obj->h);
                    }
                }
            } else {
                obj->x -= (f32)(obj->speed / 10.0);
                if (obj->x < -obj->w) {
                    if (obj->both != 0) {
                        if (func_0880DA7C() & 1) {
                            obj->flip = 1;
                            obj->x = -obj->w - func_0880DA7C() % 300;
                        } else {
                            obj->flip = 0;
                            obj->x = func_0880DA7C() % 300 + 480;
                        }
                    } else {
                        obj->x = func_0880DA7C() % 300 + 480;
                    }
                    if (obj->h < 272.0f) {
                        obj->y = func_0880DA7C() % (272 - (s16)obj->h);
                    }
                }
            }
            if (obj->timer++ > obj->wait) {
                if (obj->back == 0) {
                    obj->frame++;
                    if (obj->frame >= (G->texW[obj->tex] + (u32)(obj->w - 1.0f)) / (u32)obj->w *
                                          ((G->texH[obj->tex] + (u32)(obj->h - 1.0f)) / (u32)obj->h)) {
                        obj->frame--;
                        obj->back = 1;
                    }
                } else {
                    obj->frame--;
                    if (obj->frame <= 0) {
                        obj->frame = 0;
                        obj->back = 0;
                    }
                }
                obj->timer = 0;
            }
            break;
        case 4:
            obj->step = 99;
            break;
    }
}
