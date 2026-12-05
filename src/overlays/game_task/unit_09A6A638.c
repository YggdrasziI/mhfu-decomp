/* unit_09A6A638: 0x09A6A638-0x09A6A708, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6A638_game_task.
 */

typedef signed short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;

extern char *D_089CC438;
extern s32 func_09A6A708_game_task(char *p);

#define SH(p, o) (*(s16 *)((p) + (o)))

void func_09A6A638_game_task(char *p, s16 d)
{
    if ((s32)(*(u16 *)(p + 0x1E6) == *(u8 *)(D_089CC438 + 0x28)) != 0) {
        if (d < 0) {
            if ((u8)func_09A6A708_game_task(p) == 1 && SH(p, 0x1110) == 0) {
                return;
            }
        }
        SH(p, 0x62E) += d;
        if (SH(p, 0x62E) < 0x4B) {
            SH(p, 0x62E) = 0x4B;
        } else if (SH(p, 0x62E) > 0x1C2) {
            SH(p, 0x62E) = 0x1C2;
            SH(p, 0x632) = 0x2A30;
        }
        if (SH(p, 0x62E) < SH(p, 0x55A)) {
            SH(p, 0x55A) = SH(p, 0x62E);
        }
    }
}
