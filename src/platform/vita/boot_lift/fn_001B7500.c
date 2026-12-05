/* 0x001B7500 — elevado automáticamente de 211 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

void fn_001B7500(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(3871);
    { static unsigned nn; if (U32(0x567534u, 0) == 0x00567610u && nn++ < 12) { extern void boot_log(const char *, ...); boot_log("RACEWIDGET args=%08X/%08X/%08X/%08X/%08X", eax, ecx, edx, a_s0, a_s1); } }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 112 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_1B7500: ;
    /* 1B7500: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B7501: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* 1B7505: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B7506: mov esi, dword ptr [eax + 0x4ac] */
    esi = U32((eax + 0x4ACu), 0);
    /* 1B750C: lea esi, [esi + esi*2] */
    esi = (esi + esi * 2);
    /* 1B750F: mov dword ptr [eax + esi*8 + 0x2c], ebx */
    U32((eax + esi * 8 + 0x2Cu), 0) = (uint32_t)(ebx);
    /* 1B7513: mov dword ptr [eax + esi*8 + 0x34], ecx */
    U32((eax + esi * 8 + 0x34u), 0) = (uint32_t)(ecx);
    /* 1B7517: lea esi, [eax + esi*8 + 0x2c] */
    esi = (eax + esi * 8 + 0x2Cu);
    /* 1B751B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B751C: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 1B7520: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    /* 1B7523: mov esi, dword ptr [eax + 0x4ac] */
    esi = U32((eax + 0x4ACu), 0);
    /* 1B7529: lea esi, [esi + esi*2] */
    esi = (esi + esi * 2);
    /* 1B752C: mov dword ptr [eax + esi*8 + 0x270], edi */
    U32((eax + esi * 8 + 0x270u), 0) = (uint32_t)(edi);
    /* 1B7533: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 1B7537: mov dword ptr [eax + esi*8 + 0x26c], ebx */
    U32((eax + esi * 8 + 0x26Cu), 0) = (uint32_t)(ebx);
    /* 1B753E: mov dword ptr [eax + esi*8 + 0x274], edx */
    U32((eax + esi * 8 + 0x274u), 0) = (uint32_t)(edx);
    /* 1B7545: lea esi, [eax + esi*8 + 0x26c] */
    esi = (eax + esi * 8 + 0x26Cu);
    /* 1B754C: mov esi, dword ptr [eax + 0x4ac] */
    esi = U32((eax + 0x4ACu), 0);
    /* 1B7552: lea esi, [esi + esi*2] */
    esi = (esi + esi * 2);
    /* 1B7555: mov dword ptr [eax + esi*8 + 0x278], edi */
    U32((eax + esi * 8 + 0x278u), 0) = (uint32_t)(edi);
    /* 1B755C: mov esi, dword ptr [eax + 0x4ac] */
    esi = U32((eax + 0x4ACu), 0);
    /* 1B7562: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 1B7566: lea esi, [esi + esi*2] */
    esi = (esi + esi * 2);
    /* 1B7569: mov dword ptr [eax + esi*8 + 0x27c], edi */
    U32((eax + esi * 8 + 0x27Cu), 0) = (uint32_t)(edi);
    /* 1B7570: mov esi, dword ptr [eax + 0x4ac] */
    esi = U32((eax + 0x4ACu), 0);
    /* 1B7576: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 1B757A: lea esi, [esi + esi*2] */
    esi = (esi + esi * 2);
    /* 1B757D: mov dword ptr [eax + esi*8 + 0x280], edi */
    U32((eax + esi * 8 + 0x280u), 0) = (uint32_t)(edi);
    /* 1B7584: or ebx, 0xffffffff */
    ebx = lf_logic(&fl, ebx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B7587: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B7589: mov esi, 0xffff */
    esi = 0xFFFFu;
    /* 1B758E: mov byte ptr [ecx], 0 */
    U8((ecx), 0) = (uint8_t)(0x0u);
    /* 1B7591: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
    /* 1B7594: mov dword ptr [ecx + 8], ebx */
    U32((ecx + 0x8u), 0) = (uint32_t)(ebx);
    /* 1B7597: mov byte ptr [ecx + 1], 0xff */
    U8((ecx + 0x1u), 0) = (uint8_t)(0xFFu);
    /* 1B759B: mov word ptr [ecx + 0xc], si */
    U16((ecx + 0xCu), 0) = (uint16_t)(LO16(esi));
    /* 1B759F: mov byte ptr [ecx + 3], bl */
    U8((ecx + 0x3u), 0) = (uint8_t)(LO8(ebx));
    /* 1B75A2: mov byte ptr [ecx + 2], 0 */
    U8((ecx + 0x2u), 0) = (uint8_t)(0x0u);
    /* 1B75A6: je 0x1b75c0 */
    if (CC_E(fl)) goto L_1B75C0;
    /* 1B75A8: mov byte ptr [edx], 0 */
    U8((edx), 0) = (uint8_t)(0x0u);
    /* 1B75AB: mov dword ptr [edx + 4], ebx */
    U32((edx + 0x4u), 0) = (uint32_t)(ebx);
    /* 1B75AE: mov dword ptr [edx + 8], ebx */
    U32((edx + 0x8u), 0) = (uint32_t)(ebx);
    /* 1B75B1: mov byte ptr [edx + 1], 0xff */
    U8((edx + 0x1u), 0) = (uint8_t)(0xFFu);
    /* 1B75B5: mov word ptr [edx + 0xc], si */
    U16((edx + 0xCu), 0) = (uint16_t)(LO16(esi));
    /* 1B75B9: mov byte ptr [edx + 3], bl */
    U8((edx + 0x3u), 0) = (uint8_t)(LO8(ebx));
    /* 1B75BC: mov byte ptr [edx + 2], 0 */
    U8((edx + 0x2u), 0) = (uint8_t)(0x0u);
L_1B75C0: ;
    /* 1B75C0: mov ecx, dword ptr [eax + 0x4ac] */
    ecx = U32((eax + 0x4ACu), 0);
    /* 1B75C6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B75C7: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B75C8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B75C9: mov dword ptr [eax + 0x4ac], ecx */
    U32((eax + 0x4ACu), 0) = (uint32_t)(ecx);
    /* 1B75CF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B75D0: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return;
}
