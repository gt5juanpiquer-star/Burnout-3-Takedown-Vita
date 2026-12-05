#pragma GCC optimize ("O3")   /* caliente (docs/decomp/calientes.txt) */
/* 0x00015290 — elevado automáticamente de 261 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C9680(void);
extern void fn_002435C5_impl(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00015290(uint32_t esi)
{
    XB_COV(1134);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_15290: ;
    /* 15290: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15291: mov eax, dword ptr [esi + 0x23c] */
    eax = U32((esi + 0x23Cu), 0);
    /* 15297: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1529A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1529B: je 0x152f9 */
    if (CC_E(fl)) goto L_152F9;
    /* 1529D: sub eax, 0x16 */
    eax = lf_sub(&fl, eax, 0x16u, 0xFFFFFFFFu, 0x80000000u);
    /* 152A0: jne 0x15390 */
    if (CC_NE(fl)) goto L_15390;
    /* 152A6: mov ecx, dword ptr [0x3fa9fc] */
    ecx = U32(0x003FA9FCu, 0);
    /* 152AC: mov edi, dword ptr [esi + 0x25c] */
    edi = U32((esi + 0x25Cu), 0);
    /* 152B2: mov edx, ecx */
    edx = ecx;
    /* 152B4: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 152B7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    {   /*DIAG*/ extern void boot_log(const char *, ...); static unsigned dn; if (dn++ < 10) boot_log("DIAG15290 relleno a cero: esi=%X destino=%X tam=%X ([0x3FA9FC]) ses+23C=%X", esi, edi, U32(0x003FA9FCu, 0), U32((esi + 0x23Cu), 0)); }
    /* El búfer compartido (0x3FA9F4) estaba ocupado y fn_00014920 dejó [esi+0x25C] = 0: en la Xbox, escribir en la dirección 0 daría excepción de página, así que el original no llega aquí
     * con ese valor. Aquí rellenaría 5 MB desde la dirección 0 y borraría la tabla de importaciones y todo el estado del juego: se omite. */
    if (edi < 0x10000u) { ecx = 0; edx = 0; }
    /* 152B9: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 152BB: mov ecx, edx */
    ecx = edx;
    /* 152BD: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 152C0: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 152C2: mov ecx, dword ptr [0x3fa9fc] */
    ecx = U32(0x003FA9FCu, 0);
    /* 152C8: mov eax, dword ptr [esi + 0x25c] */
    eax = U32((esi + 0x25Cu), 0);
    /* 152CE: mov dword ptr [esi + 0x26c], eax */
    U32((esi + 0x26Cu), 0) = (uint32_t)(eax);
    /* 152D4: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 152D6: mov dword ptr [esi + 0x270], eax */
    U32((esi + 0x270u), 0) = (uint32_t)(eax);
    /* 152DC: mov eax, dword ptr [esi + 0x26c] */
    eax = U32((esi + 0x26Cu), 0);
    /* 152E2: mov dword ptr [esi + 0x274], eax */
    U32((esi + 0x274u), 0) = (uint32_t)(eax);
    /* 152E8: mov byte ptr [esi + 0x264], 1 */
    U8((esi + 0x264u), 0) = (uint8_t)(0x1u);
    /* 152EF: mov dword ptr [esi + 0x23c], 2 */
    U32((esi + 0x23Cu), 0) = (uint32_t)(0x2u);
L_152F9: ;
    /* 152F9: mov eax, dword ptr [esi + 0x240] */
    eax = U32((esi + 0x240u), 0);
    /* 152FF: cmp eax, 0x52 */
    (void)lf_sub(&fl, eax, 0x52u, 0xFFFFFFFFu, 0x80000000u);
    /* 15302: jge 0x15330 */
    if (CC_GE(fl)) goto L_15330;
    /* 15304: mov cl, byte ptr [0x45bd80] */
    SET_LO8(ecx, U8(0x0045BD80u, 0));
    /* 1530A: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1530C: mov dword ptr [esp + 4], 0x280 */
    P_U32((esp + 0x4u), 0) = (uint32_t)(0x280u);
    /* 15314: je 0x15323 */
    if (CC_E(fl)) goto L_15323;
    /* 15316: mov ecx, dword ptr [eax*4 + 0x383fb8] */
    ecx = U32((eax * 4 + 0x383FB8u), 0);
    /* 1531D: mov dword ptr [esp + 4], ecx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ecx);
    /* 15321: jmp 0x15340 */
    goto L_15340;
L_15323: ;
    /* 15323: mov edx, dword ptr [eax*4 + 0x383fb8] */
    edx = U32((eax * 4 + 0x383FB8u), 0);
    /* 1532A: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* 1532E: jmp 0x15340 */
    goto L_15340;
L_15330: ;
    /* 15330: mov dword ptr [esp + 4], 0xc0 */
    P_U32((esp + 0x4u), 0) = (uint32_t)(0xC0u);
    /* 15338: mov dword ptr [esp + 4], 0x90 */
    P_U32((esp + 0x4u), 0) = (uint32_t)(0x90u);
L_15340: ;
    /* 15340: mov eax, dword ptr [eax*4 + 0x3839a0] */
    eax = U32((eax * 4 + 0x3839A0u), 0);
    /* 15347: push 0x1e */
    esp -= 4;
    P_U32(esp, 0) = 0x1Eu;
    /* 15349: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1534A: push 0x421024 */
    esp -= 4;
    P_U32(esp, 0) = 0x421024u;
    /* 1534F: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 15354: mov ecx, dword ptr [esi + 0x240] */
    ecx = U32((esi + 0x240u), 0);
    /* 1535A: mov ecx, dword ptr [ecx*4 + 0x383db0] */
    ecx = U32((ecx * 4 + 0x383DB0u), 0);
    /* 15361: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 15364: push 0x3d08ab86 */
    esp -= 4;
    P_U32(esp, 0) = 0x3D08AB86u;
    /* 15369: push 0x421024 */
    esp -= 4;
    P_U32(esp, 0) = 0x421024u;
    /* 1536E: lea eax, [esi + 0x264] */
    eax = (esi + 0x264u);
    /* 15374: lea edi, [esi + 0x1d0] */
    edi = (esi + 0x1D0u);
    /* 1537A: call 0x1c9680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001C9680)(eax, ecx, edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1537F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 15381: jne 0x15386 */
    if (CC_NE(fl)) goto L_15386;
    /* 15383: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 15384: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 15385: ret  */
    goto Lret;
L_15386: ;
    /* 15386: mov dword ptr [esi + 0x23c], 0x17 */
    U32((esi + 0x23Cu), 0) = (uint32_t)(0x17u);
L_15390: ;
    /* 15390: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 15392: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 15393: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 15394: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
