/* unit_09A87A90: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A87A90_lobby_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    char pad0[0x58];
    u16 unk58;
    u8 unk5A;
    char pad5B[5];
    s16 unk60;
    s16 unk62;
    char pad64[2];
    s8 unk66;
    s8 unk67;
    char pad68;
    s8 unk69;
    char pad6A;
    s8 unk6B;
    char *unk6C;
    s32 unk70;
    char pad74[0xC];
    u16 unk80[13][80];
    char pad8A0[0xD];
    s8 unk8AD[13];
    char pad8BA[0x10];
    s16 unk8CA;
} Menu;

s8 func_09A87A90_lobby_task(Menu *arg0) {
    switch (arg0->unk69) {
    case 0:
        return 6;
    case 1:
        return 3;
    case 2:
        return 5;
    case 3:
        return 3;
    case 4:
        return 3;
    default:
        return 3;
    }
}
