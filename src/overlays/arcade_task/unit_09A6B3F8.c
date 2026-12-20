/* unit_09A6B3F8: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6B3F8_arcade_task.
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

extern s32 D_09A4F0C4;
extern s32 D_09A4F0D0;
extern char *D_08A62C5C;
extern Game *D_089CC438;

extern void func_088DB4D4(s32);
extern void func_088DBB5C(s32);
extern void func_088DDF50(s32, s32);
extern void func_08866D40(char *);
extern void func_088669F4(char *);
extern void func_088665A8(char *);
extern void func_08852A50(char *);

void func_09A6B3F8_arcade_task(char *arg0) {
    func_088DB4D4(D_09A4F0C4);
    func_088DBB5C(D_09A4F0C4);
    func_088DDF50(D_09A4F0D0, 7);
    func_08866D40(D_08A62C5C);
    func_088669F4(D_08A62C5C);
    func_088665A8(D_08A62C5C);
    func_08852A50((char *)D_089CC438);
    D_089CC438->flags6AF14 &= ~8;
}
