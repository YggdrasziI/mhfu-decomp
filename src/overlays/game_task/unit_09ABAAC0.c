/* unit_09ABAAC0: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09ABAAC0_game_task.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef short s16;
typedef signed char s8;

/* 0x1D0-byte records; each symbol is one word field of the same table. */
typedef struct {
    s32 w0;
    char pad[0x1D0 - 0x4];
} Rec1D0;

extern char *D_089CC438;
extern char *D_09C121B0_game_task;
extern Rec1D0 D_09BB8B14_game_task[];
extern Rec1D0 D_09BB8B18_game_task[];
extern Rec1D0 D_09BB8B1C_game_task[];
extern Rec1D0 D_09BB8B20_game_task[];
extern Rec1D0 D_09BB8B24_game_task[];
extern Rec1D0 D_09BB8B28_game_task[];
extern Rec1D0 D_09BB8B2C_game_task[];
extern Rec1D0 D_09BB8B30_game_task[];
extern Rec1D0 D_09BB8B34_game_task[];
extern Rec1D0 D_09BB8B38_game_task[];
extern Rec1D0 D_09BB8B3C_game_task[];
extern Rec1D0 D_09BB8B40_game_task[];
extern Rec1D0 D_09BB8B44_game_task[];
extern Rec1D0 D_09BB8B48_game_task[];
extern Rec1D0 D_09BB8B4C_game_task[];
extern Rec1D0 D_09BB8B50_game_task[];
extern Rec1D0 D_09BB8B54_game_task[];
extern s32 func_09ABAA90_game_task(u8 *p);

void func_09ABAAC0_game_task(u8 *p) {
    *(s16 *)(p + 0x500) = 0;
    *(s16 *)(p + 0x51C) = 0;
    *(s16 *)(p + 0x51E) = 0;
    *(u8 *)(p + 0x520) = 0;
    *(u32 *)(p + 0x638) &= ~0x10;
    *(u8 *)(p + 0x511) = 0xFF;
    switch (*(u8 *)(D_089CC438 + 0x6AF10)) {
    case 0:
    case 1:
        *(s32 *)(p + 0x4C8) = D_09BB8B14_game_task[*(u8 *)(p + 0x1E8)].w0;
        break;
    case 2:
    case 16:
        *(s32 *)(p + 0x4C8) = D_09BB8B18_game_task[*(u8 *)(p + 0x1E8)].w0;
        break;
    case 3:
    case 17:
        *(s32 *)(p + 0x4C8) = D_09BB8B1C_game_task[*(u8 *)(p + 0x1E8)].w0;
        break;
    case 4:
    case 18:
        *(s32 *)(p + 0x4C8) = D_09BB8B20_game_task[*(u8 *)(p + 0x1E8)].w0;
        break;
    case 5:
    case 19:
        *(s32 *)(p + 0x4C8) = D_09BB8B24_game_task[*(u8 *)(p + 0x1E8)].w0;
        break;
    case 6:
    case 20:
        *(s32 *)(p + 0x4C8) = D_09BB8B28_game_task[*(u8 *)(p + 0x1E8)].w0;
        break;
    case 7:
        *(s32 *)(p + 0x4C8) = D_09BB8B2C_game_task[*(u8 *)(p + 0x1E8)].w0;
        break;
    case 8:
    case 23:
        *(s32 *)(p + 0x4C8) = D_09BB8B30_game_task[*(u8 *)(p + 0x1E8)].w0;
        break;
    case 9:
    case 10:
    case 13:
    case 22:
    case 24:
    case 25:
        *(s32 *)(p + 0x4C8) = D_09BB8B34_game_task[*(u8 *)(p + 0x1E8)].w0;
        break;
    case 11:
    case 21:
        *(s32 *)(p + 0x4C8) = D_09BB8B38_game_task[*(u8 *)(p + 0x1E8)].w0;
        break;
    case 12:
        *(s32 *)(p + 0x4C8) = D_09BB8B3C_game_task[*(u8 *)(p + 0x1E8)].w0;
        break;
    case 14:
    case 15:
        *(s32 *)(p + 0x4C8) = D_09BB8B40_game_task[*(u8 *)(p + 0x1E8)].w0;
        break;
    case 26:
        *(s32 *)(p + 0x4C8) = D_09BB8B44_game_task[*(u8 *)(p + 0x1E8)].w0;
        break;
    case 27:
        *(s32 *)(p + 0x4C8) = D_09BB8B48_game_task[*(u8 *)(p + 0x1E8)].w0;
        break;
    case 28:
        *(s32 *)(p + 0x4C8) = D_09BB8B4C_game_task[*(u8 *)(p + 0x1E8)].w0;
        break;
    case 29:
        *(s32 *)(p + 0x4C8) = D_09BB8B50_game_task[*(u8 *)(p + 0x1E8)].w0;
        break;
    case 30:
    case 31:
        *(s32 *)(p + 0x4C8) = D_09BB8B54_game_task[*(u8 *)(p + 0x1E8)].w0;
        break;
    default:
        *(s32 *)(p + 0x4C8) = D_09BB8B34_game_task[*(u8 *)(p + 0x1E8)].w0;
        break;
    }
    *(s32 *)(p + 0x4CC) = func_09ABAA90_game_task(p);
    *(s8 *)(p + 0x534) = -1;
    *(s8 *)(p + 0x535) = -1;
    *(s8 *)(p + 0x53B) = -1;
    *(s8 *)(p + 0x53A) = -1;
    *(u16 *)(p + 0x540) = 0xFFFF;
    *(u16 *)(p + 0x53E) = 0xFFFF;
    *(s32 *)(D_09C121B0_game_task + 0x84) = 0;
    *(s16 *)(p + 0x506) = 0;
    *(s16 *)(p + 0x508) = 0;
    *(s16 *)(p + 0x504) = 0;
    *(s16 *)(p + 0x50A) = 0;
    *(s16 *)(p + 0x50C) = 0;
    *(s16 *)(p + 0x50E) = 0;
}
