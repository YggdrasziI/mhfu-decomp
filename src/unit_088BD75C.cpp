/* unit_088BD75C: 0x088BD75C-0x088BE550 (ULES01213)
 *
 * Bounds (hypothesis): the whole text_088BD75C asm piece, 1 function.
 *
 * C++: virtual calls through D_089CC434.
 */
#include "unk_task.h"
#include "unk_parts.h"
#include "unk_sound.h"
#include "unk_save.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct V38_0 { virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual s32 vfunc_18(u16); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34(u16, s32, s32, s32, s32, s32); virtual s32 vfunc_38(); } V38_0;

extern "C" {

extern s32 D_08A62C6C;
extern Unk08A62D8C *D_08A62D8C;
extern V38_0 *D_089CC434;
extern Unk089CC438 *D_089CC438;
extern Unk089CC01C *D_089CC01C;
extern Unk09A1FDDC *D_09A1FDDC;

extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void memset(void *, s32, s32);
extern void memcpy(void *, void *, s32);
extern void func_088BF858(Unk09A44C60 *, s32);
extern void func_088BA5BC(s32, s32, s32, s32);
extern void func_088BA494(s32, s32, u16);
extern void func_088BA2E0(s32, s32, s32, s32);
extern void func_088C30B8(Unk09A44C60 *, u8, s32);
extern void func_088C3054(Unk09A44C60 *);
extern void func_088BFE54(Unk09A44C60 *, s32);
extern void func_088BFEF8(Unk09A44C60 *, char *);
extern char *func_08851680(Unk089CC438 *, u16);
extern void func_0884D790(Unk089CC01C *, s16, s32);

}

static inline s32 yesno(Unk09A44C60 *p) {
    s32 pad = D_08A62C6C;

    if (pad & 0x80) {
        if (p->unk4 == 0) {
            p->unk4 = 1;
            func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
        }
    } else if (pad & 0x20) {
        if (p->unk4 != 0) {
            p->unk4 = 0;
            func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
        }
    } else {
        if ((pad & 0x4000) && p->unk4 != 0) {
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            return 2;
        }
        if ((pad & 0x2000) || ((pad & 0x4000) && p->unk4 == 0)) {
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            return 1;
        }
    }
    return 0;
}

extern "C" {

s32 func_088BD75C(Unk09A44C60 *arg0) {
    s32 ret = 0;
    s32 r;
    s32 e;

    switch (arg0->unkC) {
    case 0:
        arg0->unk4 = 1;
        arg0->unkC = 1;
    case 1:
        r = yesno(arg0);
        if (r == 2) {
            arg0->unkC = 4;
            D_089CC434->vfunc_34(0xC, (s32)arg0->unk10, -1, 0, 0, 1);
            D_089CC434->vfunc_34(0xD, (s32)arg0->unk14, -1, 0, 0, 1);
            memset(arg0->unk94C, 0, sizeof(Unk09A44C60_94C));
            func_088BF858(arg0, 0);
        } else if (r == 1) {
            ret = 2;
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        if (!(arg0->unk990 & 4)) {
            func_088BA494(0xF0, 0x70, 0x17);
        } else {
            func_088BA494(0xF0, 0x70, 0x24);
        }
        func_088BA2E0(0xB8, 0xA0, arg0->unk4, 1);
        break;
    case 4:
        if (D_089CC434->vfunc_38() == 0) {
            arg0->unkC = 2;
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x60, 0);
        break;
    case 2:
        if (arg0->unk970 == 0) {
            e = arg0->unk18.base.result;
            if (e == 0 || (e == 2 && arg0->unk18.abortStatus == 0)) {
                func_088C30B8(arg0, 1, 0);
                arg0->unkC = 3;
            } else if (e == (s32)0x80110307) {
                memcpy(arg0->unk94C->unk0, (char *)D_089CC438 + 0x6ADD8, 0xE);
                memcpy(&arg0->unk94C->unk10, (char *)D_089CC438 + 0x6ADE8, 0x14);
                func_088C3054(arg0);
                arg0->unkC = 7;
            } else if (e == 2 && arg0->unk18.abortStatus == 1) {
                memset(arg0->unk94C, 0, sizeof(Unk09A44C60_94C));
                func_088BF858(arg0, 0);
            } else {
                func_088BFE54(arg0, e);
                arg0->unkC = 9;
                arg0->unk995 = 0;
                if (arg0->unk18.base.result == (s32)0x80110306 || arg0->unk18.base.result == (s32)0x80110309) {
                    arg0->unk995 = 1;
                }
                arg0->unk9A8 = arg0->unk18.base.result;
            }
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x60, 0);
        break;
    case 3:
        if (arg0->unk4A88 == 0) {
            if (arg0->unk4A89 == 0) {
                func_088BFEF8(arg0, func_08851680(D_089CC438, 2));
                arg0->unkC = 9;
                arg0->unk995 = 1;
                arg0->unk9A8 = arg0->unk18.base.result;
                break;
            }
            arg0->unkC = 5;
            arg0->unk9AC = 1;
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x60, 0);
        break;
    case 5:
        r = yesno(arg0);
        if (arg0->unk978 == 0) {
            arg0->unkC = 8;
            arg0->unk0 = 0x1E;
        } else if (D_09A1FDDC->unkD != 0) {
            arg0->unk9AC = 0;
            arg0->unkC = 0;
        } else if (r == 2) {
            memcpy(arg0->unk94C->unk0, (char *)D_089CC438 + 0x6ADD8, 0xE);
            D_089CC438->unk6ADE8 |= arg0->unk94C->unk10;
            D_089CC438->unk6ADEC |= arg0->unk94C->unk14;
            D_089CC438->unk6ADF0 |= arg0->unk94C->unk18;
            D_089CC438->unk6ADF4 |= arg0->unk94C->unk1C;
            D_089CC438->unk6ADF8 |= arg0->unk94C->unk20;
            memcpy(&arg0->unk94C->unk10, (char *)D_089CC438 + 0x6ADE8, 0x14);
            func_088C3054(arg0);
            arg0->unkC = 7;
            arg0->unk9AC = 0;
        } else if (r == 1) {
            arg0->unkC = 0;
            arg0->unk9AC = 0;
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x60, 0x18);
        func_088BA2E0(0xB8, 0xA0, arg0->unk4, 1);
        break;
    case 8:
        (arg0->unk0)--;
        if (arg0->unk978 != 0) {
            arg0->unkC = 5;
        } else if (arg0->unk0 == 0) {
            arg0->unk9AC = 0;
            func_088BFEF8(arg0, func_08851680(D_089CC438, 0x3D));
            arg0->unk995 = 0;
            arg0->unkC = 9;
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x60, 0x18);
        func_088BA2E0(0xB8, 0xA0, arg0->unk4, 1);
        break;
    case 7:
        if (arg0->unk4A88 == 0) {
            func_088BF858(arg0, 1);
            arg0->unkC = 6;
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x70, 0x14);
        break;
    case 6:
        if (arg0->unk970 == 0) {
            e = arg0->unk18.base.result;
            if (e == 0 || (e == 2 && arg0->unk18.abortStatus == 0)) {
                ret = 1;
                func_08883988(D_08A62D8C, 0, 0x24, 0, 0, 0, 0, 0, 0);
            } else if (e == 2 && arg0->unk18.abortStatus == 1) {
                func_088BF858(arg0, 1);
            } else {
                func_088BFE54(arg0, e);
                arg0->unkC = 9;
                arg0->unk9A8 = arg0->unk18.base.result;
                arg0->unk995 = 0;
            }
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x70, 0x14);
        break;
    case 9:
        if (arg0->unk971 == 0) {
            if (arg0->unk995 != 0) {
                arg0->unkC = 0xD;
                arg0->unk4 = 1;
            } else if (arg0->unk9A8 == (s32)0x80110383) {
                arg0->unkC = 0xA;
                arg0->unk4 = 1;
            } else {
                arg0->unkC = 0;
            }
        }
        break;
    case 10:
        r = yesno(arg0);
        if (r == 2) {
            arg0->unkC = 0xB;
            func_088BF858(arg0, 7);
            func_0884D790(D_089CC01C, 4, 1);
            D_089CC01C->unk29 = 0xC0;
        } else if (r == 1) {
            arg0->unkC = 0;
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x60, 5);
        func_088BA2E0(0xB8, 0xA0, arg0->unk4, 1);
        break;
    case 11:
        if (arg0->unk970 == 0) {
            arg0->unkC = 0;
            func_0884D790(D_089CC01C, 4, 0);
        }
        break;
    case 13:
        r = yesno(arg0);
        if (r == 2) {
            arg0->unkC = 0xB;
            func_088BF858(arg0, 7);
            func_0884D790(D_089CC01C, 4, 1);
            D_089CC01C->unk29 = 0xC0;
        } else if (r == 1) {
            arg0->unkC = 0;
        }
        func_088BA5BC(0x10, 0x54, 0x1C0, 0x68);
        func_088BA494(0xF0, 0x70, 0x23);
        func_088BA2E0(0xB8, 0xA0, arg0->unk4, 1);
        break;
    }
    return ret;
}

}
