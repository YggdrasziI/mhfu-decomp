/* unit_09D1A870: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A870_em33.
 * Same code as func_09ADB978_game_task (src/overlays/game_task/unit_09ADB978.cpp) with other symbols.
 */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" void func_09AC5228(char *p, s32 a1, s32 a2, s32 a3);
extern "C" void func_09D1E330_em33(char *p);

extern "C" void func_09D1A870_em33(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        func_09AC5228(p, 4, 0, 0);
        break;
    case 1:
        if ((bool) (*(u16 *)(p + 0xBC) & 1) == 0) {
            (*(u8 *)(p + 0x1D5))++;
            func_09D1E330_em33(p);
        }
        break;
    }
}
