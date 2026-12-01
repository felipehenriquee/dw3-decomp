#include "STCRDDEK.h"
#include "m2c.h"
#include "STCRDDEK_auto.h"
#include "STCRDDEK_data.h"

void func_800831F0(u8 *o, Obj **out) {
    s16 r[4];
    u8 *sys;
    u8 *bg;

    switch (*(s32 *)(o + 0xC)) {
    case 0:
    default:
        sys = D_8004DE10;
        (*(void (**)(void))(sys + 0x150))();
        (*(void (**)(s32))(sys + 0x154))(0xF000);
        (*(void (**)(s32, s32, s32, s32))(sys + 0x174))(0x140, 0xF0, 0, 0);
        r[0] = 0;
        r[1] = 0;
        r[2] = 0x140;
        r[3] = 0xF0;
        bg = (*(u8 *(**)(s16 *, s32, s32))(sys + 0x16C))(r, 3, 0x1000);
        (*(void (**)(u8 *, s32, s32, s32))(bg + 0x12C))(bg, 0, 0, 0);
        *out = func_8008A0B8();
        (*(void (**)(u8 *))(o + 0x38))(o);
        break;
    case 1:
    case 2:
    case 3:
        break;
    }
}

Obj *func_800832E8(void) {
    return func_80014504(func_800831F0, 0x50, 4);
}

void func_80083314(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, M2C_UNK (**)(), 0x28)(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x10) = 1;
    M2C_FIELD(arg0, s32 *, 0x58) = arg1;
    if (arg1 == 0) {
        M2C_FIELD(arg0, s32 *, 0x5C) = 0;
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (0xFF00 / arg2);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x5C) = 0xFF00;
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) -(0xFF00 / arg2);
}

void func_8008339C(u8 *obj) {
    u8 *sys = D_8004DE10;
    u8 *o;
    u32 *ot;
    PolyF4 *p;
    DrMode *m;
    s32 c;

    o = (*(u8 *(**)(s32))(sys + 0x17C))(*(s32 *)(obj + 0x50));
    ot = (*(u32 *(**)(u8 *, s32))(o + 0x138))(o, *(s32 *)(obj + 0x54));
    p = (*(PolyF4 *(**)(void))(sys + 0x158))();
    ((u8 *)p)[3] = 5;
    p->code = 0x2A;
    m = (DrMode *)(p + 1);
    c = *(s32 *)(obj + 0x5C) >> 8;
    p->x0 = p->x2 = 0;
    p->y0 = p->y1 = 0;
    p->x1 = p->x3 = 320;
    p->y2 = p->y3 = 256;
    p->r0 = p->g0 = p->b0 = c;
    p->tag = (p->tag & 0xFF000000) | (*ot & 0xFFFFFF);
    *ot = (*ot & 0xFF000000) | ((u32)p & 0xFFFFFF);
    ((u8 *)m)[3] = 1;
    m->code[0] = 0xE1000245;
    m->tag = (m->tag & 0xFF000000) | (*ot & 0xFFFFFF);
    *ot = (*ot & 0xFF000000) | ((u32)m & 0xFFFFFF);
    (*(void (**)(void *))(sys + 0x15C))((u8 *)m + 8);
}

void func_800834E0(u8 *a) {
    s32 v;

    switch (*(s32 *)(a + 0xC)) {
    case 0:
    default:
        (*(void (**)(void *))(a + 0x38))(a);
        break;
    case 1:
        if (*(s32 *)(a + 0x10) == 0) {
            break;
        }
        v = *(s32 *)(a + 0x5C) + *(s32 *)(a + 0x60);
        *(s32 *)(a + 0x5C) = v;
        if (*(s32 *)(a + 0x58) == 0) {
            if (v > 0xFF00) {
                *(s32 *)(a + 0x5C) = 0xFF00;
                *(s32 *)(a + 0xC) = 2;
            }
        } else if (v < 0) {
            *(s32 *)(a + 0x5C) = 0;
            *(s32 *)(a + 0xC) = 2;
        }
    case 2:
        func_8008339C(a);
    case 3:
        break;
    }
}

Obj *func_80083594(void) {
    void *temp_v0;

    temp_v0 = func_80014504(func_800834E0, 0x68, 0);
    M2C_FIELD(temp_v0, s32 (**)(s32, s32, s32), 0x64) = func_80083314;
    M2C_FIELD(temp_v0, s32 *, 0x50) = 0x1000;
    M2C_FIELD(temp_v0, s32 *, 0x54) = 0;
    return temp_v0;
}

void func_800835D8(u8 *o) {
    struct {
        u8 pad0[0x74];
        void (*fn74)(s32, s32);
        u8 pad78[4];
        void (*fn7C)(s32, s32);
        u8 pad80[4];
        void (*fn84)(s32, s32, s32, s32);
        u8 pad88[0xA0 - 0x88];
    } g;
    struct {
        u8 *p0;
        u8 pad4[0x28];
        void (*fn2C)(s32);
        u8 pad30[4];
        void (*fn34)(s32, s32);
        void (*fn38)(s32, s32);
        void (*fn3C)(s32, s32);
        void (*fn40)(s32, s32);
        void (*fn44)(s32, s32);
        u8 pad48[0x10];
    } t;
    s32 i;
    s32 c, r, x, y, k;
    u8 *f;
    DkDeck63E *d;
    func_8001F648(&g);
    g.fn74(0x280, 0);
    i = 0;
    g.fn7C(*(s32 *)(o + 0x54), *(s32 *)(o + 0x58));
    func_8001EBF8(&t);
    t.fn3C(0x140, 0x100);
    t.fn40(0x300, 0x100);
    t.fn38(*(s32 *)(o + 0x54), *(s32 *)(o + 0x58));
    for (; i < *(s32 *)(o + 0x5C); i++) {
        d = (DkDeck63E *)D_80048D34;
        f = (u8 *)D_80044B38;
        t.fn2C(d->a[*(s32 *)(*(u8 **)(o + 0x50) + 0x5C)][i]);
        c = i / 9;
        r = c;
        c = i - r * 9;
        k = (*(s32 (**)(s32))(f + 0x424))(0x63E0000);
        x = c * 32 + 0x10;
        y = r * 32 + 0x3A;
        g.fn84(k, *t.p0 + 0x52, x, y);
        t.fn44(c, r);
        t.fn34(x, y);
    }
}

void func_800837B4(u8 *o) {
    struct {
        u8 pad0[0x2C];
        void (*fn2C)(s32);
        void (*fn30)(void);
        u8 pad34[8];
        void (*fn3C)(s32, s32);
        void (*fn40)(s32, s32);
        void (*fn44)(s32, s32);
        u8 pad48[0x10];
    } t;
    s32 n;
    *(s32 *)(o + 0x5C) += 1;
    if (*(s32 *)(o + 0x5C) >= 0x29) {
        *(s32 *)(o + 0xC) = 2;
        *(s32 *)(o + 0x5C) = 0x28;
        return;
    }
    func_8001EBF8(&t);
    t.fn2C(((DkDeck63E *)D_80048D34)->a[*(s32 *)(*(u8 **)(o + 0x50) + 0x5C)][*(s32 *)(o + 0x5C) - 1]);
    t.fn3C(0x140, 0x100);
    t.fn40(0x300, 0x100);
    n = *(s32 *)(o + 0x5C) - 1;
    t.fn44(n % 9, n / 9);
    t.fn30();
}

void func_800838C4(u8 *o) {
    switch (*(s32 *)(o + 0xC)) {
    case 0:
    default:
        (*(void (**)(u8 *))(o + 0x38))(o);
        *(s32 *)(o + 0x5C) = 0;
        break;
    case 1:
        func_800837B4(o);
    case 2:
        func_800835D8(o);
    case 3:
        break;
    }
}

Obj *func_80083934(s32 arg0) {
    void *temp_v0;

    temp_v0 = func_80014504(func_800838C4, 0x70, 0);
    M2C_FIELD(temp_v0, s32 *, 0x54) = 0x1000;
    M2C_FIELD(temp_v0, s32 *, 0x58) = 5;
    M2C_FIELD(temp_v0, s32 *, 0x50) = arg0;
    return temp_v0;
}

INCLUDE_ASM("asm/ovl/STCRDDEK/nonmatchings/STCRDDEK", func_8008397C);

INCLUDE_ASM("asm/ovl/STCRDDEK/nonmatchings/STCRDDEK", func_80083D28);

void func_80084278(u8 *o, u8 **w, s32 on) {
    u8 *t;
    s32 id;
    s32 i;
    if (on != 0) {
        for (i = 0; i < 8; i++) {
            id = *(s16 *)((o - -((*(s32 *)(o + 0x78) + i) * 2)) + 0x88);
            if (id != 0) {
                t = (u8 *)D_80044B38;
                (*(void (**)(u8 *, s32, s32))(w[i * 3 + 0x19] + 0x114))(w[i * 3 + 0x19], (*(s32 (**)(s32))(t + 0x414))(D_8005CCA8[0] + 0x16), id);
                (*(void (**)(u8 *, s32, s32))(w[i * 3 + 0x1A] + 0x114))(w[i * 3 + 0x1A], (*(s32 (**)(s32))(t + 0x414))(D_8005CCA8[0] + 0x32), 8);
                (*(void (**)(u8 *, s32, s32))(w[i * 3 + 0x1B] + 0x118))(w[i * 3 + 0x1B], 0, ((s8 *)(o + id))[0x2FE]);
                (*(void (**)(u8 *, s32))(w[i * 3 + 0x1B] + 0x148))(w[i * 3 + 0x1B], 1);
            } else {
                (*(void (**)(u8 *, s32))(w[i * 3 + 0x19] + 0x144))(w[i * 3 + 0x19], 0);
                (*(void (**)(u8 *, s32))(w[i * 3 + 0x1A] + 0x144))(w[i * 3 + 0x1A], 0);
                (*(void (**)(u8 *, s32))(w[i * 3 + 0x1B] + 0x144))(w[i * 3 + 0x1B], 0);
            }
        }
    } else {
        for (i = 0; i < 8; i++) {
            (*(void (**)(u8 *, s32))(w[i * 3 + 0x19] + 0x144))(w[i * 3 + 0x19], 0);
            (*(void (**)(u8 *, s32))(w[i * 3 + 0x1A] + 0x144))(w[i * 3 + 0x1A], 0);
            (*(void (**)(u8 *, s32))(w[i * 3 + 0x1B] + 0x144))(w[i * 3 + 0x1B], 0);
        }
    }
}

INCLUDE_ASM("asm/ovl/STCRDDEK/nonmatchings/STCRDDEK", func_80084440);

INCLUDE_ASM("asm/ovl/STCRDDEK/nonmatchings/STCRDDEK", func_800847C0);

INCLUDE_ASM("asm/ovl/STCRDDEK/nonmatchings/STCRDDEK", func_80084890);

INCLUDE_ASM("asm/ovl/STCRDDEK/nonmatchings/STCRDDEK", func_80085210);

void func_80086574(u8 *o, s32 b) {
    switch (*(s32 *)(o + 0xC)) {
    case 0:
    default:
        (*(void (**)(u8 *))(o + 0x38))(o);
        func_8008397C(o, b);
        *(s32 *)(o + 0x484) = *(s32 *)(o + 0x474) = *(s32 *)(o + 0x464) = *(s32 *)(o + 0x454) = *(s32 *)(o + 0x444) = 10;
        break;
    case 1:
        func_80085210(o, b);
        func_80084890(o);
        break;
    case 2:
    case 3:
        break;
    }
}

Obj *func_8008660C(s32 arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = func_80014504(func_80086574, 0x494, 0xD4);
    M2C_FIELD(temp_v0, s32 *, 0x54) = 0x1000;
    M2C_FIELD(temp_v0, s32 *, 0x58) = 6;
    M2C_FIELD(temp_v0, s32 *, 0x50) = arg0;
    M2C_FIELD(temp_v0, s32 *, 0x5C) = arg1;
    return temp_v0;
}

void func_80086664(void) {
}

void func_8008666C(u8 *o) {
    struct {
        u8 pad0[0x7C];
        void (*fn7C)(s32, s32);
        u8 pad80[0xA0 - 0x80];
    } g;

    func_8001F648(&g);
    g.fn7C(*(s32 *)(o + 0x54), *(s32 *)(o + 0x58));
}

void func_800866A8(u8 *o) {
    u8 *p = D_8004B7D0;
    s32 bits = (*(s32 (**)(s32))(p + 0x3F4))(0);

    if ((bits >> (*(s32 (**)(s32, s32))(p + 0x408))(0, 0xE)) & 1) {
        *(s32 *)(o + 0xC) = 3;
    }
}

INCLUDE_ASM("asm/ovl/STCRDDEK/nonmatchings/STCRDDEK", func_8008671C);

Obj *func_800867A0(s32 arg0) {
    void *temp_v0;

    temp_v0 = func_80014504(func_8008671C, 0x6C, 0);
    M2C_FIELD(temp_v0, s32 *, 0x54) = 0x1000;
    M2C_FIELD(temp_v0, s32 *, 0x58) = 6;
    M2C_FIELD(temp_v0, s32 *, 0x50) = arg0;
    return temp_v0;
}

void func_800867E8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xC) = 1;
    if (arg1 != 0) {
        ((void (*)(s32))D_80055C48[0])(0x40019);
        M2C_FIELD(arg0, s32 *, 4) = 0x1000 / M2C_FIELD(arg0, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 8) = 0;
    } else {
        ((void (*)(s32))D_80055C48[0])(0x4001A);
        M2C_FIELD(arg0, s32 *, 8) = 0x1000;
        M2C_FIELD(arg0, s32 *, 4) = -((0x1000 / M2C_FIELD(arg0, s32 *, 0)) * 2);
    }
}

s32 func_8008687C(Fade *f) {
    if (f->active == 0) {
        return 1;
    }
    f->value += f->speed;
    if (f->speed > 0) {
        if (f->value > 0x1000) {
            f->value = 0x1000;
            f->active = 0;
            return 1;
        }
    } else if (f->value < 0) {
        f->value = 0;
        f->active = 0;
        return 1;
    }
    return 0;
}

void func_800868E8(u8 *o, u8 **w) {
    s32 i;
    u8 *b;
    b = (u8 *)func_8001AE38(*(s16 *)(o + 0x54), 1, 0x20, 0x1A);
    w[0] = b;
    (*(void (**)(u8 *, s32))(b + 0x138))(b, 4);
    b = (u8 *)func_8001AE38(*(s16 *)(o + 0x54), 1, 0x4B, 0x40);
    w[1] = b;
    (*(void (**)(u8 *, s32, s32))(b + 0x140))(b, 0x13, 0);
    *(s32 **)(w[1] + 0x50) = D_8008B6E4;
    for (i = 0; i < 3; i++) {
        b = (u8 *)func_8001AE38(*(s16 *)(o + 0x54), 1, (s16)(i * 78 + 0x2F), 0x5B);
        w[i + 2] = b;
        (*(void (**)(u8 *, s32))(b + 0x15C))(b, *(s32 *)(o + 0x58) - 1);
        (*(void (**)(u8 *, s32))(w[i + 2] + 0x160))(w[i + 2], 7);
        (*(void (**)(u8 *, s32, s32))(w[i + 2] + 0x140))(w[i + 2], 0xE, 0x12);
        *(s32 **)(w[i + 2] + 0x50) = D_8008B6E4;
    }
    w[8] = (u8 *)func_8001AE38(*(s16 *)(o + 0x54), 1, 0xCE, 0xC6);
    w[9] = (u8 *)func_8001AE38(*(s16 *)(o + 0x54), 1, 0xE1, 0xC6);
    b = (u8 *)func_8001AE38(*(s16 *)(o + 0x54), 1, 0x13, 0x62);
    w[10] = b;
    (*(void (**)(u8 *, s32))(b + 0x15C))(b, *(s32 *)(o + 0x58) - 1);
    b = (u8 *)func_8001AE38(*(s16 *)(o + 0x54), 1, 0x123, 0x62);
    w[11] = b;
    (*(void (**)(u8 *, s32))(b + 0x15C))(b, *(s32 *)(o + 0x58) - 1);
    w[12] = (u8 *)func_8001AE38(*(s16 *)(o + 0x54), 1, 0x3E, 0x72);
}

INCLUDE_ASM("asm/ovl/STCRDDEK/nonmatchings/STCRDDEK", func_80086AD8);

INCLUDE_ASM("asm/ovl/STCRDDEK/nonmatchings/STCRDDEK", func_80086E04);

INCLUDE_ASM("asm/ovl/STCRDDEK/nonmatchings/STCRDDEK", func_80087788);

void func_800884E8(u8 *o, s32 b) {
    struct {
        u8 pad0[0x24];
        void (*fn24)(s32, s32);
        u8 pad28[4];
        void (*fn2C)(s32);
        u8 pad30[8];
    } g;
    switch (*(s32 *)(o + 0xC)) {
    case 0:
    default:
        (*(void (**)(u8 *))(o + 0x38))(o);
        func_8001FFA8(&g);
        g.fn24(*(s32 *)(o + 0x5C), *(s32 *)(o + 0x60));
        g.fn2C(((s32 (*)(s32))D_80044F5C[0])(0x7710000));
        if (D_8005CCA8[0] == 0) {
            D_8008B848.n = 3;
            D_8008B848.a = D_8008B368;
            D_8008B848.b = D_8008B38C;
        } else {
            D_8008B848.n = 1;
            D_8008B848.a = D_8008B604;
            D_8008B848.b = D_8008B610;
        }
        *(s32 *)(o + 0xBC) = 10;
        *(s32 *)(o + 0xDC) = 10;
        *(s32 *)(o + 0xCC) = 10;
        func_800868E8(o, b);
        break;
    case 1:
        func_80087788(o, b);
        func_80086E04(o);
        break;
    case 2:
    case 3:
        break;
    }
}

void func_80088628(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x5C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x60) = arg2;
}

void func_80088634(u8 *o, s32 s) {
    void *t[4];
    s32 i;
    func_8001FCC0(t);
    ((void (*)(u8 *, s32, s32))t[2])(o + 0x78, s, 0);
    for (i = strlen(o + 0x78) >> 1; i < *(s32 *)(o + 0x94); i++) {
        *(s16 *)(o + 0x78 + i * 2) = 0x4081;
    }
}

void func_800886C8(DkArr78 *o, u8 *buf) {
    struct {
        u8 pad0[8];
        void (*fn8)(u8 *, u16 *, s32);
        u8 padC[4];
    } t;
    s32 i;
    for (i = 0; i < o->n * 2; i++) {
        buf[i] = 0;
    }
    for (i = o->n - 1; i >= 0; i--) {
        if (o->a[i] != 0x4081) {
            break;
        }
        o->a[i] = 0;
    }
    for (i = 0; i < o->n; i++) {
        if (o->a[i] != 0x4081) {
            break;
        }
    }
    func_8001FCC0(&t);
    t.fn8(buf, &o->a[i], 1);
}

void func_800887C8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x10) = 0xA;
}

void *func_800887D4(s32 arg0) {
    void *temp_v0;

    temp_v0 = func_80014504(func_800884E8, 0xF4, 0x34);
    M2C_FIELD(temp_v0, s32 (**)(s32, s32), 0xEC) = func_800886C8;
    M2C_FIELD(temp_v0, void (**)(void *), 0xF0) = func_800887C8;
    M2C_FIELD(temp_v0, s32 *, 0x54) = 0x1000;
    M2C_FIELD(temp_v0, s32 *, 0x58) = 3;
    M2C_FIELD(temp_v0, s32 *, 0x50) = 2;
    M2C_FIELD(temp_v0, s32 *, 0x94) = 0xA;
    M2C_FIELD(temp_v0, s32 *, 0x64) = -1;
    func_80088634((s32) temp_v0, arg0);
    func_80088628(temp_v0, 0x280, 0x100);
    return temp_v0;
}

void func_80088874(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x58) = arg1;
    M2C_FIELD(arg0, s32 *, 0x60) = arg2;
}

void func_80088880(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x7C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x80) = arg2;
    M2C_FIELD(arg0, s32 *, 0x78) = 1;
}

void func_80088894(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x6C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x70) = arg2;
    M2C_FIELD(arg0, s32 *, 0x68) = 1;
}

void func_800888A8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x74) = arg1;
}

INCLUDE_ASM("asm/ovl/STCRDDEK/nonmatchings/STCRDDEK", func_800888B0);

Obj *func_80088AC8(void) {
    void *temp_v0;

    temp_v0 = func_80014504(func_800888B0, 0x9C, 0);
    M2C_FIELD(temp_v0, void (**)(void *, s32, s32), 0x8C) = func_80088874;
    M2C_FIELD(temp_v0, void (**)(void *, s32, s32), 0x90) = func_80088880;
    M2C_FIELD(temp_v0, void (**)(void *, s32, s32), 0x94) = func_80088894;
    M2C_FIELD(temp_v0, void (**)(void *, s32), 0x98) = func_800888A8;
    M2C_FIELD(temp_v0, s32 *, 0x50) = 0x1000;
    M2C_FIELD(temp_v0, s32 *, 0x54) = 3;
    return temp_v0;
}

INCLUDE_ASM("asm/ovl/STCRDDEK/nonmatchings/STCRDDEK", func_80088B34);

INCLUDE_ASM("asm/ovl/STCRDDEK/nonmatchings/STCRDDEK", func_80088D24);

void func_80088E74(u8 *o) {
    CgGfx g;
    u8 *t;
    s32 k;
    s32 i;
    func_8001F648(&g);
    g.fn7C(*(s32 *)(o + 0x50), *(s32 *)(o + 0x54));
    g.fn74(0x280, 0);
    k = 0;
    if (*(s32 *)(o + 0x5C) != 0) {
        if (++*(s32 *)(o + 0x58) < 0x60) {
            k = *(s32 *)(o + 0x58);
        }
        *(s32 *)(o + 0x58) = k;
        *(s32 *)(o + 0x5C) = 0;
    } else {
        *(s32 *)(o + 0x5C) = 1;
    }
    {
    u8 *t0 = (u8 *)D_80044B38;
    g.fn84((*(s32 (**)(s32))(t0 + 0x424))(0x63E0000), 8, *(s32 *)(o + 0x58), *(s32 *)(o + 0x58));
    g.fn7C(*(s32 *)(o + 0x50), *(s32 *)(o + 0x54) - 1);
    if (*(s32 *)(o + 0xC4) != 0) {
        if (*(s32 *)(o + 0xC4) != 0x1000) {
            g.fn8C(*(s32 *)(o + 0xC4), 0x1000, 0x1000);
            g.fn94(0x140, 0x22);
        }
        g.fn84((*(s32 (**)(s32))(t0 + 0x424))(0x63E0000), 0x30, 0x7B, 0x1C);
    }
    }
    i = 0;
    t = (u8 *)D_80044B38;
    for (; i < 3; i++) {
        if (*(s32 *)(o + i * 16 + 0xF4) != 0) {
            g.fn8C(*(s32 *)(o + i * 16 + 0xF4), 0x1000, 0x1000);
            if (*(s32 *)(o + i * 16 + 0xF4) != 0x1000) {
                g.fn94(0x17, i * 0x2D + 0x63);
            }
            g.fn84((*(s32 (**)(s32))(t + 0x424))(0x63E0000), 0x41, 0x17, i * 0x2D + 0x50);
        }
    }
    if (*(s32 *)(o + 0xD4) != 0) {
        g.fn8C(*(s32 *)(o + 0xD4), 0x1000, 0x1000);
        if (*(s32 *)(o + 0xD4) != 0x1000) {
            g.fn94(0x140, 0x37);
        }
        g.fn84(((s32 (*)(s32))D_80044F5C[0])(0x63E0000), 0x2D, 0x92, 0x1C);
    }
    if (*(s32 *)(o + 0xE4) != 0) {
        g.fn7C(*(s32 *)(o + 0x50), *(s32 *)(o + 0x54) - 2);
        g.fn8C(0x1000, *(s32 *)(o + 0xE4), 0x1000);
        if (*(s32 *)(o + 0xE4) != 0x1000) {
            g.fn94(0x17, *(s32 *)(o + 0x60) * 0x2D + 0x63);
        }
        if (*(s32 *)(o + 0x64) == 0) {
            u8 *d = (u8 *)D_8004DE10;
            if ((*(s32 (**)(void))(d + 0x188))() - *(s32 *)(o + 0x6C) >= 5) {
                *(s32 *)(o + 0x6C) = (*(s32 (**)(void))(d + 0x188))();
                if (++*(s32 *)(o + 0x68) >= 0x10) {
                    *(s32 *)(o + 0x68) = 0;
                }
            }
            g.fn88(*(s32 *)(o + 0x68));
            g.fn84(((s32 (*)(s32))D_80044F5C[0])(0x63E0000), 0x42, 0x17, *(s32 *)(o + 0x60) * 0x2D + 0x50);
        } else {
            g.fn84(((s32 (*)(s32))D_80044F5C[0])(0x63E0000), 0x44, 0x17, *(s32 *)(o + 0x60) * 0x2D + 0x50);
        }
    }
}

void func_8008924C(DkCnt74 *o) {
    struct {
        u8 *p0;
        u8 pad4[0x28];
        void (*fn2C)(s32);
        u8 pad30[0x28];
    } t;
    s32 d, i;
    func_8001EBF8(&t);
    for (d = 0; d < 3; d++) {
        for (i = 0; i < 6; i++) {
            o->a[d][i] = 0;
        }
        for (i = 0; i < 40; i++) {
            t.fn2C(((DkDeck63E *)D_80048D34)->a[d][i]);
            o->a[d][t.p0[0] - 1]++;
        }
    }
}

INCLUDE_ASM("asm/ovl/STCRDDEK/nonmatchings/STCRDDEK", func_80089354);

void func_80089E98(u8 *o, u8 **w) {
    s32 st;
    u8 *d;
    s32 k;
    switch (st = *(s32 *)(o + 0xC)) {
    case 0:
    default:
        switch (*(s32 *)(o + 0x10)) {
        case 0:
        default:
            ((void (*)(void))D_8008B830[0])();
            *(s32 *)(o + 0x10) += 1;
            break;
        case 1:
            if (((s32 (*)(void))D_8008B834[0])() == 0) {
                func_80088B34(o, w);
                *(s32 *)(o + 0xBC) = 10;
                *(s32 *)(o + 0xEC) = 10;
                *(s32 *)(o + 0xFC) = 10;
                *(s32 *)(o + 0x10C) = 10;
                *(s32 *)(o + 0xCC) = 10;
                *(s32 *)(o + 0xDC) = 10;
                (*(void (**)(u8 *))(o + 0x38))(o);
            }
            break;
        }
        break;
    case 1:
        func_80089354(o, w);
        func_80088E74(o);
        break;
    case 2:
        if (*(s32 *)(o + 0x70) != 0) {
            switch (*(s32 *)(o + 0x10)) {
            case 0:
            default:
                if (*(s32 *)(w[0] + 0x10) == 0x64) {
                    (*(void (**)(u8 *, u8 *))(w[0] + 0xEC))(w[0], D_8004935C + *(s32 *)(o + 0x60) * 0x66);
                    (*(void (**)(u8 *))(w[0] + 0xF0))(w[0]);
                    *(s32 *)(o + 0x10) += 1;
                }
                break;
            case 1:
                if (*(s32 *)(w[0] + 0xC) == st) {
                    *(s32 *)(w[0] + 0xC) = 3;
                    (*(void (**)(u8 *, s32))(o + 0x28))(o, 1);
                }
                break;
            }
        } else if (w[0] == 0) {
            (*(void (**)(u8 *, s32))(o + 0x28))(o, 1);
        }
        func_80088E74(o);
        break;
    case 3:
        d = (u8 *)D_80048D34;
        k = (*(s32 (**)(void))(d + 0x2714))();
        (*(void (**)(s32, s32))(d + 0x270C))(k, (*(s32 (**)(void))(d + 0x2708))());
        break;
    }
}

Obj *func_8008A0B8(void) {
    void *temp_v0;

    temp_v0 = func_80014504(func_80089E98, 0x120, 0x6C);
    M2C_FIELD(temp_v0, s32 (**)(s32), 0x11C) = func_8008924C;
    M2C_FIELD(temp_v0, s32 *, 0x50) = 0x1000;
    M2C_FIELD(temp_v0, s32 *, 0x54) = 7;
    return temp_v0;
}

void func_8008A100(void) {
    struct {
        u8 pad0[0x24];
        void (*fn24)(s32, s32);
        u8 pad28[4];
        void (*fn2C)(s32);
        u8 pad30[8];
    } g;
    u8 *f;

    func_8001FFA8(&g);
    g.fn24(0x280, 0);
    f = (u8 *)D_80044B38;
    g.fn2C((*(s32 (**)(s32))(f + 0x424))(0x6420000));
    (*(void (**)(s32))(f + 0x40C))(0x7F6);
    (*(void (**)(s32))(f + 0x40C))(0x7F7);
    (*(void (**)(s32))(f + 0x40C))(0x7F8);
    (*(void (**)(s32))(f + 0x40C))(0x7F9);
    (*(void (**)(s32))(f + 0x40C))(0x7FA);
    (*(void (**)(s32))(f + 0x40C))(D_8005CCA8[0] + 0x16);
    (*(void (**)(s32))(f + 0x40C))(D_8005CCA8[0] + 0x1D);
    (*(void (**)(s32))(f + 0x40C))(D_8005CCA8[0] + 0x32);
    (*(void (**)(s32))(f + 0x40C))(D_8005CCA8[0] + 0x86);
    (*(void (**)(s32))(f + 0x40C))(0x771);
}

s32 func_8008A21C(void) {
    u8 *f = (u8 *)D_80044B38;
    if ((*(s32 (**)(s32))(f + 0x404))(D_8005CCA8[0] + 0x16) != 0) return 1;
    if ((*(s32 (**)(s32))(f + 0x404))(D_8005CCA8[0] + 0x1D) != 0) return 1;
    if ((*(s32 (**)(s32))(f + 0x404))(D_8005CCA8[0] + 0x32) != 0) return 1;
    if ((*(s32 (**)(s32))(f + 0x404))(D_8005CCA8[0] + 0x86) != 0) return 1;
    return (*(s32 (**)(s32))(f + 0x404))(0x771) != 0;
}

void func_8008A2D8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xC) = 1;
    if (arg1 != 0) {
        ((void (*)(s32))D_80055C48[0])(0x40019);
        M2C_FIELD(arg0, s32 *, 4) = 0x1000 / M2C_FIELD(arg0, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 8) = 0;
    } else {
        ((void (*)(s32))D_80055C48[0])(0x4001A);
        M2C_FIELD(arg0, s32 *, 8) = 0x1000;
        M2C_FIELD(arg0, s32 *, 4) = -((0x1000 / M2C_FIELD(arg0, s32 *, 0)) * 2);
    }
}

s32 func_8008A36C(Fade *f) {
    if (f->active == 0) {
        return 1;
    }
    f->value += f->speed;
    if (f->speed > 0) {
        if (f->value > 0x1000) {
            f->value = 0x1000;
            f->active = 0;
            return 1;
        }
    } else if (f->value < 0) {
        f->value = 0;
        f->active = 0;
        return 1;
    }
    return 0;
}

void func_8008A3D8(Lerp *l, s32 from, s32 to, s32 n) {
  if (from != to)
  {
    l->frames = n;
    l->acc = from << 8;
    l->step = ((to - from) << 8) / l->frames;
    l->cur = from;
    l->target = to;
    l->active = 1;
  }
}

INCLUDE_ASM("asm/ovl/STCRDDEK/nonmatchings/STCRDDEK", func_8008A418);
