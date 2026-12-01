#include "STGDGLAB.h"
#include "m2c.h"
#include "STGDGLAB_auto.h"
#include "STGDGLAB_data.h"

void func_80082F48(u8 *o, Obj **out) {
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
        *out = func_8008EFD0();
        (*(void (**)(u8 *))(o + 0x38))(o);
        break;
    case 1:
    case 2:
    case 3:
        break;
    }
}

Obj *func_80083040(void) {
    return func_80014504(func_80082F48, 0x50, 4);
}

void func_8008306C(void *arg0, s32 arg1, s32 arg2) {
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

void func_800830F4(u8 *obj) {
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

void func_80083238(u8 *a) {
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
        func_800830F4(a);
    case 3:
        break;
    }
}

Obj *func_800832EC(void) {
    void *temp_v0;

    temp_v0 = func_80014504(func_80083238, 0x68, 0);
    M2C_FIELD(temp_v0, s32 (**)(), 0x64) = func_8008306C;
    M2C_FIELD(temp_v0, s32 *, 0x50) = 0x1000;
    M2C_FIELD(temp_v0, s32 *, 0x54) = 6;
    return temp_v0;
}

INCLUDE_ASM("asm/ovl/STGDGLAB/nonmatchings/STGDGLAB", func_80083334);

INCLUDE_ASM("asm/ovl/STGDGLAB/nonmatchings/STGDGLAB", func_80083484);

s32 func_80083550(s32 arg0, u32 arg1) {
    s32 var_s0;
    s32 var_s1;

    if (arg1 >= 4U) {
        return 0;
    }
    var_s0 = 0;
    var_s1 = 0;
    do {
        var_s1 += func_80083484(arg0, arg1, var_s0);
        var_s0 += 1;
    } while (var_s0 < 4);
    return var_s1;
}

INCLUDE_ASM("asm/ovl/STGDGLAB/nonmatchings/STGDGLAB", func_800835CC);

INCLUDE_ASM("asm/ovl/STGDGLAB/nonmatchings/STGDGLAB", func_8008365C);

s32 func_800841E4(u8 *o, s32 d) {
    s32 old = *(s32 *)(o + 0x294);
    s32 c;
    s32 v;
    do {
        v = *(s32 *)(o + 0x294) + d;
        *(s32 *)(o + 0x294) = v;
        if (v < 0) {
            *(s32 *)(o + 0x294) = 0;
        } else if (*(s32 *)(o + 0xCC) - 1 < v) {
            *(s32 *)(o + 0x294) = *(s32 *)(o + 0xCC) - 1;
        }
        c = 0;
        while (((LabGrid *)o)->g[*(s32 *)(o + 0xC0)][*(s32 *)(o + 0x294)][c] == 0) {
            c++;
            if (c >= 5) {
                break;
            }
        }
    } while (((LabGrid *)o)->g[*(s32 *)(o + 0xC0)][*(s32 *)(o + 0x294)][c] == 0);
    if (old != *(s32 *)(o + 0x294)) {
        *(s32 *)(o + 0x290) = c;
        return 1;
    }
    return 0;
}

INCLUDE_ASM("asm/ovl/STGDGLAB/nonmatchings/STGDGLAB", func_800842F4);

void *func_80085408(void *arg0) {
    void *temp_v0;

    temp_v0 = func_80014504(func_800842F4, 0x29C, 0x1C);
    M2C_FIELD(temp_v0, s32 *, 0x54) = 0x1000;
    M2C_FIELD(temp_v0, s32 *, 0x58) = 2;
    M2C_FIELD(temp_v0, void **, 0x50) = arg0;
    M2C_FIELD(arg0, M2C_UNK (**)(void *), 0x6C)(arg0);
    return temp_v0;
}

void func_80085470(u8 *o, u8 **w) {
    s32 i;
    u8 **p;
    u8 *b;
    u8 *q;
    for (i = 0; i < 10; i++) {
        w[i] = (u8 *)func_8001AE38(*(s16 *)(o + 0x50), 1, (s16)((i % 2) * 0x85 + 0x27), (s16)((i / 2) * 14 + 0x16));
    }
    w[10] = (u8 *)func_8001AE38(*(s16 *)(o + 0x50), 1, 0x5B, 0x6A);
    w[11] = (u8 *)func_8001AE38(*(s16 *)(o + 0x50), 1, 0xF5, 0x6A);
    w[31] = (u8 *)func_8001AE38(*(s16 *)(o + 0x50), 1, 0x12D, 0x6A);
    for (i = 0; i < 6; i++) {
        w[i + 12] = (u8 *)func_8001AE38(*(s16 *)(o + 0x50), 1, 0xC2, (s16)(i * 14 + 0x8B));
    }
    for (i = 0; i < 6; i++) {
        w[i + 18] = (u8 *)func_8001AE38(*(s16 *)(o + 0x50), 1, 0x7D, (s16)(i * 14 + 0x7F));
    }
    for (i = 0; i < 7; i++) {
        b = (u8 *)func_8001AE38(*(s16 *)(o + 0x50), 1, 0xA7, (s16)(i * 14 + 0x7F));
        q = (u8 *)w + (i * 4 + 0x18);
        *(u8 **)(q + 0x48) = b;
    }
    p = *(u8 ***)(o + 0x24);
    for (i = 0; i < *(s32 *)(o + 0x20) - 3; i++, p++) {
        if (*p != 0) {
            (*(void (**)(u8 *, s32))(*p + 0x15C))(*p, *(s32 *)(o + 0x54) - 1);
        }
    }
    w[38] = (u8 *)func_8001B364(*(s16 *)(o + 0x50), *(s32 *)(o + 0x54) - 1, 0x1A, 0x16);
    (*(void (**)(u8 *, s32))(w[38] + 0x80))(w[38], 0);
    w[37] = (u8 *)func_8001B364(*(s16 *)(o + 0x50), *(s32 *)(o + 0x54) - 3, 0x9A, 0x83);
    (*(void (**)(u8 *, s32))(w[37] + 0x80))(w[37], 0);
    for (i = 0; i < 4; i++) {
        w[i + 33] = (u8 *)func_8001AE38(*(s16 *)(o + 0x50), 1, 0xA7, (s16)(i * 14 + 0x83));
    }
    w[32] = (u8 *)func_8001AE38(*(s16 *)(o + 0x50), 1, 0x14, 0xC3);
}

INCLUDE_ASM("asm/ovl/STGDGLAB/nonmatchings/STGDGLAB", func_80085730);

void func_80085C50(u8 *o, u8 **w, s32 on) {
    u8 *t;
    u8 *f;
    s32 i;
    s32 v;
    if (on != 0) {
        for (i = 0; i < 3; i++) {
            t = (u8 *)D_80044B38;
            v = (*(s32 (**)(s32))(t + 0x414))(D_8005CCA8[0] + 0x4E);
            (*(void (**)(u8 *, s32, s32))(w[i + 0x21] + 0x114))(w[i + 0x21], v, ((u8 *(*)(s32))D_8005CCA0[0])(((s16 *)(o + 0x74))[i])[0x55]);
        }
        f = (u8 *)D_80044B38;
        (*(void (**)(u8 *, s32, s32))(w[0x24] + 0x114))(w[0x24], (*(s32 (**)(s32))(f + 0x414))(D_8005CCA8[0] + 0x39), 0x2C);
        (*(void (**)(u8 *, s32, s32))(w[0x20] + 0x114))(w[0x20], (*(s32 (**)(s32))(f + 0x414))(D_8005CCA8[0] + 0x39), 0x2B);
    } else {
        for (i = 0; i < 4; i++) {
            (*(void (**)(u8 *, s32))(w[i + 0x21] + 0x144))(w[i + 0x21], 0);
        }
        (*(void (**)(u8 *, s32))(w[0x20] + 0x144))(w[0x20], 0);
    }
}

INCLUDE_ASM("asm/ovl/STGDGLAB/nonmatchings/STGDGLAB", func_80085DD0);

Obj *func_80087018(s32 arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = func_80014504(func_80085DD0, 0x100, 0xA0);
    M2C_FIELD(temp_v0, s32 *, 0x50) = 0x1000;
    M2C_FIELD(temp_v0, s32 *, 0x54) = 6;
    M2C_FIELD(temp_v0, s32 *, 0x58) = arg0;
    M2C_FIELD(temp_v0, s32 *, 0x5C) = arg1;
    return temp_v0;
}

void func_80087070(u8 *o, u8 **w) {
    s32 i;
    u8 **p;
    u8 *b;
    u8 *q;
    w[0] = (u8 *)func_8001AE38(*(s16 *)(o + 0xB4), 1, 0xAE, 0x57);
    for (i = 0; i < 3; i++) {
        w[i + 0xE] = (u8 *)func_8001AE38(*(s16 *)(o + 0xB4), 1, 0xA7, (s16)(i * 14 + 0x16));
    }
    for (i = 0; i < 2; i++) {
        w[i + 0x11] = (u8 *)func_8001AE38(*(s16 *)(o + 0xB4), 1, 0xA7, (s16)(i * 14 + 0x73));
    }
    for (i = 0; i < 6; i++) {
        w[i + 1] = (u8 *)func_8001AE38(*(s16 *)(o + 0xB4), 1, 0x32, (s16)(i * 14 + 0x4F));
    }
    for (i = 0; i < 7; i++) {
        b = (u8 *)func_8001AE38(*(s16 *)(o + 0xB4), 1, 0x5B, (s16)(i * 14 + 0x4F));
        q = (u8 *)w + (i * 4 + 0x18);
        *(u8 **)(q + 4) = b;
    }
    p = *(u8 ***)(o + 0x24);
    i = 0;
    while (i < *(s32 *)(o + 0x20) - 4) {
        if (*p != 0) {
            (*(void (**)(u8 *, s32))(*p + 0x15C))(*p, *(s32 *)(o + 0xB8) - 1);
        }
        i++;
        p++;
    }
    b = (u8 *)func_8001B364(*(s16 *)(o + 0xB4), *(s32 *)(o + 0xB8) - 1, 0x9A, 0x73);
    w[0x14] = b;
    (*(void (**)(u8 *, s32))(b + 0x80))(b, 0);
}

INCLUDE_ASM("asm/ovl/STGDGLAB/nonmatchings/STGDGLAB", func_80087248);

INCLUDE_ASM("asm/ovl/STGDGLAB/nonmatchings/STGDGLAB", func_80087600);

void func_8008820C(u8 *o, u8 *unused) {
    CgGfx g;
    u8 *t;
    func_8001F648(&g);
    g.fn7C(*(s32 *)(o + 0xB4), *(s32 *)(o + 0xB8));
    if (*(s32 *)(o + 0xAC) != 0) {
        g.fn7C(*(s32 *)(o + 0xB4), 1);
        if (*(s32 *)(o + 0xAC) != 0x1000) {
            g.fn8C(*(s32 *)(o + 0xAC), 0x1000, 0x1000);
            g.fn94(0x140, 0xBE);
        }
        g.fn74(0x280, 0x100);
        g.fn84(((s32 (*)(s32))D_80044F5C[0])(0x2C50000), 0x25, 0x92, 0xB0);
    }
    if (*(s32 *)(o + 0x5C) != 0x1000) {
        g.fn8C(*(s32 *)(o + 0x5C), 0x1000, 0x1000);
        g.fn94(0, 0x7F);
    } else {
        g.fn8C(0x1000, 0x1000, 0x1000);
    }
    g.fn74(0x140, 0);
    t = (u8 *)D_80044B38;
    g.fn84((*(s32 (**)(s32))(t + 0x424))(0x2860000), 0xF, 0, 0x4B);
    g.fn74(0x280, 0x100);
    g.fn84((*(s32 (**)(s32))(t + 0x424))(0x2C50000), 0x1F, 0, 0x4B);
    if (*(s32 *)(o + 0x6C) != 0x1000) {
        g.fn8C(*(s32 *)(o + 0x6C), 0x1000, 0x1000);
        g.fn94(0x140, 0x2A);
    } else {
        g.fn8C(0x1000, 0x1000, 0x1000);
    }
    g.fn84(((s32 (*)(s32))D_80044F5C[0])(0x2C50000), 0x22, 0x92, 0xF);
    if (*(s32 *)(o + 0x7C) != 0x1000) {
        g.fn8C(*(s32 *)(o + 0x8C), 0x1000, 0x1000);
        g.fn94(0x140, 0x5C);
    } else {
        g.fn8C(0x1000, 0x1000, 0x1000);
    }
    g.fn84(((s32 (*)(s32))D_80044F5C[0])(0x2C50000), 0x20, 0x92, 0x51);
    if (*(s32 *)(o + 0x8C) != 0x1000) {
        g.fn8C(*(s32 *)(o + 0x8C), 0x1000, 0x1000);
        g.fn94(0x140, 0x87);
    } else {
        g.fn8C(0x1000, 0x1000, 0x1000);
    }
    g.fn84(((s32 (*)(s32))D_80044F5C[0])(0x2C50000), 0x23, 0x92, 0x6C);
    if (*(s32 *)(o + 0x9C) != 0) {
        if (*(s32 *)(o + 0x9C) != 0x1000) {
            g.fn8C(*(s32 *)(o + 0x9C), 0x1000, 0x1000);
            g.fn94(0x140, 0xBE);
        } else {
            g.fn8C(0x1000, 0x1000, 0x1000);
        }
        g.fn84(((s32 (*)(s32))D_80044F5C[0])(0x2C50000), 0x25, 0x92, 0xB0);
    }
}

void func_800885EC(u8 *o, s32 b) {
    switch (*(s32 *)(o + 0xC)) {
    case 0:
    default:
        (*(void (**)(u8 *))(o + 0x38))(o);
        *(s32 *)(o + 0x54) = 8;
        *(s32 *)(o + 0x64) = 10;
        *(s32 *)(o + 0x74) = 10;
        *(s32 *)(o + 0x84) = 10;
        *(s32 *)(o + 0x94) = 10;
        *(s32 *)(o + 0xA4) = 8;
        func_80087070(o, b);
        break;
    case 1:
        func_80087600(o, b);
        func_8008820C(o, b);
        break;
    case 2:
    case 3:
        break;
    }
}

Obj *func_80088694(s32 arg0) {
    void *temp_v0;

    temp_v0 = func_80014504(func_800885EC, 0x130, 0x60);
    M2C_FIELD(temp_v0, s32 *, 0xB4) = 0x1000;
    M2C_FIELD(temp_v0, s32 *, 0xB8) = 6;
    M2C_FIELD(temp_v0, s32 *, 0x50) = arg0;
    return temp_v0;
}

void func_800886DC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC) = 2;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    ((M2C_UNK (*)(void *, M2C_UNK)) D_8008FD98)(arg0 + 0x94, 1);
}

void func_80088718(u8 *o) {
    s32 i;
    u8 *t;
    *(s32 *)(o + 0xC) = 2;
    *(s32 *)(o + 0x18) = 1;
    t = *(u8 **)(o + 0x24);
    ((void (*)(u8 *, s32))D_8008FD98)(o + 0x94, 0);
    for (i = 0; i < 5; i++) {
        if (((u8 **)(t + 0x14))[i] != 0) {
            (*(void (**)(u8 *, s32))(((u8 **)(t + 0x14))[i] + 0x144))(((u8 **)(t + 0x14))[i], 0);
        }
        if (((u8 **)(t + 0x28))[i] != 0) {
            (*(void (**)(u8 *, s32))(((u8 **)(t + 0x28))[i] + 0x144))(((u8 **)(t + 0x28))[i], 0);
        }
    }
    if (*(u8 **)(t + 0x3C) != 0) {
        (*(void (**)(u8 *, s32))(*(u8 **)(t + 0x3C) + 0x144))(*(u8 **)(t + 0x3C), 0);
    }
    for (i = 4; i >= 0; i--) {
        *(s32 *)(o + i * 4 + 0xFC) = 0;
    }
}

INCLUDE_ASM("asm/ovl/STGDGLAB/nonmatchings/STGDGLAB", func_80088808);

INCLUDE_ASM("asm/ovl/STGDGLAB/nonmatchings/STGDGLAB", func_80088B5C);

INCLUDE_ASM("asm/ovl/STGDGLAB/nonmatchings/STGDGLAB", func_80089AEC);

void func_8008A51C(u8 *o, s32 b) {
    switch (*(s32 *)(o + 0xC)) {
    case 0:
    default:
        (*(void (**)(u8 *))(o + 0x38))(o);
        *(s32 *)(o + 0x64) = 10;
        *(s32 *)(o + 0x74) = 10;
        *(s32 *)(o + 0x84) = 8;
        *(s32 *)(o + 0x94) = 10;
        *(s32 *)(o + 0xA4) = 10;
        *(s32 *)(o + 0xB4) = 10;
        *(s32 *)(o + 0xC4) = 10;
        *(s32 *)(o + 0xD4) = 8;
        *(s32 *)(o + 0xE4) = 8;
        break;
    case 1:
        func_80088B5C(o, b);
        func_80089AEC(o, b);
        break;
    case 2:
        if (((s32 (*)(u8 *))D_8008FD9C[0])(o + 0x94) != 0) {
            *(s32 *)(o + 0xC) = 1;
            if (*(s32 *)(o + 0x18) == 0) {
                func_80088808(o, b);
            }
        }
        func_80089AEC(o, b);
        break;
    case 3:
        break;
    }
}

Obj *func_8008A610(s32 arg0) {
    void *temp_v0;

    temp_v0 = func_80014504(func_8008A51C, 0x11C, 0x4C);
    M2C_FIELD(temp_v0, s32 (**)(), 0x114) = func_800886DC;
    M2C_FIELD(temp_v0, s32 (**)(), 0x118) = func_80088718;
    M2C_FIELD(temp_v0, s32 *, 0x58) = 0x1000;
    M2C_FIELD(temp_v0, s32 *, 0x5C) = 2;
    M2C_FIELD(temp_v0, s32 *, 0x50) = arg0;
    return temp_v0;
}

void func_8008A670(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x58) = arg1;
    M2C_FIELD(arg0, s32 *, 0x60) = arg2;
}

void func_8008A67C(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x7C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x80) = arg2;
    M2C_FIELD(arg0, s32 *, 0x78) = 1;
}

void func_8008A690(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x6C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x70) = arg2;
    M2C_FIELD(arg0, s32 *, 0x68) = 1;
}

void func_8008A6A4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x74) = arg1;
}

INCLUDE_ASM("asm/ovl/STGDGLAB/nonmatchings/STGDGLAB", func_8008A6AC);

Obj *func_8008A8C4(void) {
    void *temp_v0;

    temp_v0 = func_80014504(func_8008A6AC, 0x9C, 0);
    M2C_FIELD(temp_v0, s32 (**)(), 0x8C) = func_8008A670;
    M2C_FIELD(temp_v0, s32 (**)(), 0x90) = func_8008A67C;
    M2C_FIELD(temp_v0, s32 (**)(), 0x94) = func_8008A690;
    M2C_FIELD(temp_v0, s32 (**)(), 0x98) = func_8008A6A4;
    M2C_FIELD(temp_v0, s32 *, 0x50) = 0x1000;
    M2C_FIELD(temp_v0, s32 *, 0x54) = 0;
    return temp_v0;
}

INCLUDE_ASM("asm/ovl/STGDGLAB/nonmatchings/STGDGLAB", func_8008A92C);

void func_8008AD18(u8 *o) {
    s32 i;
    u8 **c = *(u8 ***)(o + 0x24);

    for (i = 0; i < *(s32 *)(o + 0x20) - 1; i++, c++) {
        if (*c != NULL) {
            (*(void (**)(u8 *, s32))(*c + 0x144))(*c, 0);
        }
    }
}

INCLUDE_ASM("asm/ovl/STGDGLAB/nonmatchings/STGDGLAB", func_8008AD98);

INCLUDE_ASM("asm/ovl/STGDGLAB/nonmatchings/STGDGLAB", func_8008B798);

INCLUDE_ASM("asm/ovl/STGDGLAB/nonmatchings/STGDGLAB", func_8008C060);

Obj *func_8008C230(s32 arg0) {
    void *temp_v0;

    temp_v0 = func_80014504(func_8008C060, 0x108, 0x38);
    M2C_FIELD(temp_v0, s32 *, 0x54) = 0x1000;
    M2C_FIELD(temp_v0, s32 *, 0x58) = 2;
    M2C_FIELD(temp_v0, s32 *, 0x50) = arg0;
    return temp_v0;
}

void func_8008C278(u8 *o, u8 **w) {
    s32 i;
    u8 **p;
    w[0] = (u8 *)func_8001AE38(*(s16 *)(o + 0x70), 1, 0x9A, 0x46);
    w[1] = (u8 *)func_8001AE38(*(s16 *)(o + 0x70), 1, 0x122, 0x46);
    w[2] = (u8 *)func_8001AE38(*(s16 *)(o + 0x70), 1, 0x121, 0x46);
    for (i = 0; i < 6; i++) {
        w[i + 3] = (u8 *)func_8001AE38(*(s16 *)(o + 0x70), 1, 0x6B, (s16)(i * 17 + 0x58));
        w[i + 9] = (u8 *)func_8001AE38(*(s16 *)(o + 0x70), 1, 0xF1, (s16)(i * 17 + 0x58));
    }
    w[15] = (u8 *)func_8001AE38(*(s16 *)(o + 0x70), 1, 0x9A, 0x1A);
    w[16] = (u8 *)func_8001AE38(*(s16 *)(o + 0x70), 1, 0xC3, 0x38);
    w[17] = (u8 *)func_8001AE38(*(s16 *)(o + 0x70), 1, 0xC3, 0x48);
    w[18] = (u8 *)func_8001AE38(*(s16 *)(o + 0x70), 1, 0x14, 0xC3);
    (*(void (**)(u8 *, s32))(w[18] + 0x160))(w[18], 2);
    w[19] = (u8 *)func_8001AE38(*(s16 *)(o + 0x70), 1, 0x109, 0xD1);
    w[20] = (u8 *)func_8001AE38(*(s16 *)(o + 0x70), 1, 0x12C, 0xD1);
    p = *(u8 ***)(o + 0x24);
    for (i = 0; i < *(s32 *)(o + 0x20) - 2; i++, p++) {
        if (*p != 0) {
            (*(void (**)(u8 *, s32))(*p + 0x15C))(*p, *(s32 *)(o + 0x74) - 1);
        }
    }
    (*(void (**)(u8 *, s32))(w[16] + 0x15C))(w[16], 0);
    (*(void (**)(u8 *, s32))(w[17] + 0x15C))(w[17], 0);
    w[21] = (u8 *)func_8001B364(*(s16 *)(o + 0x70), 0, 0xB8, 0x38);
    (*(void (**)(u8 *, s32))(w[21] + 0x80))(w[21], 0);
    w[22] = (u8 *)func_8001B364(*(s16 *)(o + 0x70), *(s32 *)(o + 0x74) - 1, 0x4C, 0x58);
    (*(void (**)(u8 *, s32))(w[22] + 0x80))(w[22], 0);
}

INCLUDE_ASM("asm/ovl/STGDGLAB/nonmatchings/STGDGLAB", func_8008C4EC);

INCLUDE_ASM("asm/ovl/STGDGLAB/nonmatchings/STGDGLAB", func_8008C960);

Obj *func_8008D774(s32 arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = func_80014504(func_8008C960, 0xAC, 0x5C);
    M2C_FIELD(temp_v0, s32 *, 0x70) = 0x1000;
    M2C_FIELD(temp_v0, s32 *, 0x74) = 2;
    M2C_FIELD(temp_v0, s32 *, 0x78) = arg0;
    M2C_FIELD(temp_v0, s32 *, 0x7C) = arg1;
    return temp_v0;
}

INCLUDE_ASM("asm/ovl/STGDGLAB/nonmatchings/STGDGLAB", func_8008D7CC);

INCLUDE_ASM("asm/ovl/STGDGLAB/nonmatchings/STGDGLAB", func_8008D9BC);

void func_8008DFA0(void *arg0) {
    void *temp_a0;
    void *temp_s1;

    temp_s1 = M2C_FIELD(arg0, void **, 0x24);
    ((M2C_UNK (*)(s32, M2C_UNK)) D_8008FD98)(arg0 + 0x80, 0);
    func_8008D9BC(arg0, temp_s1, 0);
    temp_a0 = M2C_FIELD(temp_s1, void **, 0x68);
    M2C_FIELD(temp_a0, M2C_UNK (**)(void *, M2C_UNK), 0x80)(temp_a0, 0);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + 1);
}

INCLUDE_ASM("asm/ovl/STGDGLAB/nonmatchings/STGDGLAB", func_8008E018);

INCLUDE_ASM("asm/ovl/STGDGLAB/nonmatchings/STGDGLAB", func_8008E4CC);

INCLUDE_ASM("asm/ovl/STGDGLAB/nonmatchings/STGDGLAB", func_8008E8D0);

Obj *func_8008EABC(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_v0;

    temp_v0 = func_80014504(func_8008E8D0, 0x174, 0x70);
    M2C_FIELD(temp_v0, s32 (**)(), 0x170) = func_8008DFA0;
    M2C_FIELD(temp_v0, s32 *, 0x58) = 0x1000;
    M2C_FIELD(temp_v0, s32 *, 0x5C) = 2;
    M2C_FIELD(temp_v0, s32 *, 0x50) = arg1;
    M2C_FIELD(temp_v0, s32 *, 0x54) = arg0;
    M2C_FIELD(temp_v0, s32 *, 0x16C) = arg2;
    return temp_v0;
}

void func_8008EB30(u8 *o, u8 **w) {
    u8 *x;
    switch (*(s32 *)(o + 0x10)) {
    case 0:
    default:
        if (w[0] == NULL) {
            w[0] = (u8 *)func_8008A610((s32)o);
        }
        *(s32 *)(o + 0x10) += 1;
        break;
    case 1:
        x = w[0];
        if (x != NULL) {
            if (*(s32 *)(x + 0x54) != 0) {
                w[1] = ((u8 *(*)(u8 *))D_8008F4B8[*(s32 *)(x + 0x60)])(o);
                *(s32 *)(o + 0x10) += 1;
            }
        } else {
            *(s32 *)(o + 0x10) = 3;
        }
        break;
    case 2:
        if (w[1] == NULL) {
            *(s32 *)(o + 0x10) = 1;
            *(s32 *)(w[0] + 0x54) = 0;
        }
        break;
    case 3:
        if (*(s32 *)(w[2] + 0xC) == 2) {
            (*(void (**)(u8 *, s32))(o + 0x28))(o, 3);
        }
        break;
    }
}

void func_8008EC50(u8 *o) {
    s32 i, j;
    u8 *t;
    t = (u8 *)D_80048D34;
    *(s32 *)(o + 0x60) = 0;
    for (i = 0; i < 3; i++) {
        if (((s32 *)(t + 0x70))[i] >= 0) {
            *(s32 *)(o + 0x60) += 1;
        }
    }
    t = (u8 *)D_80048D34;
    for (i = 0; i < 3; i++) {
        if (((s32 *)(t + 0x70))[i] < 0) {
            for (j = i; j < 3; j++) {
                if (((s32 *)(t + 0x70))[j] >= 0) {
                    ((s32 *)(t + 0x70))[i] = ((s32 *)(t + 0x70))[j];
                    ((s32 *)(t + 0x70))[j] = -1;
                    break;
                }
            }
        }
    }
}

void func_8008ED0C(u8 *o, u8 **w) {
    struct {
        u8 pad0[0x74];
        void (*fn74)(s32, s32);
        u8 pad78[4];
        void (*fn7C)(s32, s32);
        u8 pad80[4];
        void (*fn84)(s32, s32, s32, s32);
        u8 pad88[0xA0 - 0x88];
    } g;
    s32 v;
    s32 r;
    u8 *q;
    switch (*(s32 *)(o + 0xC)) {
    case 0:
    default:
        switch (*(s32 *)(o + 0x10)) {
        case 0:
        default:
            ((void (*)(void))D_8008FD90[0])();
            *(s32 *)(o + 0x10) += 1;
            break;
        case 1:
            if (((s32 (*)(void))D_8008FD94[0])() == 0) {
                (*(void (**)(u8 *))(o + 0x38))(o);
                *(s32 *)(o + 0x5C) = 3;
                func_8008EC50(o);
            }
            break;
        }
        break;
    case 1:
        func_8008EB30(o, w);
        func_8001F648(&g);
        g.fn7C(*(s32 *)(o + 0x50), 7);
        g.fn74(0x280, 0x100);
        if (*(s32 *)(o + 0x58) != 0) {
            r = 0;
            v = *(s32 *)(o + 0x54) + 1;
            *(s32 *)(o + 0x54) = v;
            if (v < 0x60) {
                r = v;
            }
            *(s32 *)(o + 0x54) = r;
            *(s32 *)(o + 0x58) = 0;
        } else {
            *(s32 *)(o + 0x58) = 1;
        }
        g.fn84(((s32 (*)(s32))D_80044F5C[0])(0x2C50000), 0x37, *(s32 *)(o + 0x54), *(s32 *)(o + 0x54));
        break;
    case 2:
        break;
    case 3:
        q = (u8 *)D_80048D34;
        (*(void (**)(s32, s32))(q + 0x270C))(*(s32 *)(q + 0x34), 0);
        break;
    }
}

s32 func_8008EEA0(void *arg0) {
    void *temp_a0;

    temp_a0 = *M2C_FIELD(arg0, void ***, 0x24);
    if ((temp_a0 != NULL) && (M2C_FIELD(temp_a0, s32 *, 0xC) == 1)) {
        M2C_FIELD(temp_a0, M2C_UNK (**)(void *), 0x114)(temp_a0);
        return 1;
    }
    return 0;
}

s32 func_8008EEFC(void *arg0) {
    void *temp_a0;

    temp_a0 = *M2C_FIELD(arg0, void ***, 0x24);
    if ((temp_a0 != NULL) && (M2C_FIELD(temp_a0, s32 *, 0xC) == 1)) {
        M2C_FIELD(temp_a0, M2C_UNK (**)(void *), 0x118)(temp_a0);
        return 1;
    }
    return 0;
}

/* o primeiro filho existe e esta no estado 1? */
s32 func_8008EF58(u8 *o) {
    u8 *c = **(u8 ***)(o + 0x24);

    if (c != NULL && *(s32 *)(c + 0xC) == 1) {
        return 1;
    }
    return 0;
}

void func_8008EF8C(u8 *o) {
    u8 *w = *(u8 **)(o + 0x24);
    u8 *c = (u8 *)func_800832EC();

    *(u8 **)(w + 8) = c;
    (*(void (**)(u8 *, s32, s32))(c + 0x64))(c, 0, 0x1E);
}

Obj *func_8008EFD0(void) {
    void *temp_v0;

    temp_v0 = func_80014504(func_8008ED0C, 0x7C, 0xC);
    M2C_FIELD(temp_v0, s32 (**)(), 0x68) = func_8008EEA0;
    M2C_FIELD(temp_v0, s32 (**)(), 0x6C) = func_8008EEFC;
    M2C_FIELD(temp_v0, s32 (**)(), 0x70) = func_8008EF58;
    M2C_FIELD(temp_v0, s32 (**)(), 0x74) = func_8008EC50;
    M2C_FIELD(temp_v0, s32 (**)(), 0x78) = func_8008EF8C;
    M2C_FIELD(temp_v0, s32 *, 0x50) = 0x1000;
    return temp_v0;
}

void func_8008F040(void) {
    struct {
        u8 pad0[0x24];
        void (*fn24)(s32, s32);
        void (*fn28)(s32, s32);
        void (*fn2C)(s32);
        void (*fn30)(s32);
        u8 pad34[4];
    } g;
    u8 *f;

    func_8001FFA8(&g);
    g.fn24(0x280, 0x100);
    f = (u8 *)D_80044B38;
    g.fn2C((*(s32 (**)(s32))(f + 0x424))(0x2C60000));
    g.fn24(0x140, 0x100);
    g.fn28(0x280, 0);
    g.fn30(0x10000);
    g.fn2C((*(s32 (**)(s32))(f + 0x424))(0x2C60002));
    (*(void (**)(s32))(f + 0x40C))(D_8005CCA8[0] + 0x39);
    (*(void (**)(s32))(f + 0x40C))(D_8005CCA8[0] + 0x4E);
    (*(void (**)(s32))(f + 0x40C))(D_8005CCA8[0] + 0x47);
    (*(void (**)(s32))(f + 0x40C))(D_8005CCA8[0] + 0xA2);
    (*(void (**)(s32))(f + 0x40C))(D_8005CCA8[0] + 0x9B);
}

s32 func_8008F16C(void) {
    u8 *p = (u8 *)D_80044B38;
    if ((*(s32 (**)(s32))(p + 0x404))(D_8005CCA8[0] + 0x39) != 0) return 1;
    if ((*(s32 (**)(s32))(p + 0x404))(D_8005CCA8[0] + 0x4E) != 0) return 1;
    if ((*(s32 (**)(s32))(p + 0x404))(D_8005CCA8[0] + 0x47) != 0) return 1;
    if ((*(s32 (**)(s32))(p + 0x404))(D_8005CCA8[0] + 0xA2) != 0) return 1;
    return (*(s32 (**)(s32))(p + 0x404))(D_8005CCA8[0] + 0x9B) != 0;
}

void func_8008F22C(void *arg0, s32 arg1) {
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

s32 func_8008F2C0(Fade *f) {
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

void func_8008F32C(Lerp *l, s32 from, s32 to, s32 n) {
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

INCLUDE_ASM("asm/ovl/STGDGLAB/nonmatchings/STGDGLAB", func_8008F36C);

s32 func_8008F3D8(s32 k) {
    s32 i;
    for (i = 0; D_8008F628[i].id != 0; i++) {
        if (D_8008F628[i].id == k) {
            return D_8008F628[i].v;
        }
    }
    return 0;
}

s32 func_8008F424(s32 k) {
    s32 i;
    for (i = 0; D_8008F628[i].id != 0; i++) {
        if (D_8008F628[i].id == k) {
            return D_8008F628[i].x;
        }
    }
    return 0;
}
