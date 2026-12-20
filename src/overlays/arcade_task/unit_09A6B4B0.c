/* unit_09A6B4B0: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6B4B0_arcade_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    char pad0[0x69938];
    s16 h69938;
    s8 b6993A;
    s8 b6993B;
    s8 b6993C;
    s8 b6993D;
    s8 b6993E;
    s8 b6993F;
    s8 b69940;
    s8 b69941;
    char name69942[0x6AF14 - 0x69942];
    s32 flags6AF14;
} Game;

extern s32 D_08A62D8C;
extern char *D_08A62CB4;
extern char *D_089CC01C;
extern char *D_089CC434;
extern s32 D_09A0B540;
extern Game *D_089CC438;

extern void func_08882F58(s32, s32);
extern void func_09A6B3F8_arcade_task(char *);
extern void func_09A6C048_arcade_task(char *, s32, s8);
extern void func_09A6C3B0_arcade_task(char *);
extern void func_088B97A0(char *);
extern void func_08898748(s32, s32);
extern void memcpy(void *, void *, s32);

void func_09A6B4B0_arcade_task(char *arg0) {
    func_08882F58(D_08A62D8C, 0);
    func_09A6B3F8_arcade_task(arg0);
    if (*(u8 *)(arg0 + 0xA2) != 0) {
        func_09A6C048_arcade_task(arg0, *(u16 *)(arg0 + 0x9E), *(s8 *)(arg0 + 0x9A));
        *(s32 *)(D_08A62CB4 + 0x128) = *(s8 *)(arg0 + 0x9A);
        D_089CC438->flags6AF14 |= 4;
        *(s8 *)(arg0 + 0x11) = 1;
        *(s32 *)(arg0 + 0x18) = 0xB;
    } else {
        char *p;

        func_09A6C3B0_arcade_task(arg0);
        p = D_089CC01C;
        if (*(s32 *)(p + 0x1C) == 0) {
            *(s32 *)(p + 0x1C) = *(s32 *)(p + 0x30);
        }
        func_088B97A0(D_089CC434);
        memcpy((char *)D_089CC438 + 0x69942, arg0 + 0xB4, 5);
        D_089CC438->h69938 = *(s16 *)(arg0 + 0xBA);
        D_089CC438->b6993A = *(s8 *)(arg0 + 0xBC);
        D_089CC438->b6993B = *(s8 *)(arg0 + 0xBD);
        D_089CC438->b6993C = *(s8 *)(arg0 + 0xBE);
        D_089CC438->b6993D = *(s8 *)(arg0 + 0xBF);
        D_089CC438->b6993E = *(s8 *)(arg0 + 0xC0);
        D_089CC438->b6993F = *(s8 *)(arg0 + 0xC1);
        D_089CC438->b69940 = *(s8 *)(arg0 + 0xC2);
        D_089CC438->b69941 = *(s8 *)(arg0 + 0xC3);
        *(s8 *)(arg0 + 0x11) = 1;
        *(s32 *)(arg0 + 0x18) = 0xA;
    }
    func_08898748(D_09A0B540, 4);
    func_08898748(D_09A0B540, 0x10);
    func_08898748(D_09A0B540, 0xF);
}
