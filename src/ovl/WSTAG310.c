#include "WSTAG310.h"
#include "m2c.h"
#include "WSTAG310_auto.h"
#include "WSTAG310_data.h"

s16 func_800A5E40(s16 *st, s16 *tbl, s32 depth) {
    s16 *e = tbl + st[0] * 2;
    s32 dt = (*(s32 (**)(void))&D_8004DF9C)();

    if (dt >= 5) {
        dt = 4;
    }
    if (depth == 0) {
        st[1] -= dt;
    }
    if (st[1] <= 0) {
        st[0]++;
        e += 2;
        st[1] += e[1];
        if (e[0] == 0xFF) {
            e = tbl;
            st[0] = 0;
            st[1] += e[1];
        }
        func_800A5E40(st, tbl, depth + 1);
    }
    return e[0];
}

void func_800A5F34(u8 *o) {
    Rec18 *q;
    switch (*(s32 *)(o + 0xC)) {
    case 0:
    default:
        *(s16 *)(o + 0x50) = 0;
        *(s16 *)(o + 0x52) = D_800A8260[1];
        *(s16 *)(o + 0x54) = 0;
        *(s16 *)(o + 0x56) = D_800A8284[1];
        *(s16 *)(o + 0x58) = 0;
        *(s16 *)(o + 0x5A) = D_800A82A4[1];
        *(s16 *)(o + 0x5C) = 0;
        *(s16 *)(o + 0x5E) = D_800A82C0[1];
        (*(void (**)(u8 *))(o + 0x38))(o);
        break;
    case 1:
        for (q = D_80099D90; q->b[2] != 0; q++) {
            switch (q->b[1]) {
            case 1:
                q->b[4] = func_800A5E40((s16 *)(o + 0x50), D_800A8260, 0);
                break;
            case 2:
                q->b[4] = func_800A5E40((s16 *)(o + 0x54), D_800A8284, 0);
                break;
            case 3:
                q->b[4] = func_800A5E40((s16 *)(o + 0x58), D_800A82A4, 0);
                break;
            case 4:
                q->b[4] = func_800A5E40((s16 *)(o + 0x5C), D_800A82C0, 0);
                break;
            }
        }
        break;
    case 2:
    case 3:
        break;
    }
}

Obj *func_800A6084(void) {
    return func_80014504(func_800A5F34, 0x60, 0);
}

/* animacao com o estado em st[2], st[3] (ver func_800A6DD8) */
s16 func_800A60B0(s16 *st, s16 *tbl, s32 once, s32 depth) {
    s16 *e = tbl + st[2] * 2;
    s32 dt = (*(s32 (**)(void))&D_8004DF9C)();

    if (dt >= 5) {
        dt = 4;
    }
    if (depth == 0) {
        st[3] -= dt;
    }
    if (st[3] <= 0) {
        st[2]++;
        e += 2;
        st[3] += e[1];
        if (once) {
            if (e[0] == 0xFF) {
                return 0xFF;
            }
        } else if (e[0] == 0xFF) {
            e = tbl;
            st[2] = 0;
            st[3] += e[1];
        }
        func_800A60B0(st, tbl, once, depth + 1);
    }
    return e[0];
}

INCLUDE_ASM("asm/ovl/WSTAG310/nonmatchings/WSTAG310", func_800A61D0);

void func_800A6598(u8 *o, s32 id) {
    if (o != NULL && id == 0x359) {
        *(s16 *)(o + 0x58) = 0;
        *(s16 *)(o + 0x5A) = D_800A8392[0];
        *(s16 *)(o + 0x60) = 0;
        *(s16 *)(o + 0x62) = D_800A83C6[0];
        *(s32 *)(o + 0x50) = 3;
    }
}

u8 *func_800A65D4(s32 arg0) {
    u8 *o = func_800143DC(func_800A61D0, 132, 0, arg0);

    *(s32 *)(o + 0x50) = 2;
    return o;
}

Obj *func_800A660C(void) {
    return func_80014504(func_800A61D0, 0x84, 0);
}

s16 func_800A6638(u8 *o, s16 *tbl, s32 once, s32 depth) {
    s16 *e = tbl + *(s16 *)(o + 0x8) * 2;
    s32 dt = (*(s32 (**)(void))&D_8004DF9C)();

    if (dt >= 5) {
        dt = 4;
    }
    if (depth == 0) {
        *(s16 *)(o + 0xA) -= dt;
    }
    if (*(s16 *)(o + 0xA) <= 0) {
        *(s16 *)(o + 0x8) += 1;
        e += 2;
        *(s16 *)(o + 0xA) += e[1];
        if (once != 0) {
            if (e[0] == 0xFF) {
                return 0xFF;
            }
        } else if (e[0] == 0xFF) {
            e = tbl;
            *(s16 *)(o + 0x8) = 0;
            *(s16 *)(o + 0xA) += e[1];
        }
        func_800A6638(o, tbl, once, depth + 1);
    }
    return e[0];
}

INCLUDE_ASM("asm/ovl/WSTAG310/nonmatchings/WSTAG310", func_800A6758);

void func_800A6B1C(u8 *o, s32 id) {
    if (o != NULL && id == 0x359) {
        *(s16 *)(o + 0x5C) = 0;
        *(s16 *)(o + 0x5E) = D_800A849E[0];
        *(s16 *)(o + 0x68) = 0;
        *(s16 *)(o + 0x6A) = D_800A84D2[0];
        *(s32 *)(o + 0x50) = 3;
    }
}

u8 *func_800A6B58(s32 arg0) {
    u8 *o = func_800143DC(func_800A6758, 156, 0, arg0);

    *(s32 *)(o + 0x50) = 2;
    return o;
}

Obj *func_800A6B90(void) {
    return func_80014504(func_800A6758, 0x9C, 0);
}

INCLUDE_ASM("asm/ovl/WSTAG310/nonmatchings/WSTAG310", func_800A6BBC);

void *func_800A6D7C(s32 arg0) {
    void *temp_v0;

    temp_v0 = func_80014504(func_800A6BBC, 0x54, 0x18);
    M2C_FIELD(temp_v0, s32 *, 0x50) = arg0;
    ((M2C_UNK (*)()) *D_800A8CE4)();
    return temp_v0;
}

/* como a animacao em laco, mas com once != 0 para no fim (retorna 0xFF) */
s16 func_800A6DD8(s16 *st, s16 *tbl, s32 once, s32 depth) {
    s16 *e = tbl + st[0] * 2;
    s32 dt = (*(s32 (**)(void))&D_8004DF9C)();

    if (dt >= 5) {
        dt = 4;
    }
    if (depth == 0) {
        st[1] -= dt;
    }
    if (st[1] <= 0) {
        st[0]++;
        e += 2;
        st[1] += e[1];
        if (once) {
            if (e[0] == 0xFF) {
                return 0xFF;
            }
        } else if (e[0] == 0xFF) {
            e = tbl;
            st[0] = 0;
            st[1] += e[1];
        }
        func_800A6DD8(st, tbl, once, depth + 1);
    }
    return e[0];
}

void func_800A6EF8(u8 *o, s32 tex, s32 i) {
    s32 t = tex;
    struct {
        u8 pad0[0x74];
        void (*fn74)(s32, s32);
        u8 pad78[8];
        void (*fn80)(s32, s32);
        void (*fn84)(s32, s32, s32, s32);
        void (*fn88)(s32);
        u8 pad8C[0xA0 - 0x8C];
    } g;
    s16 *p;
    s32 x, y, m;

    if (*(s32 *)(o + 0xC) == 1) {
        p = (s16 *)(o + (i * 4 + 0x64));
        y = *(s32 *)(o + 0x58);
        x = *(s32 *)(o + 0x54);
        if (i == 1) {
            y -= 0x20;
            m = 4;
        } else {
            m = 6;
        }
        func_8001F648(&g);
        g.fn74(0x140, 0x100);
        g.fn80(t, m);
        g.fn88(p[1]);
        g.fn84(((s32 (*)(s32))D_80044F5C[0])(D_80099D8C), p[0], x, y);
    }
}

/* o retangulo (x, y, w, h) toca o retangulo do objeto 0x1002? */
s32 func_800A6FE8(s32 x, s32 y, s32 w, s32 h) {
    s16 r[4];
    u8 *o = (*(u8 *(**)(s32))&D_8004DF8C)(0x1002);

    (*(void (**)(u8 *, s16 *))(o + 0x128))(o, r);
    if (x + w < r[0]) {
        return 0;
    }
    if (r[0] + r[2] < x) {
        return 0;
    }
    if (y + h < r[1]) {
        return 0;
    }
    return r[1] + r[3] >= y;
}

INCLUDE_ASM("asm/ovl/WSTAG310/nonmatchings/WSTAG310", func_800A70AC);

u8 *func_800A72CC(s32 link) {
    u8 *o = func_800143DC(func_800A70AC, 0x6C, 0, link);

    *(s32 *)(o + 0x54) = 0x26C;
    *(s32 *)(o + 0x58) = 0xFC;
    ((void (*)(s32))D_80055C48[0])(0x4001D);
    *(s32 *)(o + 0x50) = 0x14;
    return o;
}

s16 func_800A7338(s16 *st, s16 *tbl, s32 once, s32 depth) {
    s16 *e = tbl + st[0] * 2;
    s32 dt = (*(s32 (**)(void))&D_8004DF9C)();

    if (dt >= 5) {
        dt = 4;
    }
    if (depth == 0) {
        st[1] -= dt;
    }
    if (st[1] <= 0) {
        st[0]++;
        e += 2;
        st[1] += e[1];
        if (once) {
            if (e[0] == 0xFF) {
                return 0xFF;
            }
        } else if (e[0] == 0xFF) {
            e = tbl;
            st[0] = 0;
            st[1] += e[1];
        }
        func_800A7338(st, tbl, once, depth + 1);
    }
    return e[0];
}

void func_800A7458(u8 *o, s32 tex, s32 i) {
    s32 t = tex;
    struct {
        u8 pad0[0x74];
        void (*fn74)(s32, s32);
        u8 pad78[8];
        void (*fn80)(s32, s32);
        void (*fn84)(s32, s32, s32, s32);
        void (*fn88)(s32);
        u8 pad8C[0xA0 - 0x8C];
    } g;
    s16 *p = (s16 *)(o + (i * 4 + 0x64));
    s32 y = *(s32 *)(o + 0x58);
    s32 x = *(s32 *)(o + 0x54);
    s32 m;

    if (i == 1) {
        y -= 0x20;
        m = 4;
    } else {
        m = 6;
    }

    func_8001F648(&g);
    g.fn74(0x140, 0x100);
    g.fn80(t, m);
    g.fn88(p[1]);
    g.fn84(((s32 (*)(s32))D_80044F5C[0])(D_80099D8C), p[0], x, y);
}

s32 func_800A7540(s32 x, s32 y, s32 w, s32 h) {
    s16 r[4];
    u8 *o = (*(u8 *(**)(s32))&D_8004DF8C)(0x1002);

    (*(void (**)(u8 *, s16 *))(o + 0x128))(o, r);
    if (x + w < r[0]) {
        return 0;
    }
    if (r[0] + r[2] < x) {
        return 0;
    }
    if (y + h < r[1]) {
        return 0;
    }
    return r[1] + r[3] >= y;
}

void func_800A7604(u8 *o) {
    u8 *p = (*(u8 *(**)(s32))&D_8004DF8C)(0x1002);
    s32 f;
    s32 v;
    switch (*(s32 *)(o + 0xC)) {
    case 0:
    default:
        *(s32 *)(o + 4) = *(s32 *)(o + 0x54);
        *(s32 *)(o + 8) = *(s32 *)(o + 0x58);
        *(s16 *)(o + 0x5C) = 0;
        *(s16 *)(o + 0x5E) = D_800A85A4[1];
        *(s16 *)(o + 0x60) = 0;
        *(s16 *)(o + 0x62) = D_800A858C[1];
        (*(void (**)(u8 *))(o + 0x38))(o);
        break;
    case 1:
        *(s16 *)(o + 0x64) = *(s16 *)(o + 0x50);
        *(s16 *)(o + 0x66) = func_800A7338((s16 *)(o + 0x60), D_800A858C, 0, 0);
        if (*(s16 *)(o + 0x64) != 0 && func_800A7540(*(s32 *)(o + 0x54), *(s32 *)(o + 0x58), 0x20, 0x20) != 0) {
            (*(void (**)(u8 *, void *, u8 *, s32, s32))(p + 0x14C))(p, func_800A7458, o, *(s32 *)(o + 0x58), 0);
        }
        break;
    case 2:
        if (*(s32 *)(o + 0x10) == 0) {
            *(s16 *)(o + 0x5C) = 0;
            *(s16 *)(o + 0x5E) = D_800A85A4[1];
            *(s16 *)(o + 0x60) = 0;
            *(s16 *)(o + 0x62) = D_800A858C[1];
            (*(void (**)(u8 *, s32))(o + 0x2C))(o, 1);
        }
        *(s16 *)(o + 0x64) = *(s16 *)(o + 0x50);
        *(s16 *)(o + 0x66) = func_800A7338((s16 *)(o + 0x60), D_800A858C, 0, 0);
        f = 0;
        v = ((s32 (*)(s16 *, s16 *, s32, s32))func_800A7338)((s16 *)(o + 0x5C), D_800A85A4, 1, 0);
        switch (v) {
        case 0xFF:
            *(s16 *)(o + 0x68) = 0;
            f = 1;
            break;
        case 0x12C:
            *(s16 *)(o + 0x68) = 0;
            break;
        default:
            *(s16 *)(o + 0x68) = *(s16 *)(o + 0x50) + v;
            break;
        }
        if (f) {
            (*(void (**)(u8 *, s32))(o + 0x28))(o, 1);
        }
        if (*(s16 *)(o + 0x64) != 0 && func_800A7540(*(s32 *)(o + 0x54), *(s32 *)(o + 0x58), 0x20, 0x20) != 0) {
            (*(void (**)(u8 *, void *, u8 *, s32, s32))(p + 0x14C))(p, func_800A7458, o, *(s32 *)(o + 0x58), 0);
        }
        if (*(s16 *)(o + 0x68) != 0 && func_800A7540(*(s32 *)(o + 0x54), *(s32 *)(o + 0x58) - 0x20, 0x20, 0x40) != 0) {
            (*(void (**)(u8 *, void *, u8 *, s32, s32))(p + 0x14C))(p, func_800A7458, o, *(s32 *)(o + 0x58) + 0x12, 1);
        }
        break;
    case 3:
        break;
    }
}

Obj *func_800A7894(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_v0;

    temp_v0 = func_80014504(func_800A7604, 0x6C, 0);
    M2C_FIELD(temp_v0, s32 *, 0x54) = arg0;
    M2C_FIELD(temp_v0, s32 *, 0x58) = arg1;
    M2C_FIELD(temp_v0, s32 *, 0x50) = arg2;
    return temp_v0;
}

extern struct opaque D_80048ABC;
void func_800A78EC(void) {
    u8 *f = (u8 *)&D_80048ABC;

    (*(void (**)(s32, s32))(f + 0xC))(0xC13, 1);
    (*(void (**)(s32, s32))(f + 0xC))(0x7401, 1);
    (*(void (**)(s32, s32))(f + 0xC))(0x404E, 1);
}

extern struct opaque D_80048ABC;
void func_800A794C(void) {
    u8 *f = (u8 *)&D_80048ABC;

    (*(void (**)(s32, s32))(f + 0xC))(0x404F, 1);
    (*(void (**)(s32, s32))(f + 0xC))(0x7400, 1);
}

void func_800A7998(void) {
    ((M2C_UNK (*)(M2C_UNK, M2C_UNK)) *D_80048AC8)(0x4050, 1);
}

void func_800A79C4(void) {
    *D_8004B370 = 0x27;
}

INCLUDE_ASM("asm/ovl/WSTAG310/nonmatchings/WSTAG310", func_800A79D4);
