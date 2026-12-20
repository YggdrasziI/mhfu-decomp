/* unit_09A7B550: module lobby_task (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A7B550_lobby_task.
 */

typedef signed int s32;
typedef signed short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern s32 D_09A0B540;

extern void func_08898748(s32, s32);

void func_09A7B550_lobby_task(char *p) {
    func_08898748(D_09A0B540, 4);
    *(u8 *)(p + 0x12D93) = 0;
    *(u16 *)(p + 0x12D96) = 0xFFFF;
}
