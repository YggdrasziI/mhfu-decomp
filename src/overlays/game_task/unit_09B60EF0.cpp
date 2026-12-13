/* unit_09B60EF0: 0x09B60EF0-0x09B60FB8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B60EF0_game_task.
 */

/* func_09B60EF0_game_task (game_task.ovl, ULES01213)
 *
 * Reset step (meaning is a hypothesis): clears and sets a run of fields,
 * calls func_09AC8630_game_task and func_09AC5228_game_task, copies the
 * vector at +0x200 to +0x2D0, then calls virtual slot 0xF4. VObj is a
 * placeholder class; fields are reached by raw offsets.
 */

typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

struct VObj {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void vBC();
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0();
    virtual void vD4();
    virtual void vD8();
    virtual void vDC();
    virtual void vE0();
    virtual void vE4();
    virtual void vE8();
    virtual void vEC();
    virtual void vF0();
    virtual void vF4();
};

#define F(T, o) (*(T *)((char *)p + (o)))

extern "C" {
extern void func_09AC8630_game_task(VObj *p, s32 a, s32 b);
extern void func_09AC5228_game_task(VObj *o, s32 idx, s32 a2, s32 a3);
}

extern "C" void func_09B60EF0_game_task(VObj *p) {
    F(s16, 0x35E) = 0x63;
    F(s16, 0x2BA) = 0x63;
    F(s16, 0x46C) = 0;
    F(s16, 0x792) = 0;
    F(s16, 0x794) = 0;
    F(u8, 0x7F6) = 0;
    F(u8, 0x790) = 1;
    func_09AC8630_game_task(p, 0, 0);
    func_09AC5228_game_task(p, 1, 0, 0);
    F(f32, 0x2D0) = F(f32, 0x200);
    F(f32, 0x2D4) = F(f32, 0x204);
    F(f32, 0x2D8) = F(f32, 0x208);
    F(s16, 0x320) = F(s32, 0x1F4);
    F(u8, 0x280) = 0;
    F(s32, 0x414) = 0;
    F(s16, 0x2E4) = 200;
    F(s16, 0x41E) = 200;
    F(f32, 0x220) = 1.0f;
    F(f32, 0x224) = 1.0f;
    F(f32, 0x228) = 1.0f;
    F(u8, 0x4B5) = 0;
    F(u8, 0x4B6) = 1;
    F(s32, 0x800) = 0;
    p->vF4();
}
