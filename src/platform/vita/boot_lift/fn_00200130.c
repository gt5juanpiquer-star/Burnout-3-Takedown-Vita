/* 0x00200130 — elevado automáticamente de 118 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: RwaEndianCopy [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint64_t fn_00200130(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5270);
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_200130: ;
    /* 200130: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 200134: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 200135: je 0x200194 */
    if (CC_E(fl)) goto L_200194;
    /* 200137: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 200138: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 200139: je 0x200178 */
    if (CC_E(fl)) goto L_200178;
    /* 20013B: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 20013E: jne 0x200176 */
    if (CC_NE(fl)) goto L_200176;
    /* 200140: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 200144: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 200146: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 20014A: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 20014C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20014D: mov edi, eax */
    edi = eax;
    /* 20014F: shl edi, 0x10 */
    edi = lf_shl(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 200152: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 200156: and eax, 0xff00 */
    eax = lf_logic(&fl, eax & 0xFF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 20015B: or edi, eax */
    edi = lf_logic(&fl, edi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20015D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20015F: mov ah, byte ptr [esp + 0x16] */
    SET_HI8(eax, P_U8((esp + 0x16u), 0));
    /* 200163: shl edi, 8 */
    edi = lf_shl(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 200166: or edi, eax */
    edi = lf_logic(&fl, edi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 200168: movzx eax, byte ptr [esi + 3] */
    eax = U8((esi + 0x3u), 0);
    /* 20016C: or edi, eax */
    edi = lf_logic(&fl, edi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20016E: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* 200170: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 200173: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 200175: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_200176: ;
    /* 200176: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 200177: ret  */
    goto Lret;
L_200178: ;
    /* 200178: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 20017C: movzx dx, byte ptr [esi + 1] */
    SET_LO16(edx, U8((esi + 0x1u), 0));
    /* 200181: mov dh, byte ptr [esi] */
    SET_HI8(edx, U8((esi), 0));
    /* 200183: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 200187: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 200189: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 20018C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20018D: mov word ptr [eax - 2], dx */
    U16((eax + 0xFFFFFFFEu), 0) = (uint16_t)(LO16(edx));
    /* 200191: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 200193: ret  */
    goto Lret;
L_200194: ;
    /* 200194: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 200198: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 20019A: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 20019E: mov dl, byte ptr [edx] */
    SET_LO8(edx, U8((edx), 0));
    /* 2001A0: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 2001A2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2001A3: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 2001A5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return ((uint64_t)edx << 32) | eax;
}
