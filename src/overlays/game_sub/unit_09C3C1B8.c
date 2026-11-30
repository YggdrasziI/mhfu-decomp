/* unit_09C3C1B8: 0x09C3C1B8-0x09C3CF14, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C3C1B8_game_sub.
 * NonMatching: kept in assembly in the image, compiled for the report only.
 */

/* func_09C3C1B8_game_sub (game_sub.ovl, ULES01213)
 *
 * Sorts the parts touched by a query into free parts (flag byte 0x91 clear)
 * and fixed ones, finds which fixed parts are joined to the others (same
 * normal, shared edge, same centre), then asks func_09C3CF18_game_sub for a
 * vector per part (hypothesis: a push-out), combines them and adds the
 * result to the output vector.
 *
 * VFPU code in asm blocks. Structure and member names are hypotheses read
 * from the code. Speed setting. The locals are declared in the order that
 * gives the original register and spill-slot allocation (searched by script);
 * each loop nest keeps its own counters for the same reason. part[] is
 * indexed by kinds[k] in the third pass, as in the original.
 *
 * NonMatching: 99.92 %: only two register pairs differ, the found flag and
 * the stepped list pointer of the first search over ids[] (t1/t0 for t0/t1)
 * and of the in_list search (a1/a0 for a0/a1). Declaration order, separate
 * locals per search, flag types and the helper's parameter orders did not
 * change them.
 */

#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct {
    Vec a;
    Vec b;
    f32 r;
    f32 d;
} Query;

typedef struct {
    char pad0[0x10];
    Vec pts[3];
    Vec nrm;
    char pad50[0x20];
    Vec mid;
    char pad80[0x11];
    s8 unk91;
    char pad92[0xE];
} Part;

typedef struct {
    char pad0[0x228];
    s8 n;
    s8 hidx;
    char pad22A[0x280 - 0x22A];
    s8 hist[0x10];
    Part part[10];
} Obj;

extern const u8 D_09CD37F0_game_sub[];

extern u8 func_09C3CF18_game_sub(Obj *o, Query *q, Vec *acc, s32 id, u8 *out);
extern void func_09C3D200_game_sub(Obj *o, Vec *acc, Vec *sum, f32 r);

static inline void len3(Vec *v, f32 *pr) {
    asm {
        lv.q C000, 0(v)
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline f32 vec_len(Vec *v) {
    f32 r;
    len3(v, &r);
    return r;
}

static inline void vec_scale(Vec *dst, Vec *src, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_sub(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void dist3(Vec *a, Vec *b, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    dist3(a, b, &r);
    return r;
}

static inline Part *get_part(Obj *o, s8 id) {
    return &o->part[id];
}

static inline void dot3(Vec *a, Vec *b, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vdot.t S100, C000, C010
        sv.s S100, 0(pr)
    }
}

static inline f32 vec_dot(Vec *a, Vec *b) {
    f32 r;
    dot3(a, b, &r);
    return r;
}

static inline f32 abs_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vabs.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline s32 in_list(s8 *list, s8 n, s8 id) {
    s32 m;
    s32 found = 0;
    s8 v;

    for (m = 0; m < n; m++) {
        v = list[m];
        if (v == id) {
            found = 1;
            break;
        }
    }
    return found;
}

static inline void push(Obj *o, s32 id) {
    o->hist[o->hidx++] = id;
    if (o->hidx >= 10) {
        o->hidx = 9;
    }
}

s8 func_09C3C1B8_game_sub(Obj *o, Query *q, Vec *c, u8 *out) {
    s8 kinds[12];
    s8 ids[12];
    s8 listA[12];
    s8 listB[12];
    Vec acc;
    Vec tmp;
    Vec tmp2;
    Vec sum[4];
    s32 m2b;
    s32 n3;
    Part *p1;
    s32 near;
    s32 m2;
    s32 j3;
    Vec *p;
    s32 j;
    s32 i2;
    s8 nA;
    s32 j5;
    s8 found;
    Vec *va;
    s8 nB;
    Part *r1;
    f32 max;
    f32 len;
    s8 cnt;
    Vec *va3;
    s32 id5;
    s32 k;
    s32 i4;
    s32 i;
    Vec *vb;
    u8 mask;
    s32 m;
    s32 a;
    s32 m5;
    s8 id;
    Vec *vb3;
    u8 mk3;
    s32 b;
    s8 f2;
    Vec *p3;
    Part *p2;
    s32 a3;
    s32 found5;
    Part *r2;
    s32 j2;
    s32 b3;

    if (o->n == 0) {
        return o->n;
    }
    if (o->n == 1) {
        if (func_09C3CF18_game_sub(o, q, &acc, 0, out) == 1) {
            if (q->d != 0.0f) {
                len = vec_len(&acc);
                max = 1.8f * q->d;
                if (len > max) {
                    vec_scale(&acc, &acc, max / len);
                }
            }
            vec_add(c, c, &acc);
            push(o, 0);
        }
        return o->n;
    }
    cnt = 0;
    nA = 0;
    nB = 0;
    for (i = 0; i < o->n; i++) {
        if (o->part[i].unk91 == 0) {
            listA[nA] = i;
            nA++;
        } else {
            listB[nB] = i;
            nB++;
        }
    }

    for (k = 0; k < nA; k++) {
        p1 = &o->part[listA[k]];
        for (j = 0; j < nB; j++) {
            p2 = &o->part[listB[j]];
            found = 0;
            for (m = 0; m < cnt; m++) {
                if (listB[j] == ids[m]) {
                    found = 1;
                    break;
                }
            }
            if (found == 1) {
                continue;
            }
            if (vec_dist(&p1->nrm, &p2->nrm) < 0.001f) {
                kinds[cnt] = 1;
                ids[cnt] = listB[j];
                cnt++;
            } else {
                if (abs_vfpu(p1->nrm.y) >= 1.0f) {
                    continue;
                }
                if (abs_vfpu(p2->nrm.y) >= 1.0f) {
                    continue;
                }
                mask = 0;
                va = &p1->pts[0];
                for (a = 0; a < 3; a++, va++) {
                    vb = &p2->pts[0];
                    for (b = 0; b < 3; b++, vb++) {
                        near = !(vec_dist(va, vb) < 0.001f);
                        if (!near) {
                            mask += (u8)(1 << b);
                            break;
                        }
                    }
                }
                if (mask < 7) {
                    switch (D_09CD37F0_game_sub[mask]) {
                    case 0:
                        p = &p2->pts[0];
                        break;
                    case 1:
                        p = &p2->pts[1];
                        break;
                    case 2:
                        p = &p2->pts[2];
                        break;
                    default:
                        continue;
                    }
                    vec_sub(&tmp, p, &p1->pts[0]);
                    if (vec_dot(&tmp, &p1->nrm) <= 0.0f) {
                        kinds[cnt] = 2;
                        ids[cnt] = listB[j];
                        cnt++;
                    }
                }
            }
        }
    }

    if (nB >= 2) {
        for (i2 = 0; i2 < nB - 1; i2++) {
            f2 = 0;
            for (m2 = 0; m2 < cnt; m2++) {
                if (listB[i2] == ids[m2]) {
                    f2 = 1;
                    break;
                }
            }
            if (f2 == 1) {
                continue;
            }
            for (j2 = 1; j2 < nB; j2++) {
                p1 = get_part(o, listB[i2]);
                if (listB[i2] == listB[j2]) {
                    continue;
                }
                f2 = 0;
                for (m2b = 0; m2b < cnt; m2b++) {
                    if (listB[j2] == ids[m2b]) {
                        f2 = 1;
                        break;
                    }
                }
                if (f2 == 1) {
                    continue;
                }
                id = listB[j2];
                p2 = get_part(o, id);
                if (vec_dist(&p1->mid, &p2->mid) < 0.001f) {
                    kinds[cnt] = 3;
                    ids[cnt] = listB[j2];
                    cnt++;
                }
            }
        }
    }

    if (cnt > 0 && cnt < nB) {
        for (i = 0; i < cnt; i++) {
            if (kinds[i] != 1) {
                continue;
            }
            r1 = &o->part[kinds[i]];
            for (j3 = 0; j3 < nB; j3++) {
                if (listB[j3] == ids[i]) {
                    continue;
                }
                r2 = &o->part[listB[j3]];
                if (abs_vfpu(r1->nrm.y) >= 1.0f) {
                    continue;
                }
                if (abs_vfpu(r2->nrm.y) >= 1.0f) {
                    continue;
                }
                mk3 = 0;
                va3 = &r1->pts[0];
                for (a3 = 0; a3 < 3; a3++, va3++) {
                    vb3 = &r2->pts[0];
                    for (b3 = 0; b3 < 3; b3++, vb3++) {
                        n3 = !(vec_dist(va3, vb3) < 0.001f);
                        if (!n3) {
                            mk3 += (u8)(1 << b3);
                            break;
                        }
                    }
                }
                switch (D_09CD37F0_game_sub[mk3]) {
                case 0:
                    p3 = &r2->pts[0];
                    break;
                case 1:
                    p3 = &r2->pts[1];
                    break;
                case 2:
                    p3 = &r2->pts[2];
                    break;
                default:
                    continue;
                }
                vec_sub(&tmp2, p3, &r1->pts[0]);
                if (vec_dot(&tmp2, &r1->nrm) <= 0.0f) {
                    kinds[cnt] = 2;
                    ids[cnt] = listB[j3];
                    cnt++;
                }
            }
        }
    }

    vec_set(&sum[0], 0.0f, 0.0f, 0.0f, 0.0f);
    vec_set(&sum[1], 0.0f, 0.0f, 0.0f, 0.0f);
    vec_set(&sum[2], 0.0f, 0.0f, 0.0f, 0.0f);
    vec_set(&sum[3], 0.0f, 0.0f, 0.0f, 0.0f);

    for (i4 = 0; i4 < nA; i4++) {
        id = listA[i4];
        if (func_09C3CF18_game_sub(o, q, &acc, id, out) == 1) {
            func_09C3D200_game_sub(o, &acc, sum, q->r);
            push(o, id);
        }
    }
    for (j5 = 0; j5 < nB; j5++) {
        id5 = listB[j5];
        if (in_list(ids, cnt, id5)) {
            continue;
        }
        if (func_09C3CF18_game_sub(o, q, &acc, id5, out) == 1) {
            func_09C3D200_game_sub(o, &acc, sum, q->r);
            push(o, id5);
        }
    }

    if (abs_vfpu(sum[1].x) > 0.001f) {
        if (abs_vfpu(sum[0].x) > 0.001f) {
            acc.x = sum[3].x + (sum[2].x + 0.5f * (sum[0].x + sum[1].x));
        } else {
            acc.x = sum[1].x + sum[3].x;
        }
    } else {
        acc.x = sum[0].x + sum[2].x;
    }
    if (abs_vfpu(sum[1].y) > 0.001f) {
        if (abs_vfpu(sum[0].y) > 0.001f) {
            acc.y = sum[3].y + (sum[2].y + 0.5f * (sum[0].y + sum[1].y));
        } else {
            acc.y = sum[1].y + sum[3].y;
        }
    } else {
        acc.y = sum[0].y + sum[2].y;
    }
    if (abs_vfpu(sum[1].z) > 0.001f) {
        if (abs_vfpu(sum[0].z) > 0.001f) {
            acc.z = sum[3].z + (sum[2].z + 0.5f * (sum[0].z + sum[1].z));
        } else {
            acc.z = sum[1].z + sum[3].z;
        }
    } else {
        acc.z = sum[0].z + sum[2].z;
    }
    if (q->d != 0.0f) {
        len = vec_len(&acc);
        max = 1.8f * q->d;
        if (len > max) {
            vec_scale(&acc, &acc, max / len);
        }
    }
    vec_add(c, c, &acc);
    return o->n;
}
