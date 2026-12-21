#include "platform/vita/efectos_carrera.h"
/* 0x0019AB60 — elevado automáticamente de 530 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — **Correction worth recording.** Reading `FUN_0019A7C0` naively makes rows 0/3 || (`FUN_000303D0`); blobbyshadow `FUN_0019A7C0`/`FUN_00043570` (airFade = */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00043780(void);
extern void fn_0011AB20(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0019AB60(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    int alcance = xb_efecto(FX_SOMBRAS);
    if (alcance > 0 && alcance < 100) {
        uint32_t gestor = U32(0x004D68E0u, 0);
        uint32_t camara = gestor ? U32(gestor, 0x68) : 0;
        if (camara) {
            float dx = F32(eax, 0x30) - F32(camara, 0x30);
            float dy = F32(eax, 0x34) - F32(camara, 0x34);
            float dz = F32(eax, 0x38) - F32(camara, 0x38);
            if (dx * dx + dy * dy + dz * dz > (float)(alcance * alcance)) return 0;
        }
    }
    XB_COV(3729);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 336 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_19AB60: ;
    /* 19AB60: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19AB61: mov ebp, esp */
    ebp = esp;
    /* 19AB63: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 19AB66: sub esp, 0xbc */
    esp = lf_sub(&fl, esp, 0xBCu, 0xFFFFFFFFu, 0x80000000u);
    /* 19AB6C: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 19AB74: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19AB75: mov esi, eax */
    esi = eax;
    /* 19AB77: movss xmm0, dword ptr [esi + 0x60] */
    xm0.u[0] = U32((esi + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19AB7C: mov eax, dword ptr [esi + 0x40] */
    eax = U32((esi + 0x40u), 0);
    /* 19AB7F: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 19AB87: mulss xmm0, dword ptr [0x3b21b8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B21B8u, 0);
    /* 19AB8F: movss xmm1, dword ptr [eax + 0x18] */
    xm1.u[0] = U32((eax + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 19AB94: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 19AB9A: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* 19ABA0: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19ABA6: minss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 19ABAC: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 19ABB2: movss xmm0, dword ptr [ebp + 0xc] */
    xm0.u[0] = U32((ebp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19ABB7: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 19ABBB: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 19ABC1: mulss xmm0, dword ptr [0x3a59c0] */
    xm0.f[0] = xm0.f[0] * F32(0x003A59C0u, 0);
    /* 19ABC9: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* 19ABCF: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 19ABD5: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19ABDB: minss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 19ABE1: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 19ABE7: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 19ABEA: subss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x10u), 0);
    /* 19ABF0: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 19ABF7: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 19ABFD: jbe 0x19ad6b */
    if (CC_BE(fl)) goto L_19AD6B;
    /* 19AC03: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 19AC06: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 19AC0A: lea ecx, [esi + 0x20] */
    ecx = (esi + 0x20u);
    /* 19AC0D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19AC0E: call 0x11ab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0011AB20)(eax, ecx, P_U32(esp, 0));
    /* 19AC13: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 19AC16: movaps xmmword ptr [esp + 0x84], xmm0 */
    lf_store_ps_p((esp + 0x84u), &xm0);
    /* 19AC1E: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 19AC22: movaps xmmword ptr [esp + 0x94], xmm0 */
    lf_store_ps_p((esp + 0x94u), &xm0);
    /* 19AC2A: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 19AC2E: mov eax, dword ptr [esi + 0x40] */
    eax = U32((esi + 0x40u), 0);
    /* 19AC31: movaps xmm1, xmmword ptr [eax + 0xe80] */
    lf_load_ps(&xm1, (eax + 0xE80u));
    /* 19AC38: movaps xmmword ptr [esp + 0xa4], xmm0 */
    lf_store_ps_p((esp + 0xA4u), &xm0);
    /* 19AC40: movaps xmm0, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm0, (esi + 0x30u));
    /* 19AC44: movaps xmmword ptr [esp + 0xb4], xmm0 */
    lf_store_ps_p((esp + 0xB4u), &xm0);
    /* 19AC4C: movss xmm0, dword ptr [esp + 0xb8] */
    xm0.u[0] = P_U32((esp + 0xB8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19AC55: subss xmm0, dword ptr [ebp + 0xc] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0xCu), 0);
    /* 19AC5A: movss dword ptr [esp + 0xb8], xmm0 */
    P_U32((esp + 0xB8u), 0) = xm0.u[0];
    /* 19AC63: movaps xmm0, xmmword ptr [eax + 0xe90] */
    lf_load_ps(&xm0, (eax + 0xE90u));
    /* 19AC6A: movaps xmmword ptr [esp + 0x54], xmm0 */
    lf_store_ps_p((esp + 0x54u), &xm0);
    /* 19AC6F: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 19AC72: mov esi, eax */
    esi = eax;
    /* 19AC74: movsx ecx, byte ptr [esi + 0xd] */
    ecx = SX8(U8((esi + 0xDu), 0));
    /* 19AC78: movaps xmmword ptr [esp + 0x44], xmm1 */
    lf_store_ps_p((esp + 0x44u), &xm1);
    /* 19AC7D: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 19AC83: movaps xmm1, xmmword ptr [esp + 0x54] */
    lf_load_ps_p(&xm1, (esp + 0x54u));
    /* 19AC88: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 19AC8E: movaps xmm2, xmmword ptr [esp + 0x44] */
    lf_load_ps_p(&xm2, (esp + 0x44u));
    /* 19AC93: movaps xmmword ptr [esp + 0x34], xmm1 */
    lf_store_ps_p((esp + 0x34u), &xm1);
    /* 19AC98: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 19AC9B: movss xmm0, dword ptr [ecx + esi + 0xb38] */
    xm0.u[0] = U32((ecx + esi + 0xB38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19ACA4: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 19ACAA: movss xmm0, dword ptr [eax + 0xbf8] */
    xm0.u[0] = U32((eax + 0xBF8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19ACB2: movaps xmmword ptr [esp + 0x24], xmm2 */
    lf_store_ps_p((esp + 0x24u), &xm2);
    /* 19ACB7: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 19ACBD: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19ACC3: mulss xmm0, dword ptr [0x3b1aa8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AA8u, 0);
    /* 19ACCB: addss xmm0, dword ptr [0x3b1a4c] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A4Cu, 0);
    /* 19ACD3: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 19ACD9: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 19ACDD: movss xmm3, dword ptr [edx] */
    xm3.u[0] = U32((edx), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 19ACE1: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 19ACE7: shufps xmm3, xmm3, 0 */
    lf_shufps(&xm3, &xm3, 0x0);
    /* 19ACEB: mulps xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    xm1.f[1] = xm1.f[1] * xm3.f[1];
    xm1.f[2] = xm1.f[2] * xm3.f[2];
    xm1.f[3] = xm1.f[3] * xm3.f[3];
    /* 19ACEE: movaps xmmword ptr [esp + 0x54], xmm1 */
    lf_store_ps_p((esp + 0x54u), &xm1);
    /* 19ACF3: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 19ACF7: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 19ACFB: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 19ACFE: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 19AD02: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* 19AD05: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 19AD0B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19AD0C: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 19AD10: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 19AD14: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 19AD18: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 19AD1E: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 19AD22: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19AD26: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 19AD2A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19AD2B: movaps xmmword ptr [esp + 0x4c], xmm2 */
    lf_store_ps_p((esp + 0x4Cu), &xm2);
    /* 19AD30: movaps xmm2, xmmword ptr [esp + 0x3c] */
    lf_load_ps_p(&xm2, (esp + 0x3Cu));
    /* 19AD35: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 19AD39: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* 19AD3C: movaps xmm1, xmmword ptr [esp + 0x2c] */
    lf_load_ps_p(&xm1, (esp + 0x2Cu));
    /* 19AD41: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19AD42: lea eax, [esp + 0x90] */
    eax = (esp + 0x90u);
    /* 19AD49: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 19AD4D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19AD4E: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 19AD51: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 19AD55: lea ecx, [esp + 0x54] */
    ecx = (esp + 0x54u);
    /* 19AD59: movaps xmmword ptr [esp + 0x44], xmm2 */
    lf_store_ps_p((esp + 0x44u), &xm2);
    /* 19AD5E: movaps xmmword ptr [esp + 0x34], xmm1 */
    lf_store_ps_p((esp + 0x34u), &xm1);
    /* 19AD63: call 0x43780 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00043780)(eax, ecx, 0, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 19AD68: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
L_19AD6B: ;
    /* 19AD6B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 19AD6C: mov esp, ebp */
    esp = ebp;
    /* 19AD6E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 19AD6F: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
