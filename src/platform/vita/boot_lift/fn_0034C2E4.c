/* 0x0034C2E4 — elevado automáticamente de 180 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034BF26(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0034C2E4(uint32_t a_s0)
{
    XB_COV(8417);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_34C2E4: ;
    /* 34C2E4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34C2E5: mov ebp, esp */
    ebp = esp;
    /* 34C2E7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34C2E8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34C2E9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34C2EA: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 34C2ED: mov eax, dword ptr [esi + 0x58] */
    eax = U32((esi + 0x58u), 0);
    /* 34C2F0: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C2F2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34C2F3: mov edi, dword ptr [esi + 0x54] */
    edi = U32((esi + 0x54u), 0);
    /* 34C2F6: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 34C2F9: mov eax, edi */
    eax = edi;
    /* 34C2FB: and eax, 0x1ff */
    eax = lf_logic(&fl, eax & 0x1FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34C300: cmp dword ptr [esi], 0x2035444d */
    (void)lf_sub(&fl, U32((esi), 0), 0x2035444Du, 0xFFFFFFFFu, 0x80000000u);
    /* 34C306: mov ebx, 0x80 */
    ebx = 0x80u;
    /* 34C30B: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 34C30E: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 34C311: mov ecx, eax */
    ecx = eax;
    /* 34C313: shr ecx, 5 */
    ecx = lf_shr(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C316: lea edx, [esi + ecx*4 + 4] */
    edx = (esi + ecx * 4 + 0x4u);
    /* 34C31A: mov ecx, eax */
    ecx = eax;
    /* 34C31C: and ecx, 0x1f */
    ecx = lf_logic(&fl, ecx & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 34C31F: shl ebx, cl */
    ebx = lf_shl(&fl, ebx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 34C321: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C324: or dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(lf_logic(&fl, U32((edx), 0) | ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 34C326: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C328: cmp eax, 0x1c0 */
    (void)lf_sub(&fl, eax, 0x1C0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C32D: jbe 0x34c348 */
    if (CC_BE(fl)) goto L_34C348;
    /* 34C32F: cmp dword ptr [ebp + 8], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C332: je 0x34c345 */
    if (CC_E(fl)) goto L_34C345;
    /* 34C334: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34C335: call 0x34bf26 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034BF26)(P_U32(esp, 0));
    esp += 4;
    /* 34C33A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34C33C: mov dword ptr [ebp + 8], 1 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x1u);
    /* 34C343: jne 0x34c348 */
    if (CC_NE(fl)) goto L_34C348;
L_34C345: ;
    /* 34C345: mov dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ebx);
L_34C348: ;
    /* 34C348: cmp dword ptr [ebp + 8], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C34B: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34C34E: mov dword ptr [esi + 0x3c], edi */
    U32((esi + 0x3Cu), 0) = (uint32_t)(edi);
    /* 34C351: mov dword ptr [esi + 0x40], eax */
    U32((esi + 0x40u), 0) = (uint32_t)(eax);
    /* 34C354: je 0x34c365 */
    if (CC_E(fl)) goto L_34C365;
    /* 34C356: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34C357: call 0x34bf26 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034BF26)(P_U32(esp, 0));
    esp += 4;
    /* 34C35C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34C35E: je 0x34c365 */
    if (CC_E(fl)) goto L_34C365;
    /* 34C360: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34C362: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34C363: jmp 0x34c367 */
    goto L_34C367;
L_34C365: ;
    /* 34C365: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_34C367: ;
    /* 34C367: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 34C369: lea ecx, [esi + 0x5c] */
    ecx = (esi + 0x5Cu);
    /* 34C36C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_34C36D: ;
    /* 34C36D: mov edx, dword ptr [ecx - 0x18] */
    edx = U32((ecx + 0xFFFFFFE8u), 0);
    /* 34C370: mov ebx, edx */
    ebx = edx;
    /* 34C372: shr ebx, 8 */
    ebx = lf_shr(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C375: mov byte ptr [ecx + 1], bl */
    U8((ecx + 0x1u), 0) = (uint8_t)(LO8(ebx));
    /* 34C378: mov ebx, edx */
    ebx = edx;
    /* 34C37A: mov byte ptr [ecx], dl */
    U8((ecx), 0) = (uint8_t)(LO8(edx));
    /* 34C37C: shr ebx, 0x10 */
    ebx = lf_shr(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C37F: shr edx, 0x18 */
    edx = lf_shr(&fl, edx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C382: mov byte ptr [ecx + 2], bl */
    U8((ecx + 0x2u), 0) = (uint8_t)(LO8(ebx));
    /* 34C385: mov byte ptr [ecx + 3], dl */
    U8((ecx + 0x3u), 0) = (uint8_t)(LO8(edx));
    /* 34C388: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C38B: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34C38C: jne 0x34c36d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34C36D; }
    /* 34C38E: and dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 34C391: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34C392: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34C393: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34C394: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 34C395: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
