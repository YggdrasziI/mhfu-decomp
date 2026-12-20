/* unit_09D632D8: module stage210 (ULES01213)
 * Bounds (hypothesis): one function, func_09D632D8_stage210.
 */
/* Fills a four-vertex colour quad inside the object and sends the GE
 * commands that draw it (roles read from the code, hypotheses). */
typedef short s16;
typedef int s32;
typedef unsigned int u32;

typedef struct Vtx {
    u32 color;
    s16 x;
    s16 y;
    s16 z;
    s16 pad;
} Vtx;

typedef struct Obj {
    char pad0[0x3E4];
    Vtx v[4];
} Obj;

extern u32 *D_089CC000;

void func_09D632D8_stage210(Obj *o) {
    o->v[1].y = 0;
    o->v[0].y = 0;
    o->v[3].y = 0x88;
    o->v[2].y = 0x88;
    o->v[0].color = 0x80A0FFFF;
    o->v[1].color = 0x80A0FFFF;
    o->v[2].color = 0x0080FFDC;
    o->v[3].color = 0x0080FFDC;
    D_089CC000[0] = 0x1280011C;
    D_089CC000++;
    *D_089CC000 = (((u32)o->v & 0xFF000000) >> 8) | 0x10000000;
    D_089CC000++;
    *D_089CC000 = (((u32)o->v << 8) >> 8) | 0x01000000;
    D_089CC000++;
    *D_089CC000 = 0x04040004;
    D_089CC000++;
}
