#include "WSTAG745.h"
#include "m2c.h"
#include "WSTAG745_auto.h"
#include "WSTAG745_data.h"

INCLUDE_ASM("asm/ovl/WSTAG745/nonmatchings/WSTAG745", func_800A5DE0);

u8 *func_800A5FF4(void) {
    return func_800143DC(func_800A5DE0, 84, 0, 24);
}

s32 func_800A6024(void) {
    void *temp_v0;

    temp_v0 = ((void *(*)(M2C_UNK, M2C_UNK, M2C_UNK)) *D_8004B7BC)(0x18, -1, -1);
    if (temp_v0 != NULL) {
        if (M2C_FIELD(temp_v0, s32 *, 0xC) != 1) {
            ((M2C_UNK (*)(M2C_UNK)) *D_80055C48)(0x800410BD);
        }
        M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK), 0x28)(temp_v0, 1);
        M2C_FIELD(temp_v0, s32 *, 4) = 0;
    }
    return 0;
}

s32 func_800A60A4(void) {
    void *temp_v0;

    temp_v0 = ((void *(*)(M2C_UNK, M2C_UNK, M2C_UNK)) *D_8004B7BC)(0x18, -1, -1);
    if (temp_v0 != NULL) {
        if (M2C_FIELD(temp_v0, s32 *, 0xC) != 2) {
            ((M2C_UNK (*)(M2C_UNK)) *D_80055C48)(0x800410BD);
        }
        M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK), 0x28)(temp_v0, 2);
        M2C_FIELD(temp_v0, s32 *, 4) = 0;
    }
    return 0;
}

s32 func_800A6124(void) {
    void *temp_v0;

    temp_v0 = ((void *(*)(M2C_UNK, M2C_UNK, M2C_UNK)) *D_8004B7BC)(0x18, -1, -1);
    if (temp_v0 != NULL) {
        if (M2C_FIELD(temp_v0, s32 *, 0xC) != 1) {
            ((M2C_UNK (*)(M2C_UNK)) *D_80055C48)(0x800410BD);
        }
        M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK), 0x28)(temp_v0, 1);
        M2C_FIELD(temp_v0, s32 *, 4) = 1;
    }
    return 0;
}

void func_800A61AC(u8 *o, u8 **w) {
    s32 i;
    u8 *f;
    switch (*(s32 *)(o + 0xC)) {
    case 0:
    default:
        w[20] = func_800A5FF4();
        for (i = 0; i < 20; i++) {
            if (D_800A6BE8[i].skip == 0) {
                w[i] = func_800A6870(D_800A6BE8[i].a, D_800A6BE8[i].b, D_800A6BE8[i].id);
            }
        }
        f = (u8 *)&D_80048ABC;
        if ((*(s32 (**)(s32, s32))(f + 0x10))(0x4041, 1) != 0) {
            if ((*(s32 (**)(s32, s32))(f + 0x10))(0x4042, 0) != 0) {
                w[21] = (u8 *)func_800853F8(0x32B);
            }
        }
        (*(void (**)(u8 *))(o + 0x38))(o);
        break;
    case 1:
    case 2:
    case 3:
        break;
    }
}

void *func_800A62B8(s32 arg0) {
    void *temp_v0;

    temp_v0 = func_80014504(func_800A61AC, 0x54, 0x58);
    M2C_FIELD(temp_v0, s32 *, 0x50) = arg0;
    ((M2C_UNK (*)()) *D_800A74CC)();
    return temp_v0;
}

s16 func_800A6314(s16 *st, s16 *tbl, s32 once, s32 depth) {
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
        func_800A6314(st, tbl, once, depth + 1);
    }
    return e[0];
}

void func_800A6434(u8 *o, s32 tex, s32 i) {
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

s32 func_800A651C(s32 x, s32 y, s32 w, s32 h) {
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

void func_800A65E0(u8 *o) {
    u8 *p = (*(u8 *(**)(s32))&D_8004DF8C)(0x1002);
    s32 f;
    s32 v;
    switch (*(s32 *)(o + 0xC)) {
    case 0:
    default:
        *(s32 *)(o + 4) = *(s32 *)(o + 0x54);
        *(s32 *)(o + 8) = *(s32 *)(o + 0x58);
        *(s16 *)(o + 0x5C) = 0;
        *(s16 *)(o + 0x5E) = D_800A6CE4[1];
        *(s16 *)(o + 0x60) = 0;
        *(s16 *)(o + 0x62) = D_800A6CCC[1];
        (*(void (**)(u8 *))(o + 0x38))(o);
        break;
    case 1:
        *(s16 *)(o + 0x64) = *(s16 *)(o + 0x50);
        *(s16 *)(o + 0x66) = func_800A6314((s16 *)(o + 0x60), D_800A6CCC, 0, 0);
        if (*(s16 *)(o + 0x64) != 0 && func_800A651C(*(s32 *)(o + 0x54), *(s32 *)(o + 0x58), 0x20, 0x20) != 0) {
            (*(void (**)(u8 *, void *, u8 *, s32, s32))(p + 0x14C))(p, func_800A6434, o, *(s32 *)(o + 0x58), 0);
        }
        break;
    case 2:
        if (*(s32 *)(o + 0x10) == 0) {
            *(s16 *)(o + 0x5C) = 0;
            *(s16 *)(o + 0x5E) = D_800A6CE4[1];
            *(s16 *)(o + 0x60) = 0;
            *(s16 *)(o + 0x62) = D_800A6CCC[1];
            (*(void (**)(u8 *, s32))(o + 0x2C))(o, 1);
        }
        *(s16 *)(o + 0x64) = *(s16 *)(o + 0x50);
        *(s16 *)(o + 0x66) = func_800A6314((s16 *)(o + 0x60), D_800A6CCC, 0, 0);
        f = 0;
        v = ((s32 (*)(s16 *, s16 *, s32, s32))func_800A6314)((s16 *)(o + 0x5C), D_800A6CE4, 1, 0);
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
        if (*(s16 *)(o + 0x64) != 0 && func_800A651C(*(s32 *)(o + 0x54), *(s32 *)(o + 0x58), 0x20, 0x20) != 0) {
            (*(void (**)(u8 *, void *, u8 *, s32, s32))(p + 0x14C))(p, func_800A6434, o, *(s32 *)(o + 0x58), 0);
        }
        if (*(s16 *)(o + 0x68) != 0 && func_800A651C(*(s32 *)(o + 0x54), *(s32 *)(o + 0x58) - 0x20, 0x20, 0x40) != 0) {
            (*(void (**)(u8 *, void *, u8 *, s32, s32))(p + 0x14C))(p, func_800A6434, o, *(s32 *)(o + 0x58) + 0x12, 1);
        }
        break;
    case 3:
        break;
    }
}

u8 *func_800A6870(s32 x, s32 y, s32 p) {
    u8 *o = func_800143DC(func_800A65E0, 0x6C, 0, 0x17);

    *(s32 *)(o + 0x54) = x;
    *(s32 *)(o + 0x58) = y;
    *(s32 *)(o + 0x50) = p;
    return o;
}

extern struct opaque D_80048ABC;
void func_800A68CC(void) {
    u8 *f = (u8 *)&D_80048ABC;

    (*(void (**)(s32, s32))(f + 0xC))(0x4041, 1);
    (*(void (**)(s32, s32))(f + 0xC))(0x7400, 1);
}

extern struct opaque D_80048ABC;
void func_800A6918(void) {
    u8 *f = (u8 *)&D_80048ABC;

    (*(void (**)(s32, s32))(f + 0xC))(0x88A3, 1);
    (*(void (**)(s32, s32))(f + 0xC))(0x4042, 1);
}

INCLUDE_ASM("asm/ovl/WSTAG745/nonmatchings/WSTAG745", func_800A6964);
