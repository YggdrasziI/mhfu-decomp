/* unit_09AF7150: 0x09AF7150-0x09AF7310, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF7150_game_task.
 */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" void func_09ACD3F0_game_task(char *p, s32 a1);
extern "C" void func_09AD8778_game_task(char *p, s32 a1);
extern "C" void func_09AC5228_game_task(char *o, s32 idx, s32 a2, s32 a3);
extern "C" void func_09ACC728_game_task(char *p);
extern "C" void func_09ABAEF0_game_task(char *p);
extern "C" s32 func_08864348(char *, s32, float);
extern "C" void func_09ACC7B8_game_task(char *p);
extern "C" void func_09AF4288_game_task(char *p);

/* func_09AF7150_game_task (game_task.ovl, ULES01213) */
extern "C" void func_09AF7150_game_task(char *p) {
    char *s = p + 0x790;

    if (*(s32 *)(p + 0x414) > 0) {
        *(s32 *)(p + 0x414) -= 1;
    }
    if (*(u8 *)(p + 0x1D5) < 4) {
        func_09ACD3F0_game_task(p, 2);
        func_09AD8778_game_task(p, 4);
    }
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_09AC5228_game_task(p, 0x3C, 0, 0);
        *(s32 *)(p + 0x1F4) = *(u16 *)(p + 0x360) + 0x8000;
        func_09ACC728_game_task(p);
        *(u8 *)(p + 0x523) = 1;
        func_09ABAEF0_game_task(p);
        break;
    case 1:
        if (func_08864348(p + 0x80, 0, 120.0f) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228_game_task(p, 0x41, 0, 0);
            *(s16 *)(s + 0x44) = 0x3A;
        }
        break;
    case 2:
        if (--*(s16 *)(s + 0x44) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228_game_task(p, 0x42, 0, 0);
        }
        break;
    case 3:
        if (*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228_game_task(p, 0x40, 0, 0);
            func_09ACC7B8_game_task(p);
        }
        break;
    case 4:
        if (!((bool)(*(u16 *)(p + 0xBC) & 1) != 0)) {
            *(u8 *)(p + 0x523) = 0;
            func_09AF4288_game_task(p);
        }
        break;
    }
}
