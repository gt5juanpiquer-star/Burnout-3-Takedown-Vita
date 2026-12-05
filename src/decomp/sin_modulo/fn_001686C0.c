// @difftest args=ecx:ptr,s0:idx6,s1:ptr,s2:idx25,s3:ptr ret=void campos=a0+0x24:idx3,a0+0x28:idx3,a2+0xA80:=a2+0,a2+0xC30:idx4,a2+0xC34:idx4,a2+0xC3C:idx6,a2+0xC44:idx2,a2+0x2C8:vobj virtuales=t1 vtabla=2:t1 minv=10 cases=6000 min=300 calls=fn_00036430:esi,ecx:u8|fn_001686A0:eax|fn_0015F260:eax,edx,ebx|fn_00168020:esi,s0:pop|fn_0015B9D0:eax,ecx,edx|fn_00188AC0:eax|fn_00141D30:|fn_00167FD0:esi,edi|fn_0013F600:edi|fn_000147A0:s0,s1,s2,edi:pop
/* 0x001686C0 — manejador de eventos del gestor de pantalla/modos (objeto en ECX, evento a, objeto b, c, d en
 * la pila, ret 0x10). a == 0: constantes +0x1C/+0x18; a == 2: D_00412220 = 0, D_003EC3A0 = 1.0,
 * D_004D577E = 1; a == 3: limpia +0x30 y +0x24, y si el par c+8/c+0xC no es la clave 0x0DC6A797/0xBA38E835
 * llama a fn_001686A0(b); a == 4: con +0x24 == 2 acumula el tiempo (D_004D576C * D_004AE5BC) en +0x20 y
 * conmuta +0x28 (0 → 1, 1 → 2 al pasar de D_003B1C30) lanzando los ayudantes fn_0015F260/fn_00168020/
 * fn_0015B9D0/fn_00188AC0/fn_00141D30, y si el modo 4 está activo y +0x30 == 0 llama a fn_001686A0(b);
 * a == 5: despacha por el código c con la tabla de bytes de 0x168D60 (cambios de estado con fn_000147A0,
 * actualización de las máscaras +0xC20/+0xC24 de b y de los canales de audio). Convención: ecx en
 * registro, resto en la pila; devuelve un float residual (sin uso). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*m1)(uint32_t self, uint32_t a);

static uint64_t allshl(uint64_t v, uint32_t n)
{
    n &= 0xFF;
    if (n >= 64) return 0;
    return v << n;
}

/* quita de las máscaras de b+0xC20/0xC24 el bit n, avisa al gestor (+0xC44) y marca +0xC20 |= 0x400 */
static void quita_bit_y_avisa(uint32_t b, uint32_t n)
{
    uint32_t e = U32(b, 0xA80), esi;
    uint64_t m = allshl(1, n);
    U32(e, 0xC20) = U32(e, 0xC20) & ~(uint32_t)m;
    U32(e, 0xC24) = U32(e, 0xC24) & ~(uint32_t)(m >> 32);
    esi = U32(b, 0xA80);
    if (U8(esi, 0xC44)) {
        uint32_t c = U32(esi, 0x2C8);
        XFNV(m1, U32(U32(c, 0), 8))(c, esi + 0x250u);
    }
    U32(esi, 0xC20) = U32(esi, 0xC20) | 0x400u;
    U32(esi, 0xC24) = U32(esi, 0xC24);
}

static void lleno(uint32_t b, uint32_t v, uint32_t modo_edx, uint32_t sel)
{
    uint32_t esi = b, edi;
    float xmm0;
    fn_0015F260(v, modo_edx, esi + 0x2F0u);
    xmm0 = F32(0x003B1A44u, 0);
    edi = U32(esi, 0xA80);
    U32(esi, 0xA94) = 1;
    U32(esi, 0xAA0) = 1;
    U32(esi, 0xAA4) = 1;
    F32(esi, 0xA88) = xmm0;
    U32(esi, 0xA90) = sel;
    U32(esi, 0xA84) = U32(edi, 0xC2C);
    quita_bit_y_avisa(esi, sel);
}

float fn_001686C0(uint32_t ecx, uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    uint32_t o = ecx, esi, edi, v, k;
    float x;
    if (a > 5) {
        return 0.0f;
    }
    switch (a) {
    case 0:
        U32(o, 0x1C) = 0x02B9D6F8u;
        U32(o, 0x18) = 0xFD462907u;
        return 0.0f;
    case 2:
        F32(0x00412220u, 0) = 0.0f;
        F32(0x003EC3A0u, 0) = F32(0x003B1A4Cu, 0);
        U8(0x004D577Eu, 0) = 1;
        return 0.0f;
    case 3:
        U8(o, 0x30) = 0;
        if (!(U32(c, 8) == 0x0DC6A797u && U32(c, 0xC) == 0xBA38E835u)) {
            fn_001686A0(b);
        }
        U32(o, 0x24) = 0;
        return 0.0f;
    case 4:
        esi = b;
        if (U32(o, 0x24) == 2) {
            int do_blk = 0;
            x = (float)(int32_t)U32(0x004D576Cu, 0) * F32(0x004AE5BCu, 0) + F32(o, 0x20);
            F32(o, 0x20) = x;
            if (!AJ_fn_00036430(esi, 0xA) && U32(o, 0x28) == 0) {
                U32(o, 0x28) = 1;
                U8(0x004D577Du, 0) = 1;
                do_blk = 1;
            } else if (x > F32(0x003B1C30u, 0) && U32(o, 0x28) == 1) {
                U32(o, 0x28) = 2;
                fn_0015F260(U32(o, 0x2C), 0, esi + 0x2F0u);
                fn_00168020(esi, 1);
                do_blk = 1;
            }
            if (do_blk) {
                fn_0015B9D0(esi + 0x500u, 1, 1);
                fn_00188AC0(0x005A9DB0u);
                fn_00141D30();
            }
        }
        if (AJ_fn_00036430(esi, 4) && U8(o, 0x30) == 0) {
            fn_001686A0(esi);
        }
        U8(o, 0x30) = 0;
        return 0.0f;
    default:
        break;
    }
    if (a != 5) {
        return 0.0f;
    }
    /* a == 5 */
    if (c > 0x16) {
        return 0.0f;
    }
    esi = b;
    switch (U8(0x00168D60u, c)) {
    case 9:
        fn_000147A0(b, 0x9CC11F7Fu, 0xBA38E82Bu, d);
        break;
    case 10:
        v = U32(b, 0xC34);
        fn_000147A0(b, 0x73BF9888u, 0xBA38E5FBu, U32(v * 48u + 0x0064B73Cu, 0));
        break;
    case 1:
        if (U8(0x0055963Eu, 0) != 0) {
            break;
        }
        if (AJ_fn_00036430(esi, 2)) {
            v = U32(esi, 0xC30);
            U32(esi, 0xC3C) = 5;
            U8(v + 0x004AE59Du, 0) = 0;
            fn_001686A0(esi);
        } else if (AJ_fn_00036430(esi, 5)) {
            v = U32(esi, 0xC30);
            U32(esi, 0xC3C) = 2;
            U8(v + 0x004AE59Du, 0) = 1;
            fn_001686A0(esi);
        }
        break;
    case 2:
        if (!AJ_fn_00036430(esi, 4)) {
            fn_00168020(esi, 4);
        }
        U8(o, 0x30) = 1;
        break;
    case 3:
    case 5:
        if (AJ_fn_00036430(esi, 0xF)) {
            fn_00167FD0(esi, 0xF);
        }
        fn_0013F600(0x0040E4F0u);
        edi = U32(d, 0);
        U32(o, 0x2C) = edi;
        k = AJ_fn_00036430(esi, 2) ? 2u : (AJ_fn_00036430(esi, 5) ? 5u : 4u);
        lleno(esi, edi, (U8(0x00168D60u, c) == 3) ? 2u : 1u, k);
        if (U8(0x00168D60u, c) == 5) {
            U32(o, 0x24) = 2;
            U32(o, 0x28) = 0;
            F32(o, 0x20) = 0.0f;
        }
        break;
    case 4:
        U32(esi, 0xA94) = U32(esi, 0xC3C);
        F32(esi, 0xA88) = F32(0x003B1A44u, 0);
        U32(esi, 0xA90) = 1;
        U32(esi, 0xAA0) = 1;
        U32(esi, 0xAA4) = 1;
        U32(esi, 0xA84) = U32(U32(esi, 0xA80), 0xC2C);
        quita_bit_y_avisa(esi, 1);
        if (U32(o, 0x24) == 2) {
            U32(o, 0x24) = 0;
            U8(0x004D577Eu, 0) = 1;
        }
        break;
    case 0:
        if (!AJ_fn_00036430(esi, 2) && !AJ_fn_00036430(esi, 5)) {
            break;
        }
        edi = U32(U32(esi, 0xC34) * 4u + 0x0073A558u, 0);
        fn_0015B9D0(esi + 0x500u, 3, 0);
        x = F32(edi, 0x11B8) - F32(0x003B1A4Cu, 0);
        F32(esi, 0x514) = F32(0x003B1A4Cu, 0) - x * x;
        break;
    case 7:
        fn_000147A0(b, 0xF8C737FFu, 0xBA38E6DCu, d);
        break;
    case 8:
        fn_000147A0(b, 0x878337FFu, 0xBA38E7C8u, d);
        break;
    case 11:
        fn_000147A0(b, 0x96099FBFu, 0xBA38E63Au, d);
        break;
    case 6:
        fn_000147A0(b, 0x828A38A1u, 0xBA38E6DCu, d);
        break;
    default:
        break;
    }
    return 0.0f;
}
