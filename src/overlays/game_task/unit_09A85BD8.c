/* unit_09A85BD8: 0x09A85BD8-0x09A85C98, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A85BD8_game_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

void func_09A85BD8_game_task(u8 *p)
{
    u16 flags = 0;
    u8 kind;

    if (*(s16 *)(p + 0x388) > 0) {
        flags |= 1;
    }
    kind = p[0x299];
    if (kind == 0x23) {
        flags |= 2;
    }
    if (kind == 0x22) {
        flags |= 4;
    }
    if (kind == 0x24) {
        flags |= 8;
    }
    if (*(s8 *)(p + 0x38A) + *(s8 *)(p + 0x3D4) > 0) {
        flags |= 0x10;
    }
    if (*(s8 *)(p + 0x15CD) > 0) {
        flags |= 0x10;
    }
    if (*(s8 *)(p + 0x38B) + *(s8 *)(p + 0x3D8) > 0) {
        flags |= 0x20;
    }
    if (*(s16 *)(p + 0x110E) > 0) {
        flags |= 0x800;
    }
    *(u16 *)(p + 0x424) = flags;
}
