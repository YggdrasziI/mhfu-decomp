/* unit_09A84AE8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A84AE8_download_task.
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Obj {
    /* 0x00 */ u8 kind;
    /* 0x01 */ u8 visible;
    /* 0x02 */ u8 type;
    /* 0x03 */ u8 pad03[6];
    /* 0x09 */ s8 next;
    /* 0x0A */ s8 step;
    /* 0x0B */ u8 pad0B;
    /* 0x0C */ s16 frame;
    /* 0x0E */ s16 timer;
    /* 0x10 */ s16 both;
    /* 0x12 */ s16 speed;
    /* 0x14 */ void (*update)();
    /* 0x18 */ void (*draw)();
    /* 0x1C */ u8 pad1C[8];
    /* 0x24 */ f32 x;
    /* 0x28 */ f32 y;
    /* 0x2C */ f32 z;
    /* 0x30 */ f32 w;
    /* 0x34 */ f32 h;
    /* 0x38 */ u8 pad38[0x15];
    /* 0x4D */ u8 wait;
} Obj;

typedef struct Work {
    /* 0x000 */ u8 pad000[4];
    /* 0x004 */ s32 scrollX;
    /* 0x008 */ s32 scrollY;
    /* 0x00C */ s32 unkC;
    /* 0x010 */ s32 unk10;
    /* 0x014 */ u8 pad014[0xC];
    /* 0x020 */ u16 flags;
    /* 0x022 */ s16 unk22;
    /* 0x024 */ s16 unk24;
    /* 0x026 */ s16 unk26;
    /* 0x028 */ s16 unk28;
    /* 0x02A */ s16 unk2A;
    /* 0x02C */ s16 unk2C;
    /* 0x02E */ s16 unk2E;
    /* 0x030 */ s16 unk30;
    /* 0x032 */ u8 unk32;
    /* 0x033 */ u8 unk33;
    /* 0x034 */ u8 pad034[0x60F];
    /* 0x643 */ u8 errors;
    /* 0x644 */ u8 pad644[0xF0];
    /* 0x734 */ u16 selected;
    /* 0x736 */ u8 pad736[3];
    /* 0x739 */ u8 state1;
    /* 0x73A */ u8 state2;
    /* 0x73B */ u8 state3;
    /* 0x73C */ u8 pad73C[0x110];
    /* 0x84C */ s32 draws;
} Work;

extern Work *D_09AAD6E0_download_task;
#define G D_09AAD6E0_download_task

typedef struct Menu {
    u8 pad00[0x24];
    s32 owner;        /* 0x24 */
} Menu;

extern Menu *D_09AAD6E8_download_task;
extern Obj *D_09AAD8A8_download_task[];

extern void func_09A96610_download_task(Obj *);
extern void func_09A7B7E8_download_task(Obj *);
extern void func_09A7BFB0_download_task(Obj *);
extern void func_09A79590_download_task(s32, f32, f32, f32, f32);
extern void func_09A7D348_download_task(s32);
extern void func_09A79198_download_task(void);

void func_09A84AE8_download_task(Obj *obj) {
    u16 i;
    Obj *e;
    u16 sel;
    f32 x;
    f32 y;

    switch (obj->next) {
        case 0:
            return;
        case 1:
            break;
        case 99:
            func_09A96610_download_task(obj);
            G->errors++;
            return;
    }
    G->draws = 0;
    for (i = 0x2F6; i > 0; i--) {
        if (D_09AAD8A8_download_task[i] != 0 && D_09AAD8A8_download_task[i]->kind != 0) {
            func_09A7B7E8_download_task(D_09AAD8A8_download_task[i]);
        }
    }
    if ((sel = G->selected) != 0) {
        e = D_09AAD8A8_download_task[sel];
        if (e != 0 && e->type == 13 && e->kind == 5 && e->wait != 0) {
            e->both = 1;
        }
    }
    for (i = 1; i < 0x2F7; i++) {
        if (D_09AAD8A8_download_task[i] == 0 || D_09AAD8A8_download_task[i]->kind == 0) {
            break;
        }
        func_09A7BFB0_download_task(D_09AAD8A8_download_task[i]);
        if (D_09AAD6E8_download_task->owner == i) {
            y = D_09AAD8A8_download_task[i]->y - G->scrollY;
            x = D_09AAD8A8_download_task[i]->x - G->scrollX;
            func_09A79590_download_task(0x400000FF, 1.0f + x, 1.0f + y, x - 2.0f + D_09AAD8A8_download_task[i]->w,
                                             y - 1.0f + D_09AAD8A8_download_task[i]->h);
        }
    }
    func_09A7D348_download_task(D_09AAD6E8_download_task->owner);
    func_09A79198_download_task();
}
