/* unit_0888B1C0: 0x0888B1C0-0x0888B600 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

/* func_0888B1C0: command list interpreter; one VFPU asm block
 * (notes/COMPILER.md, "VFPU in asm blocks"). */

#include "unk_camera.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;


extern void func_0888E788(Unk089CBBE4_B0 *, Vec *, s32 *);
extern void func_0888E8E8(Unk089CBBE4_B0 *, Vec *, s32 *);
extern void func_0888EA44(Unk089CBBE4_B0 *, s32);
extern void func_0888EAF8(Unk089CBBE4_B0 *, char *);

typedef struct {
    char pad0[0x94];
    s16 rem;
    s16 count;
} Obj;

static inline void copy_q(char *src, char *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

s32 func_0888B1C0(Unk089CBBE4_B0 *arg0) {
    char *cmd;
    char *wcmd;
    Unk089CBBE4_B0_A0_5 *st;
    s32 result;
    char *cur;
    s32 running;

    cur = arg0->unkA0.view5.unk40;
    st = &arg0->unkA0.view5;
    running = 1;
    arg0->unkA0.view5.unk99 = 0;
    do {
        wcmd = cur;
        cmd = cur;
        cur += *(s8 *)(cmd + 1) * 4;
        switch (*(s8 *)(cmd + 0)) {
        case 0:
            st->unk48 = *(s8 *)(cmd + 2);
            break;
        case 1:
            st->unk49 = *(s8 *)(cmd + 2);
            st->unk4B = *(s8 *)(cmd + 3);
            break;
        case 2:
            func_0888E788(arg0, &st->unk0, (s32 *)wcmd);
            break;
        case 3:
            func_0888E788(arg0, &st->unk10, (s32 *)wcmd);
            break;
        case 4:
            st->unk4A = *(s8 *)(cmd + 2);
            st->unk4C = *(s8 *)(cmd + 3);
            break;
        case 5:
            func_0888E8E8(arg0, &st->unk20, (s32 *)wcmd);
            break;
        case 6:
            func_0888E8E8(arg0, &st->unk30, (s32 *)wcmd);
            break;
        case 7:
            st->unk4D = *(s8 *)(cmd + 2);
            break;
        case 8:
            st->unk5C[0] = *(s16 *)(cmd + 2);
            break;
        case 9:
            st->unk60[0] = *(s16 *)(cmd + 2);
            break;
        case 10:
            st->unk5C[1] = *(s16 *)(cmd + 2);
            break;
        case 11:
            st->unk60[1] = *(s16 *)(cmd + 2);
            break;
        case 12:
            st->unk54 = 0.0625f * (f32)*(s32 *)(wcmd + 4);
            break;
        case 13:
            st->unk58 = 0.0625f * (f32)*(s32 *)(wcmd + 4);
            break;
        case 14:
            st->unk64 = *(s16 *)(cmd + 2);
            break;
        case 15:
            st->unk66 = *(s16 *)(cmd + 2);
            break;
        case 16:
            st->unk68 = *(s16 *)(cmd + 2);
            break;
        case 17:
            st->unk6A = *(s16 *)(cmd + 2);
            break;
        case 18:
            arg0->unk94 = arg0->unk96 = *(s16 *)(cmd + 2);
            break;
        case 19:
            st->unk6C[0].unk0 = *(s16 *)(cmd + 2);
            break;
        case 20:
            st->unk6C[0].unk2 = *(s16 *)(cmd + 2);
            break;
        case 21:
            st->unk6C[0].unk4 = *(s16 *)(cmd + 2);
            break;
        case 22:
            st->unk6C[0].unk6 = *(s16 *)(cmd + 2);
            break;
        case 23:
            st->unk6C[1].unk0 = *(s16 *)(cmd + 2);
            break;
        case 24:
            st->unk6C[1].unk2 = *(s16 *)(cmd + 2);
            break;
        case 25:
            st->unk6C[1].unk4 = *(s16 *)(cmd + 2);
            break;
        case 26:
            st->unk6C[1].unk6 = *(s16 *)(cmd + 2);
            break;
        case 27:
            st->unk6C[2].unk0 = *(s16 *)(cmd + 2);
            break;
        case 28:
            st->unk6C[2].unk2 = *(s16 *)(cmd + 2);
            break;
        case 29:
            st->unk6C[2].unk4 = *(s16 *)(cmd + 2);
            break;
        case 30:
            st->unk6C[2].unk6 = *(s16 *)(cmd + 2);
            break;
        case 31:
            st->unk6C[3].unk0 = *(s16 *)(cmd + 2);
            break;
        case 32:
            st->unk6C[3].unk2 = *(s16 *)(cmd + 2);
            break;
        case 33:
            st->unk6C[3].unk4 = *(s16 *)(cmd + 2);
            break;
        case 34:
            st->unk6C[3].unk6 = *(s16 *)(cmd + 2);
            break;
        case 35:
            st->unk8C[*(s8 *)(cmd + 2)] = *(s8 *)(cmd + 3);
            break;
        case 36:
            func_0888EA44(arg0, *(s8 *)(cmd + 2));
            break;
        case 37:
            st->unk98 = (*(s16 *)(cmd + 2) >> 14) & 3;
            st->unk94 = 0.0009765625f * (f32)(*(s16 *)(cmd + 2) & 0x3FFF);
            break;
        case 38:
            arg0->unk94 = arg0->unk96 = *(s16 *)(cmd + 2);
            st->unk44 = cur;
            break;
        case 39:
            if (*(s8 *)(cmd + 2) != 0) {
                func_0888EAF8(arg0, wcmd);
            }
            arg0->unk94 = arg0->unk94 - 1;
            if (arg0->unk96 <= 0 || arg0->unk94 >= 0) {
                cur = st->unk44;
                running = 0;
                result = 0;
            } else {
                copy_q((char *)&arg0->unk0, (char *)&st->unk0);
                copy_q((char *)&arg0->unk10, (char *)&st->unk20);
                st->unk5C[0] = st->unk60[0];
                st->unk5C[1] = st->unk60[1];
                st->unk64 = st->unk66;
                st->unk68 = st->unk6A;
                st->unk6C[0].unk2 = 0;
                st->unk6C[1].unk2 = 0;
                st->unk6C[2].unk2 = 0;
                st->unk6C[3].unk2 = 0;
                st->unk6C[0].unk4 = st->unk6C[0].unk6;
                st->unk6C[1].unk4 = st->unk6C[1].unk6;
                st->unk6C[2].unk4 = st->unk6C[2].unk6;
                st->unk6C[3].unk4 = st->unk6C[3].unk6;
                st->unk98 = 0;
                st->unk94 = 1.0f;
                arg0->unk96 = arg0->unk94 = -1;
            }
            break;
        case 40:
            func_0888EAF8(arg0, wcmd);
            break;
        case 43:
            st->unk9B = 1;
            break;
        case 45:
            st->unk90 = cur;
            break;
        case 44:
            if (st->unk90 != 0) {
                cur = st->unk90;
            }
            break;
        default:
        case 41:
            return 1;
        case 42:
            running = 0;
            result = -1;
            break;
        }
        if (st->unk99 != 0) {
            return 1;
        }
        st->unk40 = cur;
    } while (running);
    return result;
}
