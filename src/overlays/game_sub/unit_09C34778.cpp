/* unit_09C34778: 0x09C34778-0x09C3572C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C34778_game_sub.
 */

/* func_09C34778_game_sub: capsule against capsule test (VFPU code in asm
 * blocks). Structure and member names are hypotheses read from the code.
 *
 * C++ for the reference parameters of vec_add2 / vec_sub2 (operand
 * addresses computed left operand first at those call sites).
 */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Capsule {
    Vec p0;
    Vec p1;
    f32 radius;
    f32 pad24[3];
    Vec axis;
    Vec center;
    f32 bound;
} Capsule;

extern "C" s32 func_09C34588_game_sub(f32 *arg0, f32 *arg1, f32 arg2);
extern "C" void func_09C36628_game_sub(Vec *a, Vec *b, Vec *dir, Vec *pt, f32 len, Vec *out);
extern "C" void func_09C35730_game_sub(Vec *a, Vec *dir, f32 d, Vec *out, f32 r);

static inline void vec_scale(Vec *dst, Vec *src, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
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

static inline f32 sqrt_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vsqrt.s S000, S000
        sv.s S000, 0(pr)
    }
    return r;
}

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

static inline void vec_sub(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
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

static inline void vec_cross(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vzero.s S023
        vcrsp.t C020, C000, C010
        sv.q C020, 0(dst)
    }
}

static inline void vec_normalize(Vec *v) {
    asm {
        lv.q C000, 0(v)
        vdot.t S010, C000, C000
        vzero.s S011
        vcmp.s ez, S010, S010
        nop
        vrsq.s S010, S010
        vcmovt.s S010, S011, 0
        vpfxd [-1:1],[-1:1],[-1:1],[-1:1]
        vscl.t C000, C000, S010
        sv.q C000, 0(v)
    }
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

static inline void vec_add2(Vec *dst, Vec &ra, Vec &rb) {
    Vec *a = &ra;
    Vec *b = &rb;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_sub2(Vec *dst, Vec &ra, Vec &rb) {
    Vec *a = &ra;
    Vec *b = &rb;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

extern "C" s32 func_09C34778_game_sub(Capsule *a, Capsule *b, Vec *out) {
    Vec dA;
    Vec dB;
    Vec v70;
    Vec v60;
    Vec v50;
    Vec v40;
    Vec v30;
    f32 lenB;
    f32 rsum;
    f32 lenA;
    f32 ra;
    f32 rb;
    f32 dot;
    f32 d;
    f32 t;
    f32 u;
    f32 x;
    f32 dist;
    f32 tA;
    f32 tB;
    f32 den;
    u8 zoneA;
    u8 zoneB;

    if ((u8)func_09C34588_game_sub((f32 *)&a->center, (f32 *)&b->center, a->bound + b->bound) == 0) {
        return 0;
    }
    ra = a->radius;
    lenA = 2.0f * (a->bound - ra);
    rb = b->radius;
    rsum = ra + rb;
    if (lenA < 0.001f) {
        lenA = 0.001f;
    }
    lenB = 2.0f * (b->bound - rb);
    if (lenB < 0.001f) {
        lenB = 0.001f;
    }
    vec_scale(&dA, &a->axis, 1.0f / lenA);
    vec_scale(&dB, &b->axis, 1.0f / lenB);
    dot = vec_dot(&dA, &dB);
    if (1.0f - abs_vfpu(dot) < 0.001f) {
        vec_sub(&v70, &a->p0, &b->p0);
        t = vec_dot(&v70, &dB);
        d = vec_dot(&v70, &v70) - t * t;
        if (d < 0.0f) {
            return 0;
        }
        dist = sqrt_vfpu(d);
        if (dist > rsum) {
            return 0;
        }
        if (dist < 0.001f) {
            vec_set(&v60, 5.0f + dB.x, dB.y, dB.z, 0.0f);
            vec_cross(&v30, &dB, &v60);
            if (abs_vfpu(v30.x) < 0.001f && abs_vfpu(v30.y) < 0.001f && abs_vfpu(v30.z) < 0.001f) {
                v60.y += 5.0f;
                vec_cross(&v30, &dB, &v60);
            }
            vec_normalize(&v30);
            vec_scale(&v30, &v30, b->radius);
        } else {
            vec_scale(&v30, &dB, t);
            vec_add(&v50, &b->p0, &v30);
            vec_sub(&v30, &a->p0, &v50);
            vec_scale(&v30, &v30, b->radius / dist);
        }
        if (t < 0.0f) {
            vec_sub(&v60, &a->p1, &b->p0);
            u = vec_dot(&v60, &dB);
            if (u >= 0.0f) {
                if (u < lenB) {
                    x = 0.5f * u;
                } else {
                    x = 0.5f * lenB;
                }
                vec_scale(&v70, &dB, x);
                vec_add(&v50, &b->p0, &v70);
                vec_add(out, &v50, &v30);
                return 1;
            }
            if (t < u) {
                d = vec_len(&v60);
                if (d <= rsum) {
                    if (d < 0.001f) {
                        d = 0.001f;
                    }
                    vec_scale(&v60, &v60, b->radius / d);
                    vec_add(out, &b->p0, &v60);
                    return 1;
                }
                return 0;
            }
            d = vec_len(&v70);
            if (d <= rsum) {
                if (d < 0.001f) {
                    d = 0.001f;
                }
                vec_scale(&v70, &v70, b->radius / d);
                vec_add(out, &b->p0, &v70);
                return 1;
            }
            return 0;
        }
        if (t <= lenB) {
            vec_sub(&v60, &a->p1, &b->p0);
            u = vec_dot(&v60, &dB);
            if (u < 0.0f) {
                x = 0.5f * t;
            } else if (u > lenB) {
                x = t + 0.5f * (lenB - t);
            } else {
                x = t + 0.5f * (u - t);
            }
            vec_scale(&v70, &dB, x);
            vec_add(&v50, &b->p0, &v70);
            vec_add(out, &v50, &v30);
            return 1;
        }
        vec_sub(&v60, &a->p1, &b->p0);
        u = vec_dot(&v60, &dB);
        if (u < 0.0f) {
            vec_add2(out, b->center, v30);
            return 1;
        }
        if (u <= lenB) {
            vec_scale(&v70, &dB, u + 0.5f * (lenB - u));
            vec_add(&v50, &b->p0, &v70);
            vec_add(out, &v50, &v30);
            return 1;
        }
        if (t < u) {
            d = sqrt_vfpu(dist * dist + t * t);
            if (d <= rsum) {
                if (d < 0.001f) {
                    d = 0.001f;
                }
                vec_scale(&v70, &v70, b->radius / d);
                vec_add(out, &b->p0, &v70);
                return 1;
            }
        } else {
            d = sqrt_vfpu(dist * dist + u * u);
            if (d <= rsum) {
                if (d < 0.001f) {
                    d = 0.001f;
                }
                vec_scale(&v60, &v60, b->radius / d);
                vec_add(out, &b->p0, &v60);
                return 1;
            }
        }
        return 0;
    }

    vec_sub(&v70, &b->p0, &a->p0);
    t = vec_dot(&v70, &dA);
    u = vec_dot(&v70, &dB);
    tA = t - u * dot;
    tB = t * dot - u;
    den = 1.0f - dot * dot;
    tA = tA / den;
    tB = tB / den;
    if (tA < 0.0f) {
        zoneA = 0;
    } else if (tA <= lenA) {
        zoneA = 1;
    } else {
        zoneA = 2;
    }
    if (tB < 0.0f) {
        zoneB = 0;
    } else if (tB <= lenB) {
        zoneB = 1;
    } else {
        zoneB = 2;
    }
    switch (zoneA) {
    case 0:
        func_09C36628_game_sub(&b->p0, &b->p1, &dB, &a->p0, lenB, &v50);
        vec_sub(&v70, &a->p0, &v50);
        dist = vec_len(&v70);
        switch (zoneB) {
        case 0:
            func_09C36628_game_sub(&a->p0, &a->p1, &dA, &b->p0, lenA, &v40);
            vec_sub(&v60, &v40, &b->p0);
            d = vec_len(&v60);
            if (dist < d) {
                if (dist <= rsum) {
                    func_09C35730_game_sub(&v50, &v70, dist, out, b->radius);
                    return 1;
                }
            } else {
                if (d <= rsum) {
                    func_09C35730_game_sub(&b->p0, &v60, d, out, b->radius);
                    return 1;
                }
            }
            return 0;
        case 1:
            if (dist <= rsum) {
                func_09C35730_game_sub(&v50, &v70, dist, out, b->radius);
                return 1;
            }
            return 0;
        case 2:
            func_09C36628_game_sub(&a->p0, &a->p1, &dA, &b->p1, lenA, &v40);
            vec_sub2(&v60, v40, b->p1);
            d = vec_len(&v60);
            if (dist < d) {
                if (dist <= rsum) {
                    func_09C35730_game_sub(&v50, &v70, dist, out, b->radius);
                    return 1;
                }
            } else {
                if (d <= rsum) {
                    func_09C35730_game_sub(&b->p1, &v60, d, out, b->radius);
                    return 1;
                }
            }
            return 0;
        }
        break;
    case 1:
        switch (zoneB) {
        case 0:
            func_09C36628_game_sub(&a->p0, &a->p1, &dA, &b->p0, lenA, &v50);
            vec_sub(&v70, &v50, &b->p0);
            d = vec_len(&v70);
            if (d <= rsum) {
                func_09C35730_game_sub(&b->p0, &v70, d, out, b->radius);
                return 1;
            }
            return 0;
        case 1:
            vec_scale(&v70, &dA, tA);
            vec_add(&v50, &a->p0, &v70);
            vec_scale(&v70, &dB, tB);
            vec_add(&v40, &b->p0, &v70);
            vec_sub(&v70, &v50, &v40);
            d = vec_len(&v70);
            if (d <= rsum) {
                if (d < 0.001f) {
                    vec_cross(&v70, &dA, &dB);
                    vec_scale(&v70, &v70, b->radius);
                    vec_add(out, &v40, &v70);
                } else {
                    func_09C35730_game_sub(&v40, &v70, d, out, b->radius);
                }
                return 1;
            }
            return 0;
        case 2:
            func_09C36628_game_sub(&a->p0, &a->p1, &dA, &b->p1, lenA, &v50);
            vec_sub2(&v70, v50, b->p1);
            d = vec_len(&v70);
            if (d <= rsum) {
                func_09C35730_game_sub(&b->p1, &v70, d, out, b->radius);
                return 1;
            }
            return 0;
        }
    case 2:
        func_09C36628_game_sub(&b->p0, &b->p1, &dB, &a->p1, lenB, &v50);
        vec_sub2(&v70, a->p1, v50);
        dist = vec_len(&v70);
        switch (zoneB) {
        case 0:
            func_09C36628_game_sub(&a->p0, &a->p1, &dA, &b->p0, lenA, &v40);
            vec_sub(&v60, &v40, &b->p0);
            d = vec_len(&v60);
            if (dist < d) {
                if (dist <= rsum) {
                    func_09C35730_game_sub(&v50, &v70, dist, out, b->radius);
                    return 1;
                }
            } else {
                if (d <= rsum) {
                    func_09C35730_game_sub(&b->p0, &v60, d, out, b->radius);
                    return 1;
                }
            }
            return 0;
        case 1:
            if (dist <= rsum) {
                func_09C35730_game_sub(&v50, &v70, dist, out, b->radius);
                return 1;
            }
            return 0;
        case 2:
            func_09C36628_game_sub(&a->p0, &a->p1, &dA, &b->p1, lenA, &v40);
            vec_sub2(&v60, v40, b->p1);
            d = vec_len(&v60);
            if (dist < d) {
                if (dist <= rsum) {
                    func_09C35730_game_sub(&v50, &v70, dist, out, b->radius);
                    return 1;
                }
            } else {
                if (d <= rsum) {
                    func_09C35730_game_sub(&b->p1, &v60, d, out, b->radius);
                    return 1;
                }
            }
            return 0;
        }
        break;
    }
    return 0;
}
