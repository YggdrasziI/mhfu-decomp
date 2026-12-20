/* unit_09AB0928: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB0928_lobby_task.
 */

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern s32 D_089CBBEC;
extern void func_088D64E0(char *, s32);
extern s32 func_08838AB4(s32, u8, u8);
extern void func_09AAEE70_lobby_task(char *, s32, u8, s32);

void func_09AB0928_lobby_task(char *o, char *m) {
    s32 kind;
    u16 angle = *(u16 *)(m + 0x14);

    if (*(f32 *)(o + 0x200) == 0.0f && *(f32 *)(o + 0x204) == 0.0f) {
        *(s32 *)(o + 0x1F4) = angle;
        *(u16 *)(o + 0x320) = angle;
    } else {
        *(u16 *)(o + 0x320) = angle;
    }
    *(f32 *)(o + 0x650) = *(f32 *)(m + 0xC);
    *(f32 *)(o + 0x658) = *(f32 *)(m + 0x10);
    if (*(u8 *)(m + 0x19) != 0) {
        *(s32 *)(o + 0x10F8) |= 1;
    } else {
        *(s32 *)(o + 0x10F8) &= ~1;
    }
    func_088D64E0(o, 10);
    func_08838AB4(D_089CBBEC, *(u8 *)(m + 0x17), *(u8 *)(m + 0x18));
    kind = *(u8 *)(m + 0x18);
    if (kind == 15 && *(u8 *)(m + 0x17) == 0 && kind != *(u8 *)(o + 0x299)) {
        func_09AAEE70_lobby_task(o, 0, 15, 0);
    } else if (*(u8 *)(o + 0x299) != kind || *(u8 *)(o + 0x298) != *(u8 *)(m + 0x17)) {
        func_09AAEE70_lobby_task(o, *(u8 *)(m + 0x17), kind, 0);
    }
}
