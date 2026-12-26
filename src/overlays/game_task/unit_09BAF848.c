/* unit_09BAF848: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAF848_game_task.
 */
#include "unk_camera.h"
#include "unk_nodes.h"
#include "unk_game.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Row {
    s16 next;   /* 0x0 */
    u8 b2;      /* 0x2 */
    s16 anim0;  /* 0x4 */
    s16 anim1;  /* 0x6 */
    s16 h8;     /* 0x8 */
    u8 bA;      /* 0xA */
} Row;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_09C557E8(UnkObj_A *);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_09A67778_game_task(UnkObj_A *, u16, u16, s32);
extern void func_09B62E48_game_task(Unk09C18FD0 *, UnkObj_A *, s32, s32);
extern s32 func_09BB0A10_game_task(UnkObj_A *);
extern void func_09BB02C0_game_task(Unk09A652A0 *, s32);

/* 1 when the animation frame is between lo and hi. */
static inline s32 in_frames(UnkObj_A *p, f32 lo, f32 hi) {
    if (func_08864408(lo, &p->unk80, 0) != 0 && func_08864408(hi, &p->unk80, 0) == 0) {
        return 1;
    }
    return 0;
}

extern s16 D_09C0BB60_game_task[4];
extern const Row D_09C0BB68_game_task[12];

void func_09BAF848_game_task(UnkObj_A *p, s32 idx) {
    const Row *r = &D_09C0BB68_game_task[idx];
    s16 t;

    switch (p->unk1D5) {
    case 0:
        p->unk1D6 = 0;
        p->unk1D7 = 0;
        func_09A6F4C0_game_task(p, 0, 1, 0);
        func_09C557E8(p);
        func_088D5C74(p, r->anim0, 4, 0);
        if (r->b2 == 0) {
            p->unk1D5 = 2;
            func_09B62E48_game_task(D_09C18FD0_game_task, p, r->bA, 0);
        } else {
            p->unk1D5 = p->unk1D5 + 1;
        }
        *(u16 *)((char *)p + 0x468) = 0x7D;
        break;
    case 1:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            p->unk1D5 = p->unk1D5 + 1;
            func_088D5C74(p, r->anim1, 0, r->h8);
            func_09B62E48_game_task(D_09C18FD0_game_task, p, r->bA, 0);
        }
        break;
    case 2:
    default:
        if ((u8)func_09BB0A10_game_task(p) == 1) {
            break;
        }
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            switch (r->next) {
            case 0:
            default:
                func_09A67778_game_task(p, 1, 4, 6);
                break;
            case 1:
                func_09A67778_game_task(p, 1, 5, 6);
                break;
            case 2:
                func_09A67778_game_task(p, 1, 6, 6);
                break;
            case 3:
                func_09A67778_game_task(p, 1, 7, 6);
                break;
            }
            break;
        }
        t = D_09C0BB60_game_task[r->next];
        if (t != 0 && func_08864348(t, &p->unk80, 0) != 0 && p->unk1D6 == 0) {
            p->unk1D6 = p->unk1D6 + 1;
            func_08812F90(D_089CBBE4, 0, p);
        }
        if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
            switch (p->unk324[0]) {
            case 0x580:
                if ((u8)in_frames(p, 112.0f, 132.0f)) {
                    func_09BB02C0_game_task((Unk09A652A0 *)p, 4);
                }
                break;
            case 0x581:
                if ((u8)in_frames(p, 128.0f, 148.0f)) {
                    func_09BB02C0_game_task((Unk09A652A0 *)p, 4);
                }
                break;
            case 0x582:
                if ((u8)in_frames(p, 108.0f, 128.0f)) {
                    func_09BB02C0_game_task((Unk09A652A0 *)p, 4);
                }
                break;
            case 0x583:
                if ((u8)in_frames(p, 92.0f, 112.0f)) {
                    func_09BB02C0_game_task((Unk09A652A0 *)p, 4);
                }
                break;
            }
        }
        break;
    }
}
