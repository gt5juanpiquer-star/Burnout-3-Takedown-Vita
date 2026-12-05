/* 0x0006C940 — elevado automáticamente de 378 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0007A2E0(void);
extern void fn_0007A320(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint64_t (*lfs_uint64_t_u)(uint32_t);
typedef uint64_t (*lfs_u64_u)(uint32_t);

uint32_t fn_0006C940(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1829);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_6C940: ;
    /* 6C940: mov byte ptr [eax + 0x18], 1 */
    U8((eax + 0x18u), 0) = (uint8_t)(0x1u);
    /* 6C944: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6C945: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6C947: mov edx, 0x55c820 */
    edx = 0x55C820u;
    /* 6C94C: mov dword ptr [0x463ee0], ebx */
    U32(0x00463EE0u, 0) = (uint32_t)(ebx);
    /* 6C952: mov dword ptr [0x463f98], ebx */
    U32(0x00463F98u, 0) = (uint32_t)(ebx);
    /* 6C958: mov dword ptr [0x463f9c], ebx */
    U32(0x00463F9Cu, 0) = (uint32_t)(ebx);
    /* 6C95E: mov dword ptr [0x463ff0], ebx */
    U32(0x00463FF0u, 0) = (uint32_t)(ebx);
    /* 6C964: mov dword ptr [0x463ff4], ebx */
    U32(0x00463FF4u, 0) = (uint32_t)(ebx);
    /* 6C96A: mov dword ptr [0x463ec8], 4 */
    U32(0x00463EC8u, 0) = (uint32_t)(0x4u);
    /* 6C974: mov dword ptr [0x463ffc], ebx */
    U32(0x00463FFCu, 0) = (uint32_t)(ebx);
    /* 6C97A: mov dword ptr [0x55c80c], ebx */
    U32(0x0055C80Cu, 0) = (uint32_t)(ebx);
    /* 6C980: mov dword ptr [0x55c810], ebx */
    U32(0x0055C810u, 0) = (uint32_t)(ebx);
    /* 6C986: mov dword ptr [0x55c814], ebx */
    U32(0x0055C814u, 0) = (uint32_t)(ebx);
    /* 6C98C: mov dword ptr [0x55c818], 4 */
    U32(0x0055C818u, 0) = (uint32_t)(0x4u);
    /* 6C996: call 0x7a2e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0007A2E0)(edx);
    /* 6C99B: mov eax, dword ptr [0x463ebc] */
    eax = U32(0x00463EBCu, 0);
    /* 6C9A0: mov edx, 1 */
    edx = 0x1u;
    /* 6C9A5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6C9A6: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6C9A9: mov ecx, 2 */
    ecx = 0x2u;
    /* 6C9AE: mov dword ptr [0x55a330], ebx */
    U32(0x0055A330u, 0) = (uint32_t)(ebx);
    /* 6C9B4: mov dword ptr [0x55a334], ebx */
    U32(0x0055A334u, 0) = (uint32_t)(ebx);
    /* 6C9BA: mov dword ptr [0x55a338], ecx */
    U32(0x0055A338u, 0) = (uint32_t)(ecx);
    /* 6C9C0: mov dword ptr [0x55a33c], edx */
    U32(0x0055A33Cu, 0) = (uint32_t)(edx);
    /* 6C9C6: mov dword ptr [0x55a340], ebx */
    U32(0x0055A340u, 0) = (uint32_t)(ebx);
    /* 6C9CC: mov byte ptr [0x55a348], dl */
    U8(0x0055A348u, 0) = (uint8_t)(LO8(edx));
    /* 6C9D2: mov dword ptr [0x55c824], 5 */
    U32(0x0055C824u, 0) = (uint32_t)(0x5u);
    /* 6C9DC: mov dword ptr [0x55c82c], 0x149 */
    U32(0x0055C82Cu, 0) = (uint32_t)(0x149u);
    /* 6C9E6: mov dword ptr [0x55c830], 0x14a */
    U32(0x0055C830u, 0) = (uint32_t)(0x14Au);
    /* 6C9F0: mov byte ptr [0x55c858], bl */
    U8(0x0055C858u, 0) = (uint8_t)(LO8(ebx));
    /* 6C9F6: mov byte ptr [0x55c862], dl */
    U8(0x0055C862u, 0) = (uint8_t)(LO8(edx));
    /* 6C9FC: mov dword ptr [0x55c834], 0x14b */
    U32(0x0055C834u, 0) = (uint32_t)(0x14Bu);
    /* 6CA06: mov byte ptr [0x55c859], bl */
    U8(0x0055C859u, 0) = (uint8_t)(LO8(ebx));
    /* 6CA0C: mov byte ptr [0x55c863], dl */
    U8(0x0055C863u, 0) = (uint8_t)(LO8(edx));
    /* 6CA12: mov dword ptr [0x55c838], 0x14d */
    U32(0x0055C838u, 0) = (uint32_t)(0x14Du);
    /* 6CA1C: mov byte ptr [0x55c85a], bl */
    U8(0x0055C85Au, 0) = (uint8_t)(LO8(ebx));
    /* 6CA22: mov byte ptr [0x55c864], dl */
    U8(0x0055C864u, 0) = (uint8_t)(LO8(edx));
    /* 6CA28: mov dword ptr [0x55c83c], 0x14e */
    U32(0x0055C83Cu, 0) = (uint32_t)(0x14Eu);
    /* 6CA32: mov byte ptr [0x55c85b], bl */
    U8(0x0055C85Bu, 0) = (uint8_t)(LO8(ebx));
    /* 6CA38: mov byte ptr [0x55c865], dl */
    U8(0x0055C865u, 0) = (uint8_t)(LO8(edx));
    /* 6CA3E: mov dword ptr [0x55c840], 0x14f */
    U32(0x0055C840u, 0) = (uint32_t)(0x14Fu);
    /* 6CA48: mov byte ptr [0x55c85c], bl */
    U8(0x0055C85Cu, 0) = (uint8_t)(LO8(ebx));
    /* 6CA4E: mov byte ptr [0x55c866], bl */
    U8(0x0055C866u, 0) = (uint8_t)(LO8(ebx));
    /* 6CA54: ja 0x6caa9 */
    if (CC_A(fl)) goto L_6CAA9;
    /* 6CA56: jmp dword ptr [eax*4 + 0x6cabc] */
    switch (eax) {
    case 0: goto L_6CA5D;
    case 1: goto L_6CA6E;
    case 2: goto L_6CA7F;
    case 3: goto L_6CA94;
    default: goto Lret;
    }
L_6CA5D: ;
    /* 6CA5D: mov dword ptr [0x55c828], edx */
    U32(0x0055C828u, 0) = (uint32_t)(edx);
    /* 6CA63: mov eax, 0x55c820 */
    eax = 0x55C820u;
    /* 6CA68: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6CA69: jmp 0x7a320 */
    esp += 4;
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u)fn_0007A320)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp -= 4;
    goto Lret;
L_6CA6E: ;
    /* 6CA6E: mov dword ptr [0x55c828], ecx */
    U32(0x0055C828u, 0) = (uint32_t)(ecx);
    /* 6CA74: mov eax, 0x55c820 */
    eax = 0x55C820u;
    /* 6CA79: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6CA7A: jmp 0x7a320 */
    esp += 4;
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u)fn_0007A320)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp -= 4;
    goto Lret;
L_6CA7F: ;
    /* 6CA7F: mov dword ptr [0x55c828], 3 */
    U32(0x0055C828u, 0) = (uint32_t)(0x3u);
    /* 6CA89: mov eax, 0x55c820 */
    eax = 0x55C820u;
    /* 6CA8E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6CA8F: jmp 0x7a320 */
    esp += 4;
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u)fn_0007A320)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp -= 4;
    goto Lret;
L_6CA94: ;
    /* 6CA94: mov dword ptr [0x55c828], 4 */
    U32(0x0055C828u, 0) = (uint32_t)(0x4u);
    /* 6CA9E: mov eax, 0x55c820 */
    eax = 0x55C820u;
    /* 6CAA3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6CAA4: jmp 0x7a320 */
    esp += 4;
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u)fn_0007A320)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp -= 4;
    goto Lret;
L_6CAA9: ;
    /* 6CAA9: mov dword ptr [0x55c828], ebx */
    U32(0x0055C828u, 0) = (uint32_t)(ebx);
    /* 6CAAF: mov eax, 0x55c820 */
    eax = 0x55C820u;
    /* 6CAB4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6CAB5: jmp 0x7a320 */
    esp += 4;
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_0007A320)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
