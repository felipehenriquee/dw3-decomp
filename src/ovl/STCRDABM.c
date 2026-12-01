#include "STCRDABM.h"
#include "m2c.h"
#include "STCRDABM_auto.h"
#include "STCRDABM_data.h"

void func_80082D88(void *arg0, s32 arg1, s32 arg2) {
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

void func_80082E10(u8 *obj) {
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

void func_80082F54(u8 *a) {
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
        func_80082E10(a);
    case 3:
        break;
    }
}

Obj *func_80083008(void) {
    void *temp_v0;

    temp_v0 = func_80014504(func_80082F54, 0x68, 0);
    M2C_FIELD(temp_v0, s32 (**)(s32, s32, s32), 0x64) = func_80082D88;
    M2C_FIELD(temp_v0, s32 *, 0x50) = 0x1000;
    M2C_FIELD(temp_v0, s32 *, 0x54) = 0;
    return temp_v0;
}

void func_8008304C(u8 *o) {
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
    s32 i, j, k;

    func_8001EBF8(&t);
    t.fn3C(0x140, 0x100);
    t.fn40(0x300, 0x100);
    k = *(s32 *)(o + 0x5C);
    for (j = 0; j < 2; j++) {
        for (i = 0; i < 6; i++) {
            if (k >= 0x13B) {
                break;
            }
            t.fn2C(k++);
            t.fn44(i, j);
            t.fn30();
        }
    }
}

void func_80083114(void *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x5C);
    M2C_FIELD(arg0, s32 *, 0x5C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x60) = temp_v0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, M2C_UNK (**)(), 0x28)(arg0, 2);
}

void func_8008314C(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK (**)(), 0x2C)(arg0, 1);
}

INCLUDE_ASM("asm/ovl/STCRDABM/nonmatchings/STCRDABM", func_80083174);

void func_800835BC(u8 *o) {
    struct {
        u8 pad0[0x74];
        void (*fn74)(s32, s32);
        u8 pad78[4];
        void (*fn7C)(s32, s32);
        u8 pad80[4];
        void (*fn84)(s32, s32, s32, s32);
        void (*fn88)(s32);
        u8 pad8C[0xA0 - 0x8C];
    } g;
    s32 i;
    s32 k;
    s32 x, y;
    u8 *d;
    u8 *t;
    func_8001F648(&g);
    g.fn7C(*(s32 *)(o + 0x54), *(s32 *)(o + 0x58) - 1);
    g.fn74(0x280, 0);
    for (i = 0; i < *(s32 *)(o + 0x68); i++) {
        d = (u8 *)D_80048D34;
        t = (u8 *)D_80044B38;
        k = *(s32 *)(o + 0x5C) + i;
        x = i % 6;
        y = i / 6;
        if ((k + d)[0x4DF] != 0 || k >= 0x13B) {
            g.fn88(*(s32 *)(o + 0x70));
        } else {
            g.fn88(0);
        }
        g.fn84((*(s32 (**)(s32))(t + 0x424))(0x6050000), 6, x * 0x2A + 0x23, y * 0x36 + 0x32);
    }
}

s32 func_80083734(u8 *o) {
    s32 i;
    s32 j;
    u8 *d;

    for (i = 0; i < 12; i++) {
        j = *(s32 *)(o + 0x5C) + i;
        d = (u8 *)D_80048D34;
        if ((j + d)[0x4DF] != 0 || j >= 0x13B) {
            return 1;
        }
    }
    return 0;
}

void func_80083780(u8 *o) {
    switch (*(s32 *)(o + 0x10)) {
    case 0:
    default:
        break;
    case 1:
        if (*(s32 *)(o + 0x64) != 0) {
            *(s32 *)(o + 0x64) -= 1;
            (*(void (**)(u8 *))(o + 0x3C))(o);
            *(s32 *)(o + 0x18) = ((s32 (*)(void))D_8004DF98[0])();
        } else {
            *(s32 *)(o + 0xC) = 3;
        }
        break;
    case 2:
        if (((s32 (*)(void))D_8004DF98[0])() - *(s32 *)(o + 0x18) >= 2) {
            *(s32 *)(o + 0x10) = 1;
        }
        break;
    }
}

void func_80083848(u8 *o) {
    s32 st;
    u8 *t;
    switch (st = *(s32 *)(o + 0xC)) {
    case 0:
    default:
        (*(void (**)(u8 *))(o + 0x38))(o);
        *(s32 *)(o + 0x5C) = 1;
        func_80083114(o, 1);
        break;
    case 1:
        func_80083780(o);
        ((void (*)(u8 *, s32))func_80083174)(o, 0);
        break;
    case 2:
        switch (*(s32 *)(o + 0x10)) {
        case 0:
        default:
            *(s32 *)(o + 0x68) += 1;
            if (*(s32 *)(o + 0x68) < 0xC) {
                (*(void (**)(u8 *))(o + 0x3C))(o);
                *(s32 *)(o + 0x18) = ((s32 (*)(void))D_8004DF98[0])();
            } else {
                *(s32 *)(o + 0x68) = 0xC;
                *(s32 *)(o + 0x10) = st;
            }
            break;
        case 1:
            if (((s32 (*)(void))D_8004DF98[0])() - *(s32 *)(o + 0x18) >= 2) {
                *(s32 *)(o + 0x10) = *(s32 *)(o + 0x14);
            }
            break;
        case 2:
            func_8008304C(o);
            *(s32 *)(o + 0x64) = 0xC;
            *(s32 *)(o + 0x6C) = ((s32 (*)(void))D_8004DF98[0])();
            (*(void (**)(u8 *))(o + 0x3C))(o);
            if (func_80083734(o) != 0) {
                ((void (*)(s32))D_80055C48[0])(0x4001C);
            }
            break;
        case 3:
            t = (u8 *)D_8004DE10;
            if ((*(s32 (**)(void))(t + 0x188))() - *(s32 *)(o + 0x6C) >= 2) {
                *(s32 *)(o + 0x6C) = (*(s32 (**)(void))(t + 0x188))();
                *(s32 *)(o + 0x70) += 1;
                if (*(s32 *)(o + 0x70) >= 0xB) {
                    *(s32 *)(o + 0xC) = 1;
                }
            }
            break;
        }
        func_800835BC(o);
        if (*(s32 *)(o + 0x10) < 3) {
            ((void (*)(u8 *, s32))func_80083174)(o, 1);
        } else {
            ((void (*)(u8 *, s32))func_80083174)(o, 0);
        }
        break;
    case 3:
        break;
    }
}

Obj *func_80083A78(s32 arg0) {
    void *temp_v0;

    temp_v0 = func_80014504(func_80083848, 0x8C, 0);
    M2C_FIELD(temp_v0, s32 (**)(s32, s32), 0x84) = func_80083114;
    M2C_FIELD(temp_v0, s32 (**)(s32), 0x88) = func_8008314C;
    M2C_FIELD(temp_v0, s32 *, 0x54) = 0x1000;
    M2C_FIELD(temp_v0, s32 *, 0x58) = 6;
    M2C_FIELD(temp_v0, s32 *, 0x50) = arg0;
    return temp_v0;
}

/* estado 0: limpa a tela, cria o objeto de fundo e o objeto principal */
void func_80083AD8(u8 *o, Obj **out) {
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
        *out = func_8008566C();
        (*(void (**)(u8 *))(o + 0x38))(o);
        break;
    case 1:
    case 2:
    case 3:
        break;
    }
}

Obj *func_80083BD0(void) {
    return func_80014504(func_80083AD8, 0x50, 4);
}

void func_80083BFC(u8 *o, u8 **w) {
    s32 i;
    u8 **p;
    i = 0;
    w[0] = (u8 *)func_8001AE38(*(s16 *)(o + 0x50), 1, 0x10, 0x19);
    w[1] = (u8 *)func_8001AE38(*(s16 *)(o + 0x50), 1, 0xD0, 0x19);
    w[2] = (u8 *)func_8001AE38(*(s16 *)(o + 0x50), 1, 0x34, 0x9E);
    w[3] = (u8 *)func_8001AE38(*(s16 *)(o + 0x50), 1, 0x35, 0x9E);
    w[4] = (u8 *)func_8001AE38(*(s16 *)(o + 0x50), 1, 0x4A, 0x9E);
    w[5] = (u8 *)func_8001AE38(*(s16 *)(o + 0x50), 1, 0x12, 0x6C);
    w[6] = (u8 *)func_8001AE38(*(s16 *)(o + 0x50), 1, 0x121, 0x6C);
    w[7] = (u8 *)func_8001AE38(*(s16 *)(o + 0x50), 1, 0x88, 0xA1);
    w[8] = (u8 *)func_8001AE38(*(s16 *)(o + 0x50), 1, 0x115, 0xA1);
    w[9] = (u8 *)func_8001AE38(*(s16 *)(o + 0x50), 1, 0x126, 0xA1);
    w[10] = (u8 *)func_8001AE38(*(s16 *)(o + 0x50), 1, 0x115, 0xC7);
    w[11] = (u8 *)func_8001AE38(*(s16 *)(o + 0x50), 1, 0x12C, 0xC7);
    w[12] = (u8 *)func_8001AE38(*(s16 *)(o + 0x50), 1, 0x50, 0xB8);
    w[13] = (u8 *)func_8001AE38(*(s16 *)(o + 0x50), 1, 0xCE, 0xB8);
    w[14] = (u8 *)func_8001AE38(*(s16 *)(o + 0x50), 1, 0xF0, 0xB8);
    w[15] = (u8 *)func_8001AE38(*(s16 *)(o + 0x50), 1, 0xCE, 0xC5);
    w[16] = (u8 *)func_8001AE38(*(s16 *)(o + 0x50), 1, 0xF0, 0xC5);
    p = *(u8 ***)(o + 0x24);
    while (i < *(s32 *)(o + 0x20) - 2) {
        i++;
        (*(void (**)(u8 *, s32))(*p + 0x15C))(*p, *(s32 *)(o + 0x54) - 3);
        p++;
    }
}

void func_80083E14(u8 *o, u8 **w, s32 on) {
    u8 *t;
    if (on != 0) {
        t = (u8 *)D_80044B38;
        (*(void (**)(u8 *, s32, s32))(w[0] + 0x114))(w[0], (*(s32 (**)(s32))(t + 0x414))(D_8005CCA8[0] + 0x24), 1);
        (*(void (**)(u8 *, s32, s32))(w[1] + 0x114))(w[1], (*(s32 (**)(s32))(t + 0x414))(D_8005CCA8[0] + 0x24), 2);
        (*(void (**)(u8 *, s32, s32))(w[2] + 0x118))(w[2], 0, *(s32 *)(o + 0x60) + 1);
        (*(void (**)(u8 *, s32))(w[2] + 0x148))(w[2], 1);
        (*(void (**)(u8 *, s32, s32))(w[3] + 0x114))(w[3], (*(s32 (**)(s32))(t + 0x414))(D_8005CCA8[0] + 0x24), 5);
        (*(void (**)(u8 *, s32, s32))(w[4] + 0x118))(w[4], 0, *(s32 *)(o + 0x64));
        (*(void (**)(u8 *, s32))(w[4] + 0x148))(w[4], 1);
        if (*(s32 *)(o + 0x68) == 0) {
            return;
        }
        if (*(s32 *)(o + 0x60) > 0) {
            (*(void (**)(u8 *, s32, s32))(w[5] + 0x114))(w[5], (*(s32 (**)(s32))(t + 0x414))(D_8005CCA8[0] + 0x24), 3);
        } else {
            (*(void (**)(u8 *, s32))(w[5] + 0x144))(w[5], 0);
        }
        if (*(s32 *)(o + 0x60) < *(s32 *)(o + 0x64) - 1) {
            (*(void (**)(u8 *, s32, s32))(w[6] + 0x114))(w[6], ((s32 (*)(s32))D_80044F4C[0])(D_8005CCA8[0] + 0x24), 4);
            return;
        }
    } else {
        (*(void (**)(u8 *, s32))(w[0] + 0x144))(w[0], 0);
        (*(void (**)(u8 *, s32))(w[1] + 0x144))(w[1], 0);
        (*(void (**)(u8 *, s32))(w[2] + 0x144))(w[2], 0);
        (*(void (**)(u8 *, s32))(w[3] + 0x144))(w[3], 0);
        (*(void (**)(u8 *, s32))(w[4] + 0x144))(w[4], 0);
        (*(void (**)(u8 *, s32))(w[5] + 0x144))(w[5], 0);
    }
    (*(void (**)(u8 *, s32))(w[6] + 0x144))(w[6], 0);
}

INCLUDE_ASM("asm/ovl/STCRDABM/nonmatchings/STCRDABM", func_800840AC);

INCLUDE_ASM("asm/ovl/STCRDABM/nonmatchings/STCRDABM", func_80084500);

INCLUDE_ASM("asm/ovl/STCRDABM/nonmatchings/STCRDABM", func_80084BC8);

INCLUDE_ASM("asm/ovl/STCRDABM/nonmatchings/STCRDABM", func_80084C38);

void func_80085540(u8 *o, s32 b) {
    u8 *t;
    switch (*(s32 *)(o + 0xC)) {
    case 0:
    default:
        switch (*(s32 *)(o + 0x10)) {
        case 0:
        default:
            ((void (*)(void))D_80085A64[0])();
            *(s32 *)(o + 0x10) += 1;
            break;
        case 1:
            if (((s32 (*)(void))D_80085A68[0])() == 0) {
                func_80083BFC(o, b);
                *(s32 *)(o + 0xB8) = 8;
                *(s32 *)(o + 0xC8) = 8;
                *(s32 *)(o + 0x64) = 0x1B;
                *(s32 *)(o + 0x78) = 1;
                (*(void (**)(u8 *))(o + 0x38))(o);
            }
            break;
        }
        break;
    case 1:
        func_80084C38(o, b);
        func_80084500(o);
        break;
    case 2:
        break;
    case 3:
        t = (u8 *)D_80048D34;
        (*(void (**)(s32, s32))(t + 0x270C))((*(s32 (**)(void))(t + 0x2714))(), 0);
        break;
    }
}

Obj *func_8008566C(void) {
    Obj *o = func_80014504(func_80085540, 0xD8, 0x4C);

    o->unk50 = 0x1000;
    o->unk54 = 7;
    return o;
}

void func_800856A8(void) {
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
    g.fn2C((*(s32 (**)(s32))(f + 0x424))(0x6060000));
    (*(void (**)(s32))(f + 0x40C))(0x7F6);
    (*(void (**)(s32))(f + 0x40C))(0x7F7);
    (*(void (**)(s32))(f + 0x40C))(0x7F8);
    (*(void (**)(s32))(f + 0x40C))(0x7F9);
    (*(void (**)(s32))(f + 0x40C))(0x7FA);
    (*(void (**)(s32))(f + 0x40C))(D_8005CCA8[0] + 0x16);
    (*(void (**)(s32))(f + 0x40C))(D_8005CCA8[0] + 0x1D);
    (*(void (**)(s32))(f + 0x40C))(D_8005CCA8[0] + 0x24);
}

s32 func_800857A0(void) {
    u8 *t = (u8 *)D_80044B38;
    if ((*(s32 (**)(s32))(t + 0x404))(0x7F6) != 0) return 1;
    if ((*(s32 (**)(s32))(t + 0x404))(0x7F7) != 0) return 1;
    if ((*(s32 (**)(s32))(t + 0x404))(0x7F8) != 0) return 1;
    if ((*(s32 (**)(s32))(t + 0x404))(0x7F9) != 0) return 1;
    if ((*(s32 (**)(s32))(t + 0x404))(0x7FA) != 0) return 1;
    if ((*(s32 (**)(s32))(t + 0x404))(D_8005CCA8[0] + 0x16) != 0) return 1;
    if ((*(s32 (**)(s32))(t + 0x404))(D_8005CCA8[0] + 0x1D) != 0) return 1;
    return (*(s32 (**)(s32))(t + 0x404))(D_8005CCA8[0] + 0x24) != 0;
}

void func_800858A0(void *arg0, s32 arg1) {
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

s32 func_80085934(Fade *f) {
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

/* inicia a interpolacao de from ate to em n quadros */
void func_800859A0(Lerp *l, s32 from, s32 to, s32 n) {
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

INCLUDE_ASM("asm/ovl/STCRDABM/nonmatchings/STCRDABM", func_800859E0);
