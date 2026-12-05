// @difftest args=eax:ptr ret=void calls=fn_001AF250:eax,s0,s1|fn_002435C5:s0,s1,s2|fn_001AF1C0:s0,s1,s2,fs3,fs4,s5,edx,ecx,al:pop mascara=fn_002435C5.0:0 globales=D_004A2186:u8,D_004A2254:ptr min=345
/* 0x0013B7C0 — inicializa la estructura de derrapes/sonido (+0x0..+0x20 a cero, constantes en +0x50
 * y +0x54, +0x58 a cero) y, si no se había hecho antes (flag 0x004A2186), registra 43 parámetros
 * calculando sus claves con fn_001AF250, formateando sus identificadores con fn_002435C5 y llamando
 * a los métodos virtuales del gestor en 0x004A2254, y añade 22 entradas más con fn_001AF1C0; por
 * último marca 0x004A2186 a 1. Convención: eax. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*fn_m0)(uint32_t self, uint32_t entry);
typedef void (*fn_m2)(uint32_t self, uint32_t entry);
typedef uint32_t (*fn_m3)(uint32_t self, uint32_t arg);

static inline void reg_entry(uint32_t edi, uint32_t id, uint32_t a, uint32_t b, uint32_t c, uint32_t buf)
{
    uint32_t r = fn_001AF250(a, b, c);
    uint32_t esi = U32(edi, 4);
    uint32_t entries = U32(edi, 0xC);
    if (U8(entries + (esi << 5), 0x1E) != 0) {
        do {
            esi++;
            if (esi >= U32(edi, 0x10)) {
                esi = 0;
            }
        } while (U8(entries + (esi << 5), 0x1E) != 0);
    }
    U32(edi, 4) = esi;
    fn_002435C5(buf, 0x003B1680u, esi, 0, 0);
    uint32_t entry = entries + (esi << 5);
    U32(entry, 0x10) = b;
    U32(entry, 0x18) = r;
    U32(entry, 0xC) = a;
    U32(entry, 0x14) = c;
    U8(entry, 0x1D) = 0;
    U32(edi, 8) += 1;
    U8(entry, 0x1E) = 2;
    U32(entry, 0) = id;
    U8(entry, 0x1C) = 0;
    F32(entry, 8) = 0.0f;
    F32(entry, 4) = 0.0f;
    XFN(fn_m2, U32(U32(edi, 0), 8))(edi, entry);
    if ((uint8_t)XFN(fn_m3, U32(U32(edi, 0), 0xC))(edi, c) == 1) {
        XFN(fn_m0, U32(U32(edi, 0), 0))(edi, entry);
    } else {
        U8(entry, 0x1E) = 0;
        U32(edi, 8) -= 1;
    }
}

void fn_0013B7C0(uint32_t eax)
{
    static const struct {
        uint32_t id;
        uint32_t a;
        uint32_t b_addr;
    } s_inlined[43] = {
        { 0x003EC5ECu, 0x003AE410u, 0x003EC4B4u },
        { 0x003EC5F0u, 0x003AE400u, 0x003EC4B4u },
        { 0x003EC5D8u, 0x003AE3ECu, 0x003EC4B4u },
        { 0x003EC5DCu, 0x003AE3D4u, 0x003EC4B4u },
        { 0x003EC5B0u, 0x003AE3C0u, 0x003EC4B4u },
        { 0x003EC5B4u, 0x003AE3ACu, 0x003EC4B4u },
        { 0x003EC5BCu, 0x003AE38Cu, 0x003EC4B4u },
        { 0x003EC5C0u, 0x003AE368u, 0x003EC4B4u },
        { 0x003EC5C4u, 0x003AE348u, 0x003EC4B4u },
        { 0x003EC5C8u, 0x003AE328u, 0x003EC4B4u },
        { 0x003EC5CCu, 0x003AE30Cu, 0x003EC4B4u },
        { 0x003EC5D0u, 0x003AE2ECu, 0x003EC4B4u },
        { 0x003EC5D4u, 0x003AE2C8u, 0x003EC4B4u },
        { 0x003EC5E0u, 0x003AE2B4u, 0x003EC4B4u },
        { 0x003EC5E4u, 0x003AE2A0u, 0x003EC4B4u },
        { 0x003EC5B8u, 0x003AE288u, 0x003EC4B4u },
        { 0x003EC5E8u, 0x003AE270u, 0x003EC4B4u },
        { 0x003EC4E0u, 0x003AE248u, 0x003EC4B8u },
        { 0x003EC4E4u, 0x003AE220u, 0x003EC4B8u },
        { 0x003EC4E8u, 0x003AE1F8u, 0x003EC4B8u },
        { 0x003EC4ECu, 0x003AE1D0u, 0x003EC4B8u },
        { 0x003EC4F0u, 0x003AE1A4u, 0x003EC4BCu },
        { 0x003EC4F4u, 0x003AE178u, 0x003EC4BCu },
        { 0x003EC4F8u, 0x003AE14Cu, 0x003EC4BCu },
        { 0x003EC4FCu, 0x003AE120u, 0x003EC4BCu },
        { 0x003EC500u, 0x003AE0F8u, 0x003EC4B8u },
        { 0x003EC504u, 0x003AE0D0u, 0x003EC4B8u },
        { 0x003EC508u, 0x003AE0A8u, 0x003EC4B8u },
        { 0x003EC50Cu, 0x003AE080u, 0x003EC4B8u },
        { 0x003EC510u, 0x003AE054u, 0x003EC4BCu },
        { 0x003EC514u, 0x003AE028u, 0x003EC4BCu },
        { 0x003EC518u, 0x003ADFFCu, 0x003EC4BCu },
        { 0x003EC51Cu, 0x003ADFD0u, 0x003EC4BCu },
        { 0x003EC528u, 0x003ADFA8u, 0x003EC4C0u },
        { 0x003EC52Cu, 0x003ADF80u, 0x003EC4C0u },
        { 0x003EC530u, 0x003ADF58u, 0x003EC4C0u },
        { 0x003EC534u, 0x003ADF30u, 0x003EC4C0u },
        { 0x003EC538u, 0x003ADF04u, 0x003EC4C4u },
        { 0x003EC53Cu, 0x003ADED8u, 0x003EC4C4u },
        { 0x003EC540u, 0x003ADEACu, 0x003EC4C4u },
        { 0x003EC544u, 0x003ADE80u, 0x003EC4C4u },
        { 0x003EC548u, 0x003ADE58u, 0x003EC4C0u },
        { 0x003EC54Cu, 0x003ADE30u, 0x003EC4C0u },
    };

    static const struct {
        uint32_t id;
        uint32_t a;
        uint32_t b_addr;
    } s_calls[22] = {
        { 0x003EC550u, 0x003ADE08u, 0x003EC4C0u },
        { 0x003EC554u, 0x003ADDE0u, 0x003EC4C0u },
        { 0x003EC558u, 0x003ADDB4u, 0x003EC4C4u },
        { 0x003EC55Cu, 0x003ADD88u, 0x003EC4C4u },
        { 0x003EC560u, 0x003ADD5Cu, 0x003EC4C4u },
        { 0x003EC564u, 0x003ADD30u, 0x003EC4C4u },
        { 0x003EC570u, 0x003ADD08u, 0x003EC4C8u },
        { 0x003EC574u, 0x003ADCE0u, 0x003EC4C8u },
        { 0x003EC578u, 0x003ADCB8u, 0x003EC4C8u },
        { 0x003EC57Cu, 0x003ADC90u, 0x003EC4C8u },
        { 0x003EC580u, 0x003ADC64u, 0x003EC4CCu },
        { 0x003EC584u, 0x003ADC38u, 0x003EC4CCu },
        { 0x003EC588u, 0x003ADC0Cu, 0x003EC4CCu },
        { 0x003EC58Cu, 0x003ADBE0u, 0x003EC4CCu },
        { 0x003EC590u, 0x003ADBB8u, 0x003EC4C8u },
        { 0x003EC594u, 0x003ADB90u, 0x003EC4C8u },
        { 0x003EC598u, 0x003ADB68u, 0x003EC4C8u },
        { 0x003EC59Cu, 0x003ADB40u, 0x003EC4C8u },
        { 0x003EC5A0u, 0x003ADB14u, 0x003EC4CCu },
        { 0x003EC5A4u, 0x003ADAE8u, 0x003EC4CCu },
        { 0x003EC5A8u, 0x003ADABCu, 0x003EC4CCu },
        { 0x003EC5ACu, 0x003ADA90u, 0x003EC4CCu },
    };

    U32(eax, 0) = 0;
    U32(eax, 4) = 0;
    U32(eax, 8) = 0;
    U32(eax, 0xC) = 0;
    U32(eax, 0x10) = 0;
    U32(eax, 0x14) = 0;
    U32(eax, 0x18) = 0;
    U32(eax, 0x1C) = 0;
    U32(eax, 0x20) = 0;
    U32(eax, 0x50) = 0xFD462907u;
    U32(eax, 0x54) = 0x02B9D6F8u;
    U32(eax, 0x58) = 0;

    if (U8(0x004A2186, 0) != 0) {
        return;
    }

    uint32_t sp = xb_pila_sp;
    uint32_t buf = xb_local(0x10);

    uint32_t edi = U32(0x004A2254, 0) + 0x10;
    uint32_t c = U32(0x003EC4B0, 0);

    for (int i = 0; i < 43; i++) {
        reg_entry(edi, s_inlined[i].id, s_inlined[i].a, U32(s_inlined[i].b_addr, 0), c, buf);
    }

    for (int i = 0; i < 22; i++) {
        fn_001AF1C0(edi, s_calls[i].id, c, 0.0f, 0.0f, 0, s_calls[i].a, U32(s_calls[i].b_addr, 0), 0);
    }

    U8(0x004A2186, 0) = 1;

    xb_local_fin(sp);
}
