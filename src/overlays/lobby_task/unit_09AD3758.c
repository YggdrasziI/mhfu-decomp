/* unit_09AD3758: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AD3758_lobby_task.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern char *D_089CC438;
extern char *D_08A62D8C;
extern char *D_09A4F060;
extern char *D_09CFB898;
extern char *D_09B22D70_lobby_task;
extern void func_08882D20(char *, s32, s32);
extern void func_08882B58(char *, s32, s32);
extern s32 func_08864348(f32, char *, s32);
extern void func_088C5A8C(char *);
extern void func_088C5DA4(char *, s32);
extern void func_09C1C048(char *);
extern void func_09A7BA50_lobby_task(char *, s32);
extern s32 func_09A9F0C0_lobby_task(char *, s32);
extern s32 func_09A9F320_lobby_task(char *, u8);
extern void func_09A9F840_lobby_task(char *, s32, s32);
extern u16 func_09A9F850_lobby_task(char *);
extern void func_09ABD108_lobby_task(char *, s32, s32, s32, s32);
extern void func_09ABE3A8_lobby_task(char *);
extern void func_09AF3398_lobby_task(char *, u8);

typedef struct Ent {
    s8 state;
    char pad[0x6F];
} Ent;

static inline s32 flag_clear(s8 *flags) {
    return ((*flags & 0x10) != 0) ^ 1;
}

void func_09AD3758_lobby_task(char *p) {
    s32 i;
    s32 j;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        func_09ABE3A8_lobby_task(p);
        *(f32 *)(p + 0x2CC) -= 100.0f;
        func_09ABD108_lobby_task(p, 0x3E9, 0, 0, 0);
        *(f32 *)(p + 0x204) -= 500.0f;
        *(u8 *)(p + 0x1D6) = 0x2E;
        *(u8 *)(p + 0x1D5) += 1;
        break;
    case 1:
        *(u8 *)(p + 0x1D6) -= 1;
        if (*(u8 *)(p + 0x1D6) == 0) {
            *(u8 *)(p + 0x1D6) = 7;
            *(f32 *)(p + 0x204) += 500.0f;
            func_088C5DA4(D_09A4F060, (s32)p);
            *(u8 *)(p + 0x1D7) = 0;
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 2:
        *(u8 *)(p + 0x1D6) -= 1;
        if (*(u8 *)(p + 0x1D6) == 0) {
            func_09ABD108_lobby_task(p, 0x42F, 4, 0, 0);
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 3:
        if (func_08864348(90.0f, p + 0x80, 0)) {
            func_09ABD108_lobby_task(p, 0x43D, 0x10, 0, 0);
            *(u8 *)(p + 0x1D6) = 0x10;
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 4:
    case 20:
        if (*(s8 *)(p + 0xBE) == 0) {
            *(u8 *)(p + 0x1D6) = 2;
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 5:
    case 21:
        *(u8 *)(p + 0x1D6) -= 1;
        if (*(u8 *)(p + 0x1D6) == 0) {
            *(u8 *)(p + 0x1D6) = 8;
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 6:
        if (*(u8 *)(p + 0x1D6) == 1) {
            func_09AF3398_lobby_task(p, 2);
        }
    case 22:
        *(u8 *)(p + 0x1D6) -= 1;
        *(s32 *)(p + 0x1F4) += 0x1000;
        if (*(u8 *)(p + 0x1D6) == 0) {
            *(u8 *)(p + 0x1D6) = 8;
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 7:
        if (*(u8 *)(p + 0x1D6) == 8 || *(u8 *)(p + 0x1D6) == 4) {
            func_09AF3398_lobby_task(p, 2);
        }
        *(u8 *)(p + 0x1D6) -= 1;
        if (*(u8 *)(p + 0x1D6) == 0) {
            *(s32 *)(p + 0x1F4) = 0x8000;
            func_09ABD108_lobby_task(p, 0x417, 0x18, 0x34, 0);
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 8:
    case 15:
        if ((*(u16 *)(p + 0xBC) & 1) == 0) {
            func_09ABD108_lobby_task(p, 0x3E9, 0xA, 0, 0);
            *(u8 *)(p + 0x1D6) = 0xA;
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 9:
    case 16:
        *(u8 *)(p + 0x1D6) -= 1;
        if (*(u8 *)(p + 0x1D6) == 0) {
            func_09ABD108_lobby_task(p, 0x3F4, 4, 0, 0);
            if (*(u8 *)(p + 0x1D5) == 9) {
                *(u8 *)(p + 0x1D7) = 1;
            } else {
                *(u8 *)(p + 0x1D7) = 2;
            }
            *(s32 *)(p + 0x414) = 0x3C;
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 10:
        *(s32 *)(p + 0x414) -= 1;
        if (*(s32 *)(p + 0x414) <= 0) {
            func_09ABD108_lobby_task(p, 0x3F3, 4, 0, 0);
            *(s32 *)(p + 0x414) = 0x1E;
            *(u8 *)(p + 0x1D5) += 1;
        }
        if (*(s32 *)(p + 0x414) % 4 == 0) {
            func_09AF3398_lobby_task(p, 2);
        }
        break;
    case 11:
        *(s32 *)(p + 0x414) -= 1;
        if (*(s32 *)(p + 0x414) <= 0) {
            func_09ABD108_lobby_task(p, 0x3E9, 4, 0, 0);
            *(u8 *)(p + 0x1D6) = 4;
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 12:
        *(u8 *)(p + 0x1D6) -= 1;
        if (*(u8 *)(p + 0x1D6) == 0) {
            *(f32 *)(p + 0x4B0) = *(f32 *)(p + 0x200);
            *(f32 *)(p + 0x4B4) = *(f32 *)(p + 0x204);
            *(f32 *)(p + 0x4B8) = *(f32 *)(p + 0x208);
            *(f32 *)(p + 0x4BC) = *(f32 *)(p + 0x20C);
            *(s32 *)(D_09B22D70_lobby_task + 0x2C) = func_09A9F320_lobby_task(D_09B22D70_lobby_task, *(u8 *)(p + 0x480));
            *(u8 *)(D_09B22D70_lobby_task + 0x3B) = *(u8 *)(p + 0x480);
            *(u16 *)(D_09B22D70_lobby_task + 0x3E) = func_09A9F850_lobby_task(D_09B22D70_lobby_task);
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0xC);
            func_09A9F840_lobby_task(D_09B22D70_lobby_task, 0x105, 1);
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 13:
        *(f32 *)(p + 0x200) = *(f32 *)(p + 0x4B0);
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x4B4);
        *(f32 *)(p + 0x208) = *(f32 *)(p + 0x4B8);
        *(f32 *)(p + 0x20C) = *(f32 *)(p + 0x4BC);
        switch (func_09A9F0C0_lobby_task(D_09B22D70_lobby_task, 0)) {
        case 0:
            func_09ABD108_lobby_task(p, 0x417, 0x18, 0x34, 0);
            func_08882D20(D_08A62D8C, 1, 0x19FD);
            *(u8 *)(p + 0x1D5) = 0xF;
            break;
        case 3:
            func_09ABD108_lobby_task(p, 0x43D, 0x10, 0, 0);
            *(u8 *)(p + 0x1D7) = 3;
            *(u8 *)(p + 0x1D6) = 0x10;
            *(u8 *)(p + 0x1D5) = 0x14;
            if (*(u8 *)(p + 0x299) == 0x9D) {
                for (i = 0; i < 5; i++) {
                    if (*(s8 *)(D_089CC438 + i * 0x70 + 0x696FC) == 4) {
                        ((Ent *)(D_089CC438 + 0x696FC))[i].state = *(s8 *)(D_09CFB898 + 2);
                        break;
                    }
                }
            } else {
                for (j = 0; j < 13; j++) {
                    if (flag_clear((s8 *)(D_089CC438 + j * 0x70 + 0x69BEC)) == 0) {
                        ((Ent *)(D_089CC438 + 0x69BEC))[j].state &= ~0x10;
                        break;
                    }
                }
            }
            func_088C5A8C(D_09A4F060);
            func_08882B58(D_08A62D8C, 0, 8);
            func_08882D20(D_08A62D8C, 1, 0x19FC);
            *(s32 *)(p + 0x414) = 0x82;
            break;
        }
        break;
    case 23:
        *(u8 *)(p + 0x1D6) -= 1;
        if (*(u8 *)(p + 0x1D6) == 0) {
            *(s32 *)(p + 0x1F4) = 0;
            func_09ABD108_lobby_task(p, 0x3F4, 4, 0, 0);
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 17:
        *(s32 *)(p + 0x414) -= 1;
        if (*(s32 *)(p + 0x414) <= 0) {
            func_09C1C048(D_09CFB898);
            *(u8 *)(p + 0x1D5) += 1;
        }
        if (*(s32 *)(p + 0x414) % 4 == 0) {
            func_09AF3398_lobby_task(p, 2);
        }
        break;
    case 24:
        if ((*(s32 *)(p + 0x414) -= 1) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
        } else {
            if (*(s32 *)(p + 0x414) == 1) {
                func_09ABD108_lobby_task(p, 0x43C, 6, 0x10, 0);
            } else if (*(s32 *)(p + 0x414) < 0x38) {
                *(f32 *)(p + 0x488) -= 0.05f;
                if (*(f32 *)(p + 0x488) < 0.2f) {
                    *(f32 *)(p + 0x488) = 0.2f;
                }
            }
            if (*(s32 *)(p + 0x414) == 0x22) {
                func_09C1C048(D_09CFB898);
            }
        }
        break;
    }
    if (*(u8 *)(p + 0x1D5) >= 0x14 && *(u8 *)(p + 0x1D5) < 0x18) {
        *(s32 *)(p + 0x414) -= 1;
    }
}
