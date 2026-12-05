/* 0x00363A6B — elevado automáticamente de 176 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003678F1(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00363A6B(uint32_t ecx)
{
    XB_COV(8688);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_363A6B: ;
    /* 363A6B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363A6C: mov ebp, esp */
    ebp = esp;
    /* 363A6E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363A6F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363A70: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363A71: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363A72: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363A73: mov esi, ecx */
    esi = ecx;
    /* 363A75: mov ebx, dword ptr [esi] */
    ebx = U32((esi), 0);
    /* 363A77: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 363A79: lea eax, [esi + 0x478] */
    eax = (esi + 0x478u);
    /* 363A7F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363A80: call dword ptr [0x36bc7c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC7Cu, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 363A86: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363A87: push 0x3679ea */
    esp -= 4;
    P_U32(esp, 0) = 0x3679EAu;
    /* 363A8C: lea eax, [esi + 0x4a0] */
    eax = (esi + 0x4A0u);
    /* 363A92: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363A93: call dword ptr [0x36bc90] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BC90u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 363A99: mov byte ptr [esi + 0x460], 4 */
    U8((esi + 0x460u), 0) = (uint8_t)(0x4u);
    /* 363AA0: mov eax, dword ptr [ebx + 0x50] */
    eax = U32((ebx + 0x50u), 0);
    /* 363AA3: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 363AA6: and word ptr [ebp - 8], 0 */
    U16((ebp + 0xFFFFFFF8u), 0) = (uint16_t)(lf_logic(&fl, U16((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 363AAB: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 363AAE: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 363AB0: mov dword ptr [ebx + 0x50], eax */
    U32((ebx + 0x50u), 0) = (uint32_t)(eax);
    /* 363AB3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 363AB5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 363AB7: lea edi, [ebp - 4] */
    edi = (ebp + 0xFFFFFFFCu);
    /* 363ABA: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 363ABB: cmp byte ptr [esi + 0x460], dl */
    (void)lf_sub(&fl, U8((esi + 0x460u), 0), LO8(edx), 0xFFu, 0x80u);
    /* 363AC1: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 363AC2: jbe 0x363af5 */
    if (CC_BE(fl)) goto L_363AF5;
    /* 363AC4: lea eax, [ebx + 0x54] */
    eax = (ebx + 0x54u);
L_363AC7: ;
    /* 363AC7: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 363AC9: mov dword ptr [ebp - 8], edi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edi);
    /* 363ACC: test byte ptr [ebp - 8], 1 */
    (void)lf_logic(&fl, U8((ebp + 0xFFFFFFF8u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 363AD0: je 0x363ada */
    if (CC_E(fl)) goto L_363ADA;
    /* 363AD2: or word ptr [ebp - 2], cx */
    U16((ebp + 0xFFFFFFFEu), 0) = (uint16_t)(lf_logic(&fl, U16((ebp + 0xFFFFFFFEu), 0) | LO16(ecx), 0xFFFFu, 0x8000u));
    /* 363AD6: or word ptr [ebp - 4], cx */
    U16((ebp + 0xFFFFFFFCu), 0) = (uint16_t)(lf_logic(&fl, U16((ebp + 0xFFFFFFFCu), 0) | LO16(ecx), 0xFFFFu, 0x8000u));
L_363ADA: ;
    /* 363ADA: and word ptr [ebp - 8], 0 */
    U16((ebp + 0xFFFFFFF8u), 0) = (uint16_t)(lf_logic(&fl, U16((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 363ADF: mov edi, dword ptr [ebp - 8] */
    edi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 363AE2: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 363AE4: movzx edi, byte ptr [esi + 0x460] */
    edi = U8((esi + 0x460u), 0);
    /* 363AEB: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 363AEC: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 363AEF: shl ecx, 1 */
    ecx = lf_shl(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 363AF1: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 363AF3: jb 0x363ac7 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_363AC7; }
L_363AF5: ;
    /* 363AF5: mov dword ptr [ebx + 0x10], 0x40 */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x40u);
    /* 363AFC: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 363B02: lea edx, [ebp - 4] */
    edx = (ebp + 0xFFFFFFFCu);
    /* 363B05: mov ecx, esi */
    ecx = esi;
    /* 363B07: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 363B09: call 0x3678f1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003678F1)(ecx, edx);
    /* 363B0E: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 363B10: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 363B16: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 363B17: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 363B18: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 363B19: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 363B1A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
