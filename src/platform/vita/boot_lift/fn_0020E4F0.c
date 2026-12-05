/* 0x0020E4F0 — elevado automáticamente de 84 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"

uint32_t fn_0020E4F0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 96 - 20;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
    U32(esp, 16) = a_s3;
L_20E4F0: ;
    /* 20E4F0: mov ecx, dword ptr [0x41cf34] */
    ecx = U32(0x0041CF34u, 0);
    /* 20E4F6: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20E4F8: mov eax, dword ptr [esp + 4] */
    eax = U32((esp + 0x4u), 0);
    /* 20E4FC: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 20E4FD: mov esi, dword ptr [eax + 0x4c] */
    esi = U32((eax + 0x4Cu), 0);
    /* 20E500: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 20E501: je 0x20e507 */
    if (CC_E(fl)) goto L_20E507;
    /* 20E503: mov edx, esi */
    edx = esi;
    /* 20E505: jmp 0x20e525 */
    goto L_20E525;
L_20E507: ;
    /* 20E507: mov cl, byte ptr [0x76b6e8] */
    SET_LO8(ecx, U8(0x0076B6E8u, 0));
    /* 20E50D: mov edx, 1 */
    edx = 0x1u;
    /* 20E512: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 20E514: mov ecx, dword ptr [0x76b6ec] */
    ecx = U32(0x0076B6ECu, 0);
    /* 20E51A: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20E51B: and edx, esi */
    edx = lf_logic(&fl, edx & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 20E51D: lea edx, [edx + edx*8] */
    edx = (edx + edx * 8);
    /* 20E520: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20E523: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
L_20E525: ;
    /* 20E525: mov edi, dword ptr [esp + 0x10] */
    edi = U32((esp + 0x10u), 0);
    /* 20E529: mov ecx, dword ptr [esp + 0x18] */
    ecx = U32((esp + 0x18u), 0);
    /* 20E52D: mov esi, dword ptr [esp + 0x14] */
    esi = U32((esp + 0x14u), 0);
    /* 20E531: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20E533: mov edx, ecx */
    edx = ecx;
    /* 20E535: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 20E538: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 20E53A: mov ecx, edx */
    ecx = edx;
    /* 20E53C: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 20E53F: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 20E541: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 20E542: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20E543: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
