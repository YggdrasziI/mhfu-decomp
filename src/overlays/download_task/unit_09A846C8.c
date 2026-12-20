/* unit_09A846C8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A846C8_download_task.
 */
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
    char pad0[0x644];
    s32 tex[1];   /* 0x644 */
} Work;

typedef struct Rect {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} Rect;


extern void func_09A79008_download_task(s32 color, s32 tex, s16 x, s16 y, s16 w, s16 h, s16 u, s16 v, s16 u2, s16 v2);
extern Work *D_09AAD6E0_download_task;

void func_09A846C8_download_task(Obj *p, s16 x, s16 y, Rect *r) {
    func_09A79008_download_task(-1, D_09AAD6E0_download_task->tex[p->unk6], (s16)p->x + x, (s16)p->y + y, r->x, r->y, r->w, r->h, r->x + r->w, r->y + r->h);
}
