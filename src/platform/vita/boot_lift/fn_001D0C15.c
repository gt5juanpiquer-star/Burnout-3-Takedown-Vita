/* 0x001D0C15 — elevado automáticamente de 257 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: XapiFillInSaveGameData [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D0A4A(void);
extern void fn_001D0A92(void);
extern void fn_001D11FC(void);
extern void fn_001D1DBD(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001D0C15(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4252);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(448), esp;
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
    esp = lf_base + 448 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1D0C15: ;
    /* 1D0C15: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0C16: mov ebp, esp */
    ebp = esp;
    /* 1D0C18: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0C19: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D0C1D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0C1E: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 1D0C21: test dword ptr [esi], 0x10 */
    (void)lf_logic(&fl, U32((esi), 0) & 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0C27: jne 0x1d0c30 */
    if (CC_NE(fl)) goto L_1D0C30;
    /* 1D0C29: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0C2B: jmp 0x1d0d11 */
    goto L_1D0D11;
L_1D0C30: ;
    /* 1D0C30: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0C31: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0C32: lea edi, [esi + 0x2c] */
    edi = (esi + 0x2Cu);
    /* 1D0C35: mov eax, edi */
    eax = edi;
    /* 1D0C37: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
L_1D0C3A: ;
    /* 1D0C3A: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 1D0C3C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D0C3D: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1D0C3F: jne 0x1d0c3a */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D0C3A; }
    /* 1D0C41: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0C43: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 1D0C46: lea edx, [esi + 0x140] */
    edx = (esi + 0x140u);
    /* 1D0C4C: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
L_1D0C4E: ;
    /* 1D0C4E: mov bl, byte ptr [ecx] */
    SET_LO8(ebx, U8((ecx), 0));
    /* 1D0C50: mov byte ptr [edx + ecx], bl */
    U8((edx + ecx), 0) = (uint8_t)(LO8(ebx));
    /* 1D0C53: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D0C54: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1D0C56: jne 0x1d0c4e */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D0C4E; }
    /* 1D0C58: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 1D0C5B: lea ecx, [esi + edx + 0x140] */
    ecx = (esi + edx + 0x140u);
    /* 1D0C62: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
L_1D0C64: ;
    /* 1D0C64: mov bl, byte ptr [edi] */
    SET_LO8(ebx, U8((edi), 0));
    /* 1D0C66: mov byte ptr [ecx + edi], bl */
    U8((ecx + edi), 0) = (uint8_t)(LO8(ebx));
    /* 1D0C69: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D0C6A: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1D0C6C: jne 0x1d0c64 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D0C64; }
    /* 1D0C6E: lea edi, [eax + edx] */
    edi = (eax + edx);
    /* 1D0C71: cmp edi, 0x103 */
    (void)lf_sub(&fl, edi, 0x103u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0C77: jae 0x1d0c8b */
    if (CC_AE(fl)) goto L_1D0C8B;
    /* 1D0C79: lea ecx, [eax + esi] */
    ecx = (eax + esi);
    /* 1D0C7C: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0C7E: mov byte ptr [ecx + 0x140], 0x5c */
    U8((ecx + 0x140u), 0) = (uint8_t)(0x5Cu);
    /* 1D0C85: mov byte ptr [ecx + 0x141], bl */
    U8((ecx + 0x141u), 0) = (uint8_t)(LO8(ebx));
L_1D0C8B: ;
    /* 1D0C8B: cmp edi, 0xf7 */
    (void)lf_sub(&fl, edi, 0xF7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0C91: jge 0x1d0d0c */
    if (CC_GE(fl)) goto L_1D0D0C;
    /* 1D0C93: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0C95: lea ebx, [eax + edx] */
    ebx = (eax + edx);
    /* 1D0C98: mov ecx, 0x36bfb8 */
    ecx = 0x36BFB8u;
    /* 1D0C9D: lea eax, [ebx + 0x140] */
    eax = (ebx + 0x140u);
    /* 1D0CA3: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
L_1D0CA5: ;
    /* 1D0CA5: mov dl, byte ptr [ecx] */
    SET_LO8(edx, U8((ecx), 0));
    /* 1D0CA7: mov byte ptr [eax + ecx], dl */
    U8((eax + ecx), 0) = (uint8_t)(LO8(edx));
    /* 1D0CAA: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D0CAB: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1D0CAD: jne 0x1d0ca5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D0CA5; }
    /* 1D0CAF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D0CB1: mov edi, 0x80 */
    edi = 0x80u;
    /* 1D0CB6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0CB7: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1D0CB9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D0CBB: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1D0CBD: push 0x80000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x80000000u;
    /* 1D0CC2: lea eax, [esi + 0x140] */
    eax = (esi + 0x140u);
    /* 1D0CC8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0CC9: call 0x1d11fc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001D11FC)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 1D0CCE: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0CD1: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 1D0CD4: je 0x1d0d05 */
    if (CC_E(fl)) goto L_1D0D05;
    /* 1D0CD6: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1D0CD8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0CD9: call 0x1d0a4a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_001D0A4A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 8;
    /* 1D0CDE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0CE0: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 1D0CE3: je 0x1d0cfd */
    if (CC_E(fl)) goto L_1D0CFD;
    /* 1D0CE5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0CE6: add esi, 0x244 */
    esi = lf_add(&fl, esi, 0x244u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0CEC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0CED: push 0x36c020 */
    esp -= 4;
    P_U32(esp, 0) = 0x36C020u;
    /* 1D0CF2: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0CF5: call 0x1d0a92 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D0A92)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1D0CFA: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
L_1D0CFD: ;
    /* 1D0CFD: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0D00: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
L_1D0D05: ;
    /* 1D0D05: mov byte ptr [ebx + 0x141], 0 */
    U8((ebx + 0x141u), 0) = (uint8_t)(0x0u);
L_1D0D0C: ;
    /* 1D0D0C: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1D0D0F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D0D10: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_1D0D11: ;
    /* 1D0D11: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D0D12: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D0D13: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
