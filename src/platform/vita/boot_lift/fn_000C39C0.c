/* 0x000C39C0 — elevado automáticamente de 204 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C1B00(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_000C39C0(uint32_t ecx)
{
    XB_COV(2576);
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
L_C39C0: ;
    /* C39C0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C39C1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C39C2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C39C3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C39C4: mov edi, ecx */
    edi = ecx;
    /* C39C6: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C39C8: mov byte ptr [edi + 0xa], bl */
    U8((edi + 0xAu), 0) = (uint8_t)(LO8(ebx));
    /* C39CB: lea esi, [edi + 0xc] */
    esi = (edi + 0xCu);
    /* C39CE: mov dword ptr [esp + 0xc], 0x20 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x20u);
    /* C39D6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
L_C39D7: ;
    /* C39D7: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* C39D9: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C39DB: je 0xc3a27 */
    if (CC_E(fl)) goto L_C3A27;
    /* C39DD: movsx ecx, word ptr [edi + 8] */
    ecx = SX16(U16((edi + 0x8u), 0));
    /* C39E1: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* C39E7: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C39EA: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* C39ED: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* C39F1: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* C39F3: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C39F5: je 0xc39fd */
    if (CC_E(fl)) goto L_C39FD;
    /* C39F7: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* C39FA: mov dword ptr [ecx + 4], ebp */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebp);
L_C39FD: ;
    /* C39FD: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* C3A00: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C3A02: je 0xc3a0d */
    if (CC_E(fl)) goto L_C3A0D;
    /* C3A04: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* C3A06: mov dword ptr [ecx], ebp */
    U32((ecx), 0) = (uint32_t)(ebp);
    /* C3A08: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* C3A0B: jmp 0xc3a12 */
    goto L_C3A12;
L_C3A0D: ;
    /* C3A0D: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* C3A0F: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_C3A12: ;
    /* C3A12: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* C3A14: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* C3A17: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C3A19: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C3A1B: je 0xc3a20 */
    if (CC_E(fl)) goto L_C3A20;
    /* C3A1D: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_C3A20: ;
    /* C3A20: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* C3A22: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* C3A25: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
L_C3A27: ;
    /* C3A27: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* C3A2B: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C3A2E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C3A2F: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* C3A33: jne 0xc39d7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_C39D7; }
    /* C3A35: mov esi, dword ptr [edi + 0x90] */
    esi = U32((edi + 0x90u), 0);
    /* C3A3B: mov ecx, esi */
    ecx = esi;
    /* C3A3D: call 0x1c1b00 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001C1B00)(ecx);
    /* C3A42: mov ecx, dword ptr [esi - 8] */
    ecx = U32((esi + 0xFFFFFFF8u), 0);
    /* C3A45: lea eax, [esi - 8] */
    eax = (esi + 0xFFFFFFF8u);
    /* C3A48: mov esi, dword ptr [esi + 0x48] */
    esi = U32((esi + 0x48u), 0);
    /* C3A4B: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* C3A4E: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C3A50: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C3A51: je 0xc3a59 */
    if (CC_E(fl)) goto L_C3A59;
    /* C3A53: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* C3A56: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_C3A59: ;
    /* C3A59: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* C3A5C: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C3A5E: je 0xc3a69 */
    if (CC_E(fl)) goto L_C3A69;
    /* C3A60: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* C3A62: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* C3A64: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* C3A67: jmp 0xc3a6e */
    goto L_C3A6E;
L_C3A69: ;
    /* C3A69: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* C3A6B: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
L_C3A6E: ;
    /* C3A6E: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* C3A70: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* C3A73: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C3A75: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C3A77: je 0xc3a7c */
    if (CC_E(fl)) goto L_C3A7C;
    /* C3A79: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_C3A7C: ;
    /* C3A7C: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* C3A7E: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* C3A81: mov dword ptr [edi + 0x90], ebx */
    U32((edi + 0x90u), 0) = (uint32_t)(ebx);
    /* C3A87: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C3A88: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C3A89: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C3A8A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* C3A8B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
