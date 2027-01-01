/* unit_0887221C: 0x0887221C-0x08872444 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly
 * (text_08870D40 and text_08872444).
 *
 * Optimized for speed: the clearing loop is unrolled and the main loop walks
 * the four arrays through pointers. The byte array is written last in the
 * loop body: written first, its pointer takes another saved register.
 */
#include "unk_files.h"
#include "unk_sound.h"
#include "unk_quest.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F0D0 *D_09A4F0D0;
extern u16 D_09BC8400_game_task[][3];
extern s16 D_089A8278[][2];

extern void func_08880CF8(Unk08A62D8C *, s32);
extern void func_08880D64(Unk08A62D8C *, s32, u16, u16, u16, u8, s32);
extern u8 func_08880D94(Unk08A62D8C *, u16 *, s8);
extern void func_08880E50(Unk08A62D8C *, s16 (*)[2], u16 *, u16 *, u16 *, u8 *, s32, s32, u32 *);

void func_0887221C(Unk08A62C7C *arg0) {
    u16 a[4];
    u16 b[4];
    u16 c[4];
    u8 ids[4];
    s32 j;
    s32 count = 0;
    s32 i;
    u16 id;
    Unk09A4F0D0 *rec;
    u8 k;

    for (j = 0; j < 4; j++) {
        ids[j] = 0;
        a[j] = 0xFFFF;
        b[j] = 0xFFFF;
        c[j] = 0xFFFF;
    }
    for (i = arg0->unk5C0; i < 4; i++) {
        func_08880CF8(D_08A62D8C, i);
        rec = (Unk09A4F0D0 *)&D_09A4F0D0->unk0[i].unk0;
        if (rec->unk0[9].unk0 & 3) {
            id = rec->unk0[9].unk2;
        } else {
            id = 0xFFFF;
        }
        if (id != 0xFFFF) {
            k = id - 0x17DF;
            a[i] = D_09BC8400_game_task[k][0];
            b[i] = D_09BC8400_game_task[k][1];
            c[i] = D_09BC8400_game_task[k][2];
            ids[i] = k;
            func_08880D64(D_08A62D8C, D_089A8278[i][0], a[i], b[i], c[i], ids[i], i);
            count++;
        }
    }
    if (count > 0) {
        func_08880D94(D_08A62D8C, a, 0);
        func_08880D94(D_08A62D8C, b, 1);
        func_08880D94(D_08A62D8C, c, 2);
        func_08880E50(D_08A62D8C, D_089A8278, a, b, c, ids, arg0->unk5C0 + count, 1, 0);
    }
}