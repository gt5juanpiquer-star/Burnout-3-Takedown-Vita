/* 0x002FB781 — elevado automáticamente de 193 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002FAA94(void);
extern void fn_002FAB45(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002FB781(uint32_t ecx)
{
    XB_COV(7296);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_2FB781: ;
    /* 2FB781: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB782: mov ebp, esp */
    ebp = esp;
    /* 2FB784: sub esp, 0x30 */
    esp = lf_sub(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB787: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FB78B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB78C: mov esi, ecx */
    esi = ecx;
    /* 2FB78E: lea ecx, [ebp - 0xc] */
    ecx = (ebp + 0xFFFFFFF4u);
    /* 2FB791: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2FB796: test byte ptr [esi + 0x12], 1 */
    (void)lf_logic(&fl, U8((esi + 0x12u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 2FB79A: je 0x2fb835 */
    if (CC_E(fl)) goto L_2FB835;
    /* 2FB7A0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB7A1: lea edi, [esi + 0x14] */
    edi = (esi + 0x14u);
    /* 2FB7A4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB7A5: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 2FB7A8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB7A9: mov ecx, esi */
    ecx = esi;
    /* 2FB7AB: call 0x2faa94 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002FAA94)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2FB7B0: lea eax, [ebp - 0x30] */
    eax = (ebp + 0xFFFFFFD0u);
    /* 2FB7B3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB7B4: mov ecx, esi */
    ecx = esi;
    /* 2FB7B6: call 0x2fab45 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FAB45)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FB7BB: movzx eax, byte ptr [esi + 0x64] */
    eax = U8((esi + 0x64u), 0);
    /* 2FB7BF: mov ecx, eax */
    ecx = eax;
    /* 2FB7C1: shl ecx, 3 */
    ecx = lf_shl(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
L_2FB7C4: ;
    /* 2FB7C4: mov edx, dword ptr [0xfe820010] */
    edx = U32(0xFE820010u, 0);
    /* 2FB7CA: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB7CD: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB7CF: jb 0x2fb7c4 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FB7C4; }
    /* 2FB7D1: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB7D3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB7D5: jbe 0x2fb834 */
    if (CC_BE(fl)) goto L_2FB834;
    /* 2FB7D7: lea edx, [esi + 0xc] */
    edx = (esi + 0xCu);
L_2FB7DA: ;
    /* 2FB7DA: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB7DC: movzx eax, word ptr [edx] */
    eax = U16((edx), 0);
    /* 2FB7DF: mov dword ptr [0xfe8202f8], eax */
    U32(0xFE8202F8u, 0) = (uint32_t)(eax);
    /* 2FB7E4: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2FB7E7: mov dword ptr [0xfe8202fc], 1 */
    U32(0xFE8202FCu, 0) = (uint32_t)(0x1u);
    /* 2FB7F1: mov dword ptr [0xfe820300], eax */
    U32(0xFE820300u, 0) = (uint32_t)(eax);
    /* 2FB7F6: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 2FB7F8: je 0x2fb7ff */
    if (CC_E(fl)) goto L_2FB7FF;
    /* 2FB7FA: or eax, 0x400000 */
    eax = lf_logic(&fl, eax | 0x400000u, 0xFFFFFFFFu, 0x80000000u);
L_2FB7FF: ;
    /* 2FB7FF: mov dword ptr [0xfe820304], eax */
    U32(0xFE820304u, 0) = (uint32_t)(eax);
    /* 2FB804: mov eax, dword ptr [ebp + ecx*4 - 0x30] */
    eax = U32((ebp + ecx * 4 + 0xFFFFFFD0u), 0);
    /* 2FB808: mov dword ptr [0xfe820360], eax */
    U32(0xFE820360u, 0) = (uint32_t)(eax);
    /* 2FB80D: mov eax, dword ptr [ebp + ecx*4 - 0x24] */
    eax = U32((ebp + ecx * 4 + 0xFFFFFFDCu), 0);
    /* 2FB811: mov dword ptr [0xfe820364], eax */
    U32(0xFE820364u, 0) = (uint32_t)(eax);
    /* 2FB816: mov eax, dword ptr [ebp + ecx*4 - 0x18] */
    eax = U32((ebp + ecx * 4 + 0xFFFFFFE8u), 0);
    /* 2FB81A: mov dword ptr [0xfe820368], eax */
    U32(0xFE820368u, 0) = (uint32_t)(eax);
    /* 2FB81F: mov dword ptr [0xfe8202fc], 0 */
    U32(0xFE8202FCu, 0) = (uint32_t)(0x0u);
    /* 2FB829: movzx eax, byte ptr [esi + 0x64] */
    eax = U8((esi + 0x64u), 0);
    /* 2FB82D: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FB82E: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FB82F: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FB830: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB832: jb 0x2fb7da */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FB7DA; }
L_2FB834: ;
    /* 2FB834: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_2FB835: ;
    /* 2FB835: lea ecx, [ebp - 0xc] */
    ecx = (ebp + 0xFFFFFFF4u);
    /* 2FB838: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FB83D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB83F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FB840: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FB841: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
