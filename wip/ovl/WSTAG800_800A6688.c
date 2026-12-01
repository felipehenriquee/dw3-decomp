extern s32 D_80055C48;
extern u8 D_80099D80[];
extern u8 D_8004B408[];
void func_800A6688(u8 *o, Obj **w) {
    u8 *m;
    u8 *c;
    switch (*(s32 *)(o + 0xC)) {
    case 1:
        if (((s32 (*)(s32, s32))D_80048ACC)(0x4043, 0) != 0) {
            break;
        }
        m = D_80099D80;
        if (*(s32 *)(m + 0x58) != 0 || *(s32 *)(m + 0x5C) != 0 || *(s32 *)(m + 0x54) != 0 || *(s32 *)(m + 0x50) != 0 || *(s32 *)(m + 0x60) != 0) {
            break;
        }
        ((void (*)(u8 *))func_800A6540)(o);
        c = D_8004B408;
        if (c[0] != 0 || c[1] != 0 || c[2] != 0) {
            c[3] -= ((s32 (*)(void))D_8004DF9C)();
            if (c[3] >= 0x3D) {
                c[2]--;
                c[3] += 0x3C;
                ((void (*)(s32))D_80055C48)(0x800452C6);
            }
            if (c[2] >= 10) {
                c[2] = 9;
                c[1]--;
            }
            if (c[1] >= 10) {
                c[1] = 9;
                c[0]--;
            }
            break;
        }
        w[0] = (Obj *)func_800853F8(0x5E2);
        goto end;
    case 2:
    case 3:
        break;
    case 0:
    default:
    end:
        (*(void (**)(u8 *))(o + 0x38))(o);
        break;
    }
}
