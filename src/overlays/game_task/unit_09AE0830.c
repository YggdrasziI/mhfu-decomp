/* unit_09AE0830: 0x09AE0830-0x09AE0AD0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE0830_game_task.
 * Owns the jump table jtbl_09C0D290_game_task (6 words).
 */

/* func_09AE0830_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef float f32;

typedef struct Ent {
    f32 a[3];
    f32 b[3];
} Ent;

extern char *D_08A62C7C;
extern Ent D_09BD44E0_game_task[];
extern s32 func_0886A58C(char *arg0, char *arg1);
extern void func_09ACC930_game_task(char *p);
extern void func_09ACC8A0_game_task(char *p);
extern void func_09AD10A0_game_task(char *p, char *q);
extern void func_09ADA340_game_task(char *p);
extern void func_09AC8690_game_task(char *arg0, s32 arg1, s32 arg2, u8 arg3);

void func_09AE0830_game_task(char *p, s32 a1, s32 a2, u8 a3) {
    Ent *e;

    *(f32 *)(p + 0x4B0) = 1.0f;
    switch ((u16)a1) {
    case 0:
        switch ((u16)a2) {
        case 1:
            if (*(u8 *)(p + 0x4B9) == 1) {
                if (*(u8 *)(p + 0x1E8) == 4) {
                    a2 = 0xC;
                } else {
                    a2 = 6;
                }
            }
            break;
        case 0xD:
            func_09ACC930_game_task(p);
            *(u8 *)(p + 0x523) = 1;
            break;
        }
        break;
    case 1:
        switch ((u16)a2) {
        case 1:
        case 2:
        case 3:
            *(s32 *)(p + 0x414) = 0x708;
            func_09AD10A0_game_task(p, p + 0x5D0);
            break;
        case 4:
            *(s32 *)(p + 0x414) = 0x258;
            e = &D_09BD44E0_game_task[*(s16 *)(p + 0x4AE)];
            *(f32 *)(p + 0x200) = e->a[0];
            *(f32 *)(p + 0x204) = e->a[1];
            *(f32 *)(p + 0x208) = e->a[2];
            *(f32 *)(p + 0x5D0) = e->b[0];
            *(f32 *)(p + 0x5D4) = e->b[1];
            *(f32 *)(p + 0x5D8) = e->b[2];
            break;
        }
        break;
    case 3:
        func_09AD10A0_game_task(p, p + 0x5D0);
        switch ((u16)a2) {
        case 0:
            *(s32 *)(p + 0x414) = 0x5A;
            *(s32 *)(p + 0x4B0) = 0x3F4CCCCD; /* 0.8f */
            break;
        case 1:
            *(s32 *)(p + 0x414) = 0x5A;
            *(s32 *)(p + 0x4B0) = 0x3F4CCCCD; /* 0.8f */
            break;
        case 2:
            *(s32 *)(p + 0x414) = 0x5A;
            *(f32 *)(p + 0x4B0) = 1.0f;
            break;
        case 3:
            *(s32 *)(p + 0x414) = 0x78;
            *(f32 *)(p + 0x4B0) = 1.0f;
            break;
        case 4:
            *(s32 *)(p + 0x414) = 0x1E;
            *(s32 *)(p + 0x4B0) = 0x3F4CCCCD; /* 0.8f */
            break;
        case 5:
            *(s32 *)(p + 0x414) = 0x2D;
            *(s32 *)(p + 0x4B0) = 0x3F4CCCCD; /* 0.8f */
            break;
        }
        break;
    case 4:
        switch ((u16)a2) {
        case 5:
            if (*(u8 *)(p + 0x1E8) == 5) {
                func_09ACC8A0_game_task(p);
            }
            break;
        }
        break;
    case 5:
        if ((u16)a2 == 2) {
            if (func_0886A58C(D_08A62C7C, p) != 0) {
                func_09ADA340_game_task(p);
            }
        }
        break;
    }
    func_09AC8690_game_task(p, a1, a2, a3);
}
