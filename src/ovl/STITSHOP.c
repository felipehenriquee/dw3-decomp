#include "STITSHOP.h"
#include "m2c.h"
#include "STITSHOP_auto.h"
#include "STITSHOP_data.h"

void func_8008321C(u8 *o, Obj **w) {
    s16 r[4];
    u8 *t;
    u8 *x;
    switch (*(s32 *)(o + 0xC)) {
    case 0:
    default:
        t = D_8004DE10;
        (*(void (**)(void))(t + 0x150))();
        (*(void (**)(s32))(t + 0x154))(0x14000);
        (*(void (**)(s32, s32, s32, s32))(t + 0x174))(0x140, 0xF0, 0, 0);
        r[0] = 0;
        r[1] = 0;
        r[2] = 0x140;
        r[3] = 0xF0;
        x = (*(u8 *(**)(s16 *, s32, s32))(t + 0x16C))(r, 0x3, 0x1000);
        (*(void (**)(u8 *, s32, s32, s32))(x + 0x12C))(x, 0, 0, 0);
        w[0] = (Obj *)func_8008C118();
        (*(void (**)(u8 *))(o + 0x38))(o);
        break;
    case 1:
    case 2:
    case 3:
        break;
    }
}

Obj *func_80083318(void) {
    return func_80014504(func_8008321C, 0x50, 4);
}

void func_80083344(void *arg0, s32 arg1, s32 arg2) {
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

void func_800833CC(u8 *obj) {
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

void func_80083510(u8 *a) {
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
        func_800833CC(a);
    case 3:
        break;
    }
}

Obj *func_800835C4(void) {
    void *temp_v0;

    temp_v0 = func_80014504(func_80083510, 0x68, 0);
    M2C_FIELD(temp_v0, s32 (**)(s32, s32, s32), 0x64) = func_80083344;
    M2C_FIELD(temp_v0, s32 *, 0x50) = 0x1000;
    M2C_FIELD(temp_v0, s32 *, 0x54) = 6;
    return temp_v0;
}

void func_8008360C(void *arg0, void *arg1) {
    s32 temp_v0;

    M2C_FIELD(arg1, s32 *, 8) = func_8001AE38((s32) M2C_FIELD(arg0, s16 *, 0x58), 1, 0xB9, 0x3A);
    M2C_FIELD(arg1, s32 *, 0xC) = func_8001AE38((s32) M2C_FIELD(arg0, s16 *, 0x58), 1, 0x103, 0x54);
    M2C_FIELD(arg1, s32 *, 0x10) = func_8001AE38((s32) M2C_FIELD(arg0, s16 *, 0x58), 1, 0x11E, 0x54);
    M2C_FIELD(arg1, s32 *, 0x14) = func_8001AE38((s32) M2C_FIELD(arg0, s16 *, 0x58), 1, 0x9A, 0x2C);
    M2C_FIELD(arg1, s32 *, 0x18) = func_8001AE38((s32) M2C_FIELD(arg0, s16 *, 0x58), 1, 0xC5, 0x49);
    M2C_FIELD(arg1, s32 *, 0x1C) = func_8001AE38((s32) M2C_FIELD(arg0, s16 *, 0x58), 1, 0xC5, 0x59);
    temp_v0 = func_8001B364((s32) M2C_FIELD(arg0, s16 *, 0x58), M2C_FIELD(arg0, s32 *, 0x5C) - 1, 0xB8, 0x49);
    M2C_FIELD(arg1, s32 *, 0x20) = temp_v0;
    M2C_FIELD(temp_v0, M2C_UNK (**)(s32, M2C_UNK), 0x80)(temp_v0, 0);
}

void func_800836F8(u8 *a, u8 **w, s32 on) {
    u8 *t;
    u8 *o;
    s32 v;
    if (on != 0) {
        t = (u8 *)D_80044B38;
        v = (*(s32 (**)(s32))(t + 0x414))(D_8005CCA8[0] + 0x71);
        o = w[2];
        (*(void (**)(u8 *, s32, s32))(o + 0x114))(o, v, 0x11);
        v = (*(s32 (**)(s32))(t + 0x414))(D_8005CCA8[0] + 0x71);
        o = w[3];
        (*(void (**)(u8 *, s32, s32))(o + 0x114))(o, v, 8);
        o = w[4];
        (*(void (**)(u8 *, s32, s32))(o + 0x118))(o, 0, *(s32 *)(a + 0x64));
        o = w[4];
        (*(void (**)(u8 *, s32))(o + 0x148))(o, 1);
    } else {
        o = w[2];
        (*(void (**)(u8 *, s32))(o + 0x144))(o, 0);
        o = w[3];
        (*(void (**)(u8 *, s32))(o + 0x144))(o, 0);
        o = w[4];
        (*(void (**)(u8 *, s32))(o + 0x144))(o, 0);
    }
}

void func_80083810(u8 *a, u8 **w, s32 on) {
    u8 *t;
    if (on != 0) {
        t = (u8 *)D_80044B38;
        (*(void (**)(u8 *, s32, s32))(w[5] + 0x114))(w[5], (*(s32 (**)(s32))(t + 0x414))(D_8005CCA8[0] + 0x71), 0x12);
        (*(void (**)(u8 *, s32, s32))(w[5] + 0x118))(w[5], 1, *(u16 *)(((u8 *(*)(s32))D_80042B98)(*(s32 *)(a + 0x60)) + 4) * *(s32 *)(a + 0x64));
        (*(void (**)(u8 *, s32, s32))(w[6] + 0x114))(w[6], (*(s32 (**)(s32))(t + 0x414))(D_8005CCA8[0] + 0x71), 0x13);
        (*(void (**)(u8 *, s32, s32))(w[7] + 0x114))(w[7], (*(s32 (**)(s32))(t + 0x414))(D_8005CCA8[0] + 0x71), 0x14);
    } else {
        (*(void (**)(u8 *, s32))(w[5] + 0x144))(w[5], 0);
        (*(void (**)(u8 *, s32))(w[6] + 0x144))(w[6], 0);
        (*(void (**)(u8 *, s32))(w[7] + 0x144))(w[7], 0);
    }
}

INCLUDE_ASM("asm/ovl/STITSHOP/nonmatchings/STITSHOP", func_80083970);

INCLUDE_ASM("asm/ovl/STITSHOP/nonmatchings/STITSHOP", func_80083EB0);

void func_80085890(u8 *o, s32 b) {
    switch (*(s32 *)(o + 0xC)) {
    case 0:
    default:
        (*(void (**)(u8 *))(o + 0x38))(o);
        func_8008360C(o, b);
        *(s32 *)(o + 0xB8) = *(s32 *)(o + 0xA8) = *(s32 *)(o + 0x98) = *(s32 *)(o + 0x88) = 10;
        *(s32 *)(o + 0x64) = 1;
        break;
    case 1:
        func_80083EB0(o, b);
        func_80083970(o, b);
        break;
    case 2:
    case 3:
        break;
    }
}

void func_80085934(void *arg0) {
    void *temp_a0;

    temp_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), void **, 4);
    M2C_FIELD(temp_a0, M2C_UNK (**)(void *), 0x234)(temp_a0);
}

Obj *func_8008596C(s32 arg0) {
    void *temp_v0;

    temp_v0 = func_80014504(func_80085890, 0xC8, 0x24);
    M2C_FIELD(temp_v0, s32 (**)(s32), 0x50) = func_80085934;
    M2C_FIELD(temp_v0, s32 *, 0x58) = 0x1000;
    M2C_FIELD(temp_v0, s32 *, 0x5C) = 4;
    M2C_FIELD(temp_v0, s32 *, 0x54) = arg0;
    return temp_v0;
}

void func_800859C0(u8 *o, u8 *x) {
    s32 i;
    u8 *w = (u8 *)func_8001B364(*(s16 *)(o + 0x58), *(s32 *)(o + 0x5C) - 1, 0, 0xB0);
    *(u8 **)(x + 8) = w;
    (*(void (**)(u8 *, s32))(w + 0x80))(w, 0);
    for (i = 0; i < 4; i++) {
        ((s32 *)(x + 0xC))[i] = func_8001AE38(*(s16 *)(o + 0x58), 1, 0xBE, (s16)(i * 14 + 0x2F));
    }
    *(s32 *)(x + 0x1C) = func_8001AE38(*(s16 *)(o + 0x58), 1, 0xB9, 0x3A);
    *(s32 *)(x + 0x20) = func_8001AE38(*(s16 *)(o + 0x58), 1, 0x103, 0x54);
    *(s32 *)(x + 0x24) = func_8001AE38(*(s16 *)(o + 0x58), 1, 0x11E, 0x54);
    *(s32 *)(x + 0x28) = func_8001AE38(*(s16 *)(o + 0x58), 1, 0x9A, 0x2C);
    *(s32 *)(x + 0x2C) = func_8001AE38(*(s16 *)(o + 0x58), 1, 0xC5, 0x49);
    *(s32 *)(x + 0x30) = func_8001AE38(*(s16 *)(o + 0x58), 1, 0xC5, 0x59);
    *(s32 *)(x + 0x34) = func_8001AE38(*(s16 *)(o + 0x58), 1, 0x9A, 0x8A);
}

INCLUDE_ASM("asm/ovl/STITSHOP/nonmatchings/STITSHOP", func_80085B18);

INCLUDE_ASM("asm/ovl/STITSHOP/nonmatchings/STITSHOP", func_80085F48);

void func_800872F4(u8 *o, s32 b) {
    switch (*(s32 *)(o + 0xC)) {
    case 0:
    default:
        (*(void (**)(u8 *))(o + 0x38))(o);
        func_800859C0(o, b);
        *(s32 *)(o + 0xBC) = *(s32 *)(o + 0xAC) = *(s32 *)(o + 0x9C) = *(s32 *)(o + 0x8C) = *(s32 *)(o + 0x7C) = 10;
        *(s32 *)(o + 0x68) = 1;
        break;
    case 1:
        func_80085F48(o, b);
        func_80085B18(o, b);
        break;
    case 2:
    case 3:
        break;
    }
}

void func_8008739C(void *arg0) {
    void *temp_a0;

    temp_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), void **, 4);
    M2C_FIELD(temp_a0, M2C_UNK (**)(void *), 0x234)(temp_a0);
}

Obj *func_800873D4(s32 arg0) {
    void *temp_v0;

    temp_v0 = func_80014504(func_800872F4, 0xCC, 0x38);
    M2C_FIELD(temp_v0, s32 (**)(s32), 0x50) = func_8008739C;
    M2C_FIELD(temp_v0, s32 *, 0x58) = 0x1000;
    M2C_FIELD(temp_v0, s32 *, 0x5C) = 4;
    M2C_FIELD(temp_v0, s32 *, 0x54) = arg0;
    return temp_v0;
}

void func_80087428(u8 *o, u8 **w) {
    s32 i;
    s32 y;
    u8 *b;
    y = *(s32 *)(o + 0x5C) * 0x28;
    for (i = 0; i < 0xE; i++) {
        b = (u8 *)func_8001AE38(*(s16 *)(o + 0x54), 1, (s16)((i % 2) * 0x83 + 0x37), (s16)((i / 2) * 0xE + 0x24));
        w[i] = b;
        (*(void (**)(u8 *, s32))(b + 0x15C))(b, *(s32 *)(o + 0x58) - 1);
    }
    w[0xE] = (u8 *)func_8001AE38(*(s16 *)(o + 0x54), 1, 0x9B, (s16)(y + 0x60));
    w[0xF] = (u8 *)func_8001AE38(*(s16 *)(o + 0x54), 1, 0x9C, (s16)(y + 0x60));
    w[0x10] = (u8 *)func_8001AE38(*(s16 *)(o + 0x54), 1, 0xB0, (s16)(y + 0x60));
    w[0x11] = (u8 *)func_8001AE38(*(s16 *)(o + 0x54), 1, 0x2D, (s16)(y - -(*(s32 *)(o + 0x5C) * 2 + 0x5C)));
    w[0x12] = (u8 *)func_8001AE38(*(s16 *)(o + 0x54), 1, 0x102, (s16)(y - -(*(s32 *)(o + 0x5C) * 2 + 0x5C)));
    b = (u8 *)func_8001B364(*(s16 *)(o + 0x54), *(s32 *)(o + 0x58) - 1, 0x1D, 0x24);
    w[0x13] = b;
    (*(void (**)(u8 *, s32))(b + 0x80))(b, 0);
}

void func_800875E0(u8 *o, u8 **w, s32 on) {
    u8 *t;
    u8 *u;
    s32 i;
    s32 k;
    s32 n;
    if (on != 0) {
        for (i = 0; i < *(s32 *)(o + 0x6D4); i++) {
            t = (u8 *)D_80044B38;
            k = *(s32 *)(o + 0x6C4) * *(s32 *)(o + 0x6D4) + i;
            if (*(s32 *)(o + 0x5C) == 0) {
                n = (*(s16 **)(o + 0x6B4))[k];
            } else {
                n = *(s16 *)((o - -(k * 2)) + 0x64);
            }
            if (k < *(s32 *)(o + 0x6C0) && n != 0) {
                (*(void (**)(u8 *, s32, s32))(w[i] + 0x114))(w[i], (*(s32 (**)(s32))(t + 0x414))(D_8005CCA8[0] + 0x6A), n);
            } else {
                (*(void (**)(u8 *, s32))(w[i] + 0x144))(w[i], 0);
            }
        }
        (*(void (**)(u8 *, s32, s32))(w[14] + 0x118))(w[14], 0, *(s32 *)(o + 0x6C4) + 1);
        (*(void (**)(u8 *, s32))(w[14] + 0x148))(w[14], 1);
        u = (u8 *)D_80044B38;
        (*(void (**)(u8 *, s32, s32))(w[15] + 0x114))(w[15], (*(s32 (**)(s32))(u + 0x414))(D_8005CCA8[0] + 0x71), 0x18);
        (*(void (**)(u8 *, s32, s32))(w[16] + 0x118))(w[16], 0, *(s32 *)(o + 0x6C8));
        (*(void (**)(u8 *, s32))(w[16] + 0x148))(w[16], 1);
        if (*(s32 *)(o + 0x6C8) < 2) {
            return;
        }
        if (*(s32 *)(o + 0x6C4) != 0) {
            (*(void (**)(u8 *, s32, s32))(w[17] + 0x114))(w[17], (*(s32 (**)(s32))(u + 0x414))(D_8005CCA8[0] + 0x71), 0x19);
        } else {
            (*(void (**)(u8 *, s32))(w[17] + 0x144))(w[17], 0);
        }
        if (*(s32 *)(o + 0x6C4) < *(s32 *)(o + 0x6C8) - 1) {
            (*(void (**)(u8 *, s32, s32))(w[18] + 0x114))(w[18], ((s32 (*)(s32))D_80044F4C[0])(D_8005CCA8[0] + 0x71), 0x1A);
            return;
        }
    } else {
        for (i = 0; i < *(s32 *)(o + 0x6D4); i++) {
            (*(void (**)(u8 *, s32))(w[i] + 0x144))(w[i], 0);
        }
        (*(void (**)(u8 *, s32))(w[14] + 0x144))(w[14], 0);
        (*(void (**)(u8 *, s32))(w[15] + 0x144))(w[15], 0);
        (*(void (**)(u8 *, s32))(w[16] + 0x144))(w[16], 0);
        (*(void (**)(u8 *, s32))(w[17] + 0x144))(w[17], 0);
    }
    (*(void (**)(u8 *, s32))(w[18] + 0x144))(w[18], 0);
}

INCLUDE_ASM("asm/ovl/STITSHOP/nonmatchings/STITSHOP", func_80087920);

void func_80087CFC(u8 *o, u8 *x) {
    s32 n, d;
    switch (*(s32 *)(o + 0x10)) {
    case 0:
    default:
        if (*(s32 *)(o + 0x5C) == 0) {
            *(s32 *)(o + 0x6B4) = ((s32 (*)(s32))D_8008D1AC[7])(*(s32 *)(o + 0x60));
            *(s32 *)(o + 0x6C0) = D_8008D1AC[0];
            *(s32 *)(o + 0x6D4) = 8;
            *(s32 *)(o + 0x10) += 1;
        } else {
            func_800888E4(o);
            *(s32 *)(o + 0x6D4) = 0xE;
            *(s32 *)(o + 0x10) = 0x64;
        }
        n = *(s32 *)(o + 0x6C0);
        d = *(s32 *)(o + 0x6D4);
        *(s32 *)(o + 0x6C8) = n / d + (n % d != 0);
        break;
    case 1:
        ((void (*)(u8 *, s32))D_8008D1B8[0])(o + 0x6D8, 1);
        *(s32 *)(o + 0x10) += 1;
        break;
    case 2:
        if (((s32 (*)(u8 *))D_8008D1BC[0])(o + 0x6D8) != 0) {
            func_800875E0(o, x, 1);
            (*(void (**)(u8 *, s32))(o + 0x28))(o, 2);
        }
        break;
    case 0x32:
        ((void (*)(u8 *, s32))D_8008D1B8[0])(o + 0x6D8, 0);
        func_800875E0(o, x, 0);
        *(s32 *)(o + 0x10) += 1;
        break;
    case 0x33:
        if (((s32 (*)(u8 *))D_8008D1BC[0])(o + 0x6D8) != 0) {
            (*(void (**)(u8 *, s32))(o + 0x28))(o, 2);
        }
        break;
    case 100:
        break;
    }
}

INCLUDE_ASM("asm/ovl/STITSHOP/nonmatchings/STITSHOP", func_80087EC0);

void func_80088670(void *arg0, s32 arg1) {
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, void **, 0x24);
    if (arg1 != 0) {
        temp_a0 = M2C_FIELD(temp_s0, void **, 0x4C);
        M2C_FIELD(temp_a0, M2C_UNK (**)(void *, M2C_UNK), 0x88)(temp_a0, 7);
        temp_a0_2 = M2C_FIELD(temp_s0, void **, 0x4C);
        M2C_FIELD(temp_a0_2, M2C_UNK (**)(void *, M2C_UNK), 0x94)(temp_a0_2, 1);
        M2C_FIELD(arg0, s32 *, 0x6B8) = 0;
        return;
    }
    temp_a0_3 = M2C_FIELD(temp_s0, void **, 0x4C);
    M2C_FIELD(temp_a0_3, M2C_UNK (**)(void *, M2C_UNK), 0x88)(temp_a0_3, 0);
    temp_a0_4 = M2C_FIELD(temp_s0, void **, 0x4C);
    M2C_FIELD(temp_a0_4, M2C_UNK (**)(void *, M2C_UNK), 0x94)(temp_a0_4, 0);
    M2C_FIELD(arg0, s32 *, 0x6B8) = 1;
}

void func_80088714(void *arg0, s32 arg1) {
    s32 temp_a3;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, void **, 0x24);
    M2C_FIELD(arg0, s32 *, 0x6B8) = arg1;
    temp_a0 = M2C_FIELD(temp_s0, void **, 0x4C);
    temp_a3 = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0x6BC) % (s32) M2C_FIELD(arg0, s32 *, 0x6D4)) / 2;
    M2C_FIELD(temp_a0, M2C_UNK (**)(void *, s32, s32, s32), 0x84)(temp_a0, ((M2C_FIELD(arg0, s32 *, 0x6BC) % 2) * 0x83) + 0x1D, (temp_a3 * 0xE) + 0x24, temp_a3);
    temp_a0_2 = M2C_FIELD(temp_s0, void **, 0x4C);
    M2C_FIELD(temp_a0_2, M2C_UNK (**)(void *, s32), 0x80)(temp_a0_2, arg1);
}

void func_800887C4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK (**)(), 0x28)(arg0, 1);
}

void func_800887EC(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK (**)(), 0x28)(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x10) = 0x32;
    func_80088714(arg0, 0);
}

s32 func_80088830(u8 *o) {
    if (*(s32 *)(o + 0x5C) == 0) {
        return (*(s16 **)(o + 0x6B4))[*(s32 *)(o + 0x6BC)];
    }
    return *(s16 *)((o - -(*(s32 *)(o + 0x6BC) * 2)) + 0x64);
}

void func_80088878(void *arg0) {
    u8 *base0;
    s32 temp_s1;
    void *temp_a0;

    temp_s1 = M2C_FIELD(arg0, s32 *, 0x24);
    func_800888E4((s32) arg0);
    func_800875E0((s32) arg0, temp_s1, 1);
    temp_a0 = M2C_FIELD(arg0, void **, 0x50);
    base0 = (u8 *)arg0 + (M2C_FIELD(arg0, s32 *, 0x6BC) * 2);
    M2C_FIELD(temp_a0, M2C_UNK (**)(void *, s16, M2C_UNK), 0x50)(temp_a0, M2C_FIELD(base0, s16 *, 0x64), 1);
}

void func_800888E4(u8 *o) {
    s32 i, n;
    u8 *f;
    *(s32 *)(o + 0x6C0) = 0;
    f = (u8 *)&D_80042B98;
    n = (*(s32 (**)(s32, u8 *))(f + 0xC))(*(s32 *)(o + 0x60), o + 0x38C);
    for (i = 0; i < n; i++) {
        if (*(u16 *)(((u8 *(*)(s32))D_80042B98)(*(s16 *)(o + i * 2 + 0x38C)) + 6) != 0) {
            ((ItArr64 *)o)->a[(*(s32 *)(o + 0x6C0))++] = *(s16 *)(o + i * 2 + 0x38C);
        }
    }
}

Obj *func_800889A8(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_v0;

    temp_v0 = func_80014504(func_80087EC0, 0x704, 0x50);
    M2C_FIELD(temp_v0, s32 (**)(s32), 0x6E8) = func_800887C4;
    M2C_FIELD(temp_v0, s32 (**)(s32), 0x6EC) = func_800887EC;
    M2C_FIELD(temp_v0, s32 (**)(s32), 0x6F0) = func_80088830;
    M2C_FIELD(temp_v0, s32 (**)(s32, s32), 0x6F4) = func_80088714;
    M2C_FIELD(temp_v0, s32 (**)(s32, s32), 0x6F8) = func_80088670;
    M2C_FIELD(temp_v0, s32 (**)(s32), 0x6FC) = func_80088878;
    M2C_FIELD(temp_v0, s32 (**)(s32), 0x700) = func_800888E4;
    M2C_FIELD(temp_v0, s32 *, 0x54) = 0x1000;
    M2C_FIELD(temp_v0, s32 *, 0x58) = 4;
    M2C_FIELD(temp_v0, s32 *, 0x50) = arg0;
    M2C_FIELD(temp_v0, s32 *, 0x5C) = arg2;
    M2C_FIELD(temp_v0, s32 *, 0x60) = arg1;
    return temp_v0;
}

INCLUDE_ASM("asm/ovl/STITSHOP/nonmatchings/STITSHOP", func_80088A64);

void func_80088DB8(u8 *o, s32 k, s32 v) {
    s32 i;
    if (k == 7) {
        for (i = 0; i < 6; i++) {
            *(s16 *)(o + i * 2 + 0xC) += v;
            if (*(s16 *)(o + i * 2 + 0xC) >= 1000) {
                *(s16 *)(o + i * 2 + 0xC) = 999;
            }
        }
    } else if ((u32)(k - 1) < 6) {
        *(s16 *)(o + k * 2 + 0xA) += v;
        if (*(s16 *)(o + k * 2 + 0xA) >= 1000) {
            *(s16 *)(o + k * 2 + 0xA) = 999;
        }
    } else if ((u32)(k - 8) < 7) {
        *(s16 *)(o + k * 2 + 0x8) += v;
        if (*(s16 *)(o + k * 2 + 0x8) >= 1000) {
            *(s16 *)(o + k * 2 + 0x8) = 999;
        }
    }
}

void func_80088E8C(u8 *o, u8 *x, s32 *q) {
    s16 v;
    o += q[0] * 128 + 0x64;
    if (q[2] == 0) {
        v = ((s16 *)o)[D_8008CAE8[q[1]]];
    } else {
        v = ((s16 *)(o + 0x2C))[D_8008CAE8[q[1]]];
    }
    (*(void (**)(u8 *, s32, s32))(x + 0x118))(x, 0, v);
    (*(void (**)(u8 *, s32))(x + 0x148))(x, 1);
}

INCLUDE_ASM("asm/ovl/STITSHOP/nonmatchings/STITSHOP", func_80088F4C);

INCLUDE_ASM("asm/ovl/STITSHOP/nonmatchings/STITSHOP", func_800890B0);

INCLUDE_ASM("asm/ovl/STITSHOP/nonmatchings/STITSHOP", func_80089274);

INCLUDE_ASM("asm/ovl/STITSHOP/nonmatchings/STITSHOP", func_80089A44);

void func_80089E2C(u8 *o, u8 **w, s32 on) {
    u8 *t;
    s8 *d;
    s32 v;
    if (on != 0) {
        t = (u8 *)D_80044B38;
        (*(void (**)(u8 *, s32, s32))(w[0] + 0x114))(w[0], (*(s32 (**)(s32))(t + 0x414))(D_8005CCA8[0] + 0x6A), *(s32 *)(o + 0x1E4));
        (*(void (**)(u8 *, s32, s32))(w[1] + 0x114))(w[1], (*(s32 (**)(s32))(t + 0x414))(D_8005CCA8[0] + 0x71), 6);
        d = (s8 *)D_80048D34;
        (*(void (**)(u8 *, s32, s32))(w[2] + 0x118))(w[2], 0, (*(s32 *)(o + 0x1E4) + d)[0x20F]);
        (*(void (**)(u8 *, s32))(w[2] + 0x148))(w[2], 1);
        (*(void (**)(u8 *, s32, s32))(w[3] + 0x114))(w[3], (*(s32 (**)(s32))(t + 0x414))(D_8005CCA8[0] + 0x71), 7);
        (*(void (**)(u8 *, s32, s32))(w[4] + 0x118))(w[4], 0, (*(s32 *)(o + 0x1E4) + d)[0x7C]);
        (*(void (**)(u8 *, s32))(w[4] + 0x148))(w[4], 1);
        (*(void (**)(u8 *, s32, s32))(w[5] + 0x114))(w[5], (*(s32 (**)(s32))(t + 0x414))(D_8005CCA8[0] + 0x71), 2);
        if (*(s32 *)(o + 0x58) == 0) {
            v = *(u16 *)(((u8 *(*)(s32))D_80042B98)(*(s32 *)(o + 0x1E4)) + 4);
        } else {
            v = *(u16 *)(((u8 *(*)(s32))D_80042B98)(*(s32 *)(o + 0x1E4)) + 6);
        }
        (*(void (**)(u8 *, s32, s32))(w[6] + 0x118))(w[6], 0, v * *(s32 *)(o + 0x1E8));
        (*(void (**)(u8 *, s32))(w[6] + 0x148))(w[6], 1);
    } else {
        (*(void (**)(u8 *, s32))(w[0] + 0x144))(w[0], 0);
        (*(void (**)(u8 *, s32))(w[1] + 0x144))(w[1], 0);
        (*(void (**)(u8 *, s32))(w[2] + 0x144))(w[2], 0);
        (*(void (**)(u8 *, s32))(w[3] + 0x144))(w[3], 0);
        (*(void (**)(u8 *, s32))(w[4] + 0x144))(w[4], 0);
        (*(void (**)(u8 *, s32))(w[5] + 0x144))(w[5], 0);
        (*(void (**)(u8 *, s32))(w[6] + 0x144))(w[6], 0);
    }
}

INCLUDE_ASM("asm/ovl/STITSHOP/nonmatchings/STITSHOP", func_8008A0D0);

void func_8008A1FC(u8 *o, u8 *w, s32 on) {
    u8 *d;
    u8 *f;
    u8 *e;
    s32 h;
    s32 v;
    s32 i;
    s32 j;
    if (on != 0) {
        i = 0;
        if (*(s32 *)(o + 0x60) > 0) {
        d = (u8 *)D_80048D34;
        f = (u8 *)D_8008D1AC;
        do {
            h = (*(s32 (**)(s32))(d + 0x2718))(i);
            v = (*(s32 (**)(s32))(d + 0x2750))(h);
            e = *(u8 **)(w + i * 0x2C + 0x24);
            (*(void (**)(u8 *, s32, s32))(e + 0x114))(e, v, -1);
            if ((*(s32 (**)(s32, s32))(f + 0x20))(h, *(s32 *)(o + 0x1E4)) != 0) {
                func_80089274(o, w, i);
                e = *(u8 **)(w + i * 0x2C + 0x24);
                (*(void (**)(u8 *, s32))(e + 0x138))(e, 0);
            } else {
                e = *(u8 **)(w + i * 0x2C + 0x24);
                (*(void (**)(u8 *, s32))(e + 0x138))(e, 7);
                for (j = 0; j < 2; j++) {
                    e = *(u8 **)(w + (i * 0x2C + j * 4) + 0x28);
                    (*(void (**)(u8 *, s32))(e + 0x144))(e, 0);
                }
                for (j = 0; j < 8; j++) {
                    e = *(u8 **)(w + (i * 0x2C + j * 4) + 0x30);
                    (*(void (**)(u8 *, s32))(e + 0x144))(e, 0);
                }
            }
            i++;
        } while (i < *(s32 *)(o + 0x60));
        }
    } else {
        for (i = 0; i < *(s32 *)(o + 0x60); i++) {
            e = *(u8 **)(w + i * 0x2C + 0x24);
            (*(void (**)(u8 *, s32))(e + 0x144))(e, 0);
            for (j = 0; j < 2; j++) {
                e = *(u8 **)(w + (i * 0x2C + j * 4) + 0x28);
                (*(void (**)(u8 *, s32))(e + 0x144))(e, 0);
            }
            for (j = 0; j < 8; j++) {
                e = *(u8 **)(w + (i * 0x2C + j * 4) + 0x30);
                (*(void (**)(u8 *, s32))(e + 0x144))(e, 0);
            }
        }
    }
}

INCLUDE_ASM("asm/ovl/STITSHOP/nonmatchings/STITSHOP", func_8008A450);

INCLUDE_ASM("asm/ovl/STITSHOP/nonmatchings/STITSHOP", func_8008A758);

INCLUDE_ASM("asm/ovl/STITSHOP/nonmatchings/STITSHOP", func_8008ADEC);

void func_8008AF68(u8 *o, s32 a) {
    CgGfx g;
    s32 i;
    s32 y;
    u8 *d;
    u8 *f;
    switch (*(s32 *)(o + 0xC)) {
    case 0:
    default:
        (*(void (**)(u8 *))(o + 0x38))(o);
        i = 0;
        d = (u8 *)D_80048D34;
        for (; i < 3; i++) {
            if ((*(s32 (**)(s32))(d + 0x2718))(i) >= 0) {
                *(s32 *)(o + 0x60) += 1;
            }
        }
        func_80089A44(o, a);
        *(s32 *)(o + 0x1F4) = 10;
        *(s32 *)(o + 0x204) = 10;
        *(s32 *)(o + 0x214) = 10;
        *(s32 *)(o + 0x224) = 10;
        if (*(s32 *)(o + 0x58) == 0) {
            f = (u8 *)&D_80042B98;
            if ((*(s32 (**)(s32, s32))(f + 8))(*(s32 *)(o + 0x1E4), 3) != 0 || (*(s32 (**)(s32, s32))(f + 8))(*(s32 *)(o + 0x1E4), 4) != 0 || (*(s32 (**)(s32, s32))(f + 8))(*(s32 *)(o + 0x1E4), 5) != 0) {
                *(s32 *)(o + 0x1EC) = 1;
            }
        }
        break;
    case 1:
        if (*(s32 *)(o + 0x58) == 0) {
            func_8008A758(o, a);
            func_8008A450(o, a);
        } else {
            func_8008ADEC(o, a);
        }
        y = *(s32 *)(o + 0x58) * 40;
        func_8001F648(&g);
        g.fn7C(*(s32 *)(o + 0x50), *(s32 *)(o + 0x54) - 1);
        g.fn74(0x280, 0x100);
        if (*(s32 *)(o + 0x1FC) != 0) {
            if (*(s32 *)(o + 0x1FC) != 0x1000) {
                g.fn8C(*(s32 *)(o + 0x1FC), 0x1000, 0x1000);
                g.fn94(0x140, y + 0x81);
            } else {
                s32 v;
                g.fn74(0x140, 0);
                v = ((s32 (*)(s32))D_80044F5C[0])(0x2860000);
                g.fn84(v, ((s32 (*)(s32))D_80042B9C)(*(s32 *)(o + 0x1E4)), 0x16, y - -(*(s32 *)(o + 0x58) * 2 + 0x73));
            }
            g.fn74(0x280, 0x100);
            g.fn84(((s32 (*)(s32))D_80044F5C[0])(0x4020000), 0xE, 0xF, y - -(*(s32 *)(o + 0x58) * 2 + 0x6C));
        }
        if (*(s32 *)(o + 0x21C) != 0) {
            if (*(s32 *)(o + 0x21C) != 0x1000) {
                g.fn8C(0x1000, *(s32 *)(o + 0x21C), 0x1000);
                g.fn94(0xA0, y + 0xAE);
            } else {
                g.fn8C(0x1000, 0x1000, 0x1000);
            }
            g.fn84(((s32 (*)(s32))D_80044F5C[0])(0x4020000), 3, 0, y + 0x9C);
        }
        break;
    case 2:
    case 3:
        break;
    }
}

void func_8008B29C(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_s1;

    temp_s1 = M2C_FIELD(arg0, s32 *, 0x24);
    M2C_FIELD(arg0, s32 *, 0x1E4) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1E8) = arg2;
    if (M2C_FIELD(arg0, s32 *, 0x1F0) != 0) {
        func_80089E2C((s32) arg0, temp_s1, 1);
        if (M2C_FIELD(arg0, s32 *, 0x5C) == 0) {
            func_8008A0D0((s32) arg0, temp_s1, 1);
            return;
        }
        func_8008A0D0((s32) arg0, temp_s1, 0);
        func_8008A1FC((s32) arg0, temp_s1, 1);
    }
}

void func_8008B324(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x10) == 3) {
        M2C_FIELD(arg0, s32 *, 0x10) = 0x32;
    }
}

void func_8008B340(void *arg0, s32 arg1) {
    void *temp_a0;

    temp_a0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), void **, 0x20);
    M2C_FIELD(temp_a0, M2C_UNK (**)(void *, s32), 0x144)(temp_a0, arg1 & 0xFF);
}

void func_8008B378(u8 *o) {
    u8 *f = (u8 *)&D_80042B98;
    if ((*(s32 (**)(s32, s32))(f + 8))(*(s32 *)(o + 0x1E4), 3) != 0 ||
        (*(s32 (**)(s32, s32))(f + 8))(*(s32 *)(o + 0x1E4), 4) != 0 ||
        (*(s32 (**)(s32, s32))(f + 8))(*(s32 *)(o + 0x1E4), 5) != 0) {
        ((void (*)(s32))D_80055C48[0])(0x4001B);
        *(s32 *)(o + 0x10) = 10;
        *(s32 *)(o + 0x1F0) = 0;
        *(s32 *)(o + 0x5C) = 1 - *(s32 *)(o + 0x5C);
    }
}

void func_8008B430(void *arg0, s32 arg1) {
    s32 temp_s1;

    temp_s1 = M2C_FIELD(arg0, s32 *, 0x24);
    func_80089E2C((s32) arg0, temp_s1, 1);
    func_80089274((s32) arg0, temp_s1, arg1);
}

Obj *func_8008B484(s32 arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = func_80014504(func_8008AF68, 0x248, 0xAC);
    M2C_FIELD(temp_v0, s32 (**)(s32, s32, s32), 0x234) = func_8008B29C;
    M2C_FIELD(temp_v0, s32 (**)(s32), 0x238) = func_8008B324;
    M2C_FIELD(temp_v0, s32 (**)(s32), 0x23C) = func_8008B340;
    M2C_FIELD(temp_v0, s32 (**)(s32), 0x240) = func_8008B378;
    M2C_FIELD(temp_v0, s32 (**)(s32, s32), 0x244) = func_8008B430;
    M2C_FIELD(temp_v0, s32 *, 0x50) = 0x1000;
    M2C_FIELD(temp_v0, s32 *, 0x54) = 6;
    M2C_FIELD(temp_v0, s32 *, 0x58) = arg0;
    M2C_FIELD(temp_v0, s32 *, 0x1E4) = arg1;
    M2C_FIELD(temp_v0, s32 *, 0x1E8) = 1;
    M2C_FIELD(temp_v0, s32 *, 0x1F0) = 1;
    return temp_v0;
}

void func_8008B524(void *arg0, void *arg1) {
    s32 temp_v0;

    M2C_FIELD(arg1, s32 *, 4) = func_8001AE38((s32) M2C_FIELD(arg0, s16 *, 0x50), 1, 0xD3, 0xCC);
    M2C_FIELD(arg1, s32 *, 0) = func_8001AE38((s32) M2C_FIELD(arg0, s16 *, 0x50), 1, 0x1D, 0x14);
    M2C_FIELD(arg1, s32 *, 8) = func_8001AE38((s32) M2C_FIELD(arg0, s16 *, 0x50), 3, 0x117, 0x17);
    M2C_FIELD(arg1, s32 *, 0xC) = func_8001AE38((s32) M2C_FIELD(arg0, s16 *, 0x50), 3, 0x11A, 0x17);
    M2C_FIELD(arg1, s32 *, 0x10) = func_8001AE38((s32) M2C_FIELD(arg0, s16 *, 0x50), 1, 0xBE, 0x2F);
    M2C_FIELD(arg1, s32 *, 0x14) = func_8001AE38((s32) M2C_FIELD(arg0, s16 *, 0x50), 1, 0xBE, 0x3D);
    temp_v0 = func_8001B364((s32) M2C_FIELD(arg0, s16 *, 0x50), 0, 0xB0, 0x2F);
    M2C_FIELD(arg1, s32 *, 0x18) = temp_v0;
    M2C_FIELD(temp_v0, M2C_UNK (**)(s32, M2C_UNK), 0x80)(temp_v0, 0);
}

void func_8008B60C(u8 *o, u8 *unused) {
    CgGfx g;
    s32 k;
    func_8001F648(&g);
    g.fn7C(*(s32 *)(o + 0x50), 1);
    g.fn74(0x280, 0x100);
    if (*(s32 *)(o + 0x70) != 0) {
        if (*(s32 *)(o + 0x70) != 0x1000) {
            g.fn8C(*(s32 *)(o + 0x70), 0x1000, 0x1000);
            g.fn94(0x57, 0x19);
        }
        g.fn84(((s32 (*)(s32))D_80044F5C[0])(0x4020000), 1, 0x16, 0x12);
    }
    if (*(s32 *)(o + 0x80) != 0) {
        if (*(s32 *)(o + 0x80) != 0x1000) {
            g.fn8C(*(s32 *)(o + 0x80), 0x1000, 0x1000);
            g.fn94(0x140, 0x18);
        } else {
            g.fn8C(0x1000, 0x1000, 0x1000);
        }
        g.fn84(((s32 (*)(s32))D_80044F5C[0])(0x4020000), 2, 0xD6, 0xF);
    }
    if (*(s32 *)(o + 0x90) != 0) {
        if (*(s32 *)(o + 0x90) != 0x1000) {
            g.fn8C(*(s32 *)(o + 0x90), 0x1000, 0x1000);
            g.fn94(0x140, 0x3B);
        } else {
            g.fn8C(0x1000, 0x1000, 0x1000);
        }
        g.fn84(((s32 (*)(s32))D_80044F5C[0])(0x4020000), 5, 0xA9, 0x26);
    }
    if (*(s32 *)(o + 0xA0) != 0) {
        if (*(s32 *)(o + 0xA0) != 0x1000) {
            g.fn8C(*(s32 *)(o + 0xA0), 0x1000, 0x1000);
            g.fn94(0x140, 0xD2);
        } else {
            g.fn8C(0x1000, 0x1000, 0x1000);
        }
        g.fn84(((s32 (*)(s32))D_80044F5C[0])(0x4020000), 0, 0xC6, 0xC4);
    }
    g.fn7C(*(s32 *)(o + 0x50), 7);
    if (*(s32 *)(o + 0x5C) != 0) {
        k = 0;
        if (++*(s32 *)(o + 0x58) < 0x60) {
            k = *(s32 *)(o + 0x58);
        }
        *(s32 *)(o + 0x58) = k;
        *(s32 *)(o + 0x5C) = 0;
    } else {
        *(s32 *)(o + 0x5C) = 1;
    }
    g.fn8C(0x1000, 0x1000, 0x1000);
    g.fn84(((s32 (*)(s32))D_80044F5C[0])(0x4020000), 0x14, *(s32 *)(o + 0x58), *(s32 *)(o + 0x58));
}

INCLUDE_ASM("asm/ovl/STITSHOP/nonmatchings/STITSHOP", func_8008B908);

void func_8008BFB0(u8 *o, s32 b) {
    u8 *t;
    switch (*(s32 *)(o + 0xC)) {
    case 0:
    default:
        switch (*(s32 *)(o + 0x10)) {
        case 0:
        default:
            ((void (*)(void))D_8008D1B0[0])();
            *(s32 *)(o + 0x10) += 1;
            break;
        case 1:
            if (((s32 (*)(void))D_8008D1B4[0])() == 0) {
                func_8008B524(o, (void *)b);
                *(s32 *)(o + 0x68) = 10;
                *(s32 *)(o + 0x78) = 10;
                *(s32 *)(o + 0x88) = 10;
                *(s32 *)(o + 0x98) = 10;
                (*(void (**)(u8 *))(o + 0x38))(o);
            }
            break;
        }
        break;
    case 1:
        func_8008B908(o, b);
        func_8008B60C(o, b);
        break;
    case 2:
        break;
    case 3:
        t = (u8 *)D_80048D34;
        (*(void (**)(s32, s32))(t + 0x270C))(*(s32 *)(t + 0x34), 0);
        break;
    }
}

void func_8008C0C4(u8 *o) {
    u8 *w = *(u8 **)(o + 0x24);
    u8 *c = *(u8 **)(w + 0x8);

    (*(void (**)(u8 *, s32, s32))(c + 0x118))(c, 0, D_80048DA0[0]);
    c = *(u8 **)(w + 0x8);
    (*(void (**)(u8 *, s32))(c + 0x148))(c, 1);
}

void *func_8008C118(void) {
    void *temp_v0;

    temp_v0 = func_80014504(func_8008BFB0, 0xAC, 0x24);
    M2C_FIELD(temp_v0, s32 (**)(s32), 0xA8) = func_8008C0C4;
    M2C_FIELD(temp_v0, s32 *, 0x50) = 0x1000;
    M2C_FIELD(temp_v0, s32 *, 0x60) = ((s32 (*)()) D_8004B43C)();
    return temp_v0;
}

void func_8008C17C(void) {
    struct {
        u8 pad0[0x24];
        void (*fn24)(s32, s32);
        u8 pad28[4];
        void (*fn2C)(s32);
        u8 pad30[8];
    } g;
    u8 *f;

    func_8001FFA8(&g);
    g.fn24(0x280, 0x100);
    f = (u8 *)D_80044B38;
    g.fn2C((*(s32 (**)(s32))(f + 0x424))(0x4030000));
    (*(void (**)(s32))(f + 0x40C))(D_8005CCA8[0] + 0x71);
    (*(void (**)(s32))(f + 0x40C))(D_8005CCA8[0] + 0x6A);
    (*(void (**)(s32))(f + 0x40C))(D_8005CCA8[0] + 0x63);
    (*(void (**)(s32))(f + 0x40C))(D_8005CCA8[0] + 0x94);
}

s32 func_8008C238(void) {
    u8 *f = (u8 *)D_80044B38;
    if ((*(s32 (**)(s32))(f + 0x404))(D_8005CCA8[0] + 0x71) != 0) return 1;
    if ((*(s32 (**)(s32))(f + 0x404))(D_8005CCA8[0] + 0x6A) != 0) return 1;
    if ((*(s32 (**)(s32))(f + 0x404))(D_8005CCA8[0] + 0x63) != 0) return 1;
    return (*(s32 (**)(s32))(f + 0x404))(D_8005CCA8[0] + 0x94) != 0;
}

void func_8008C2DC(void *arg0, s32 arg1) {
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

s32 func_8008C370(Fade *f) {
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

void func_8008C3DC(Lerp *l, s32 from, s32 to, s32 n) {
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

INCLUDE_ASM("asm/ovl/STITSHOP/nonmatchings/STITSHOP", func_8008C41C);

INCLUDE_ASM("asm/ovl/STITSHOP/nonmatchings/STITSHOP", func_8008C488);

s32 func_8008C4CC(s32 arg0, M2C_UNK arg1) {
    return ((s32) M2C_FIELD(*((void **(*)(M2C_UNK)) D_80042B98)(arg1), u8 *, 4) >> arg0) & 1;
}

INCLUDE_ASM("asm/ovl/STITSHOP/nonmatchings/STITSHOP", func_8008C510);

INCLUDE_ASM("asm/ovl/STITSHOP/nonmatchings/STITSHOP", func_8008C800);
