/* 0x001D0DF2 — elevado automáticamente de 611 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: XCreateSaveGame [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D09B8(void);
extern void fn_001D0D16(void);
extern void fn_001D0D96(void);
extern void fn_001D1474(void);
extern void fn_001D1CEB(void);
extern void fn_001D1DBD(void);
extern void fn_001D4016(void);
extern void fn_001D40B9(void);
extern void fn_001D4125(void);
extern void fn_0024434E(void);
extern void fn_00244ED5(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn9)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001D0DF2(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9)
{
    XB_COV(4255);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1168), esp;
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
    esp = lf_base + 1168 - 44;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
L_1D0DF2: ;
    /* 1D0DF2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0DF3: mov ebp, esp */
    ebp = esp;
    /* 1D0DF5: sub esp, 0x258 */
    esp = lf_sub(&fl, esp, 0x258u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0DFB: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1D0DFE: lea edx, [ebp - 0x128] */
    edx = (ebp + 0xFFFFFED8u);
    /* 1D0E04: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
L_1D0E06: ;
    /* 1D0E06: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 1D0E08: mov byte ptr [edx + eax], cl */
    U8((edx + eax), 0) = (uint8_t)(LO8(ecx));
    /* 1D0E0B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D0E0C: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1D0E0E: jne 0x1d0e06 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D0E06; }
    /* 1D0E10: lea eax, [ebp - 0x128] */
    eax = (ebp + 0xFFFFFED8u);
    /* 1D0E16: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
L_1D0E19: ;
    /* 1D0E19: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 1D0E1B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D0E1C: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1D0E1E: jne 0x1d0e19 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D0E19; }
    /* 1D0E20: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0E22: mov ecx, 0xf7 */
    ecx = 0xF7u;
    /* 1D0E27: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0E29: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0E2A: lea eax, [ebp + eax - 0x128] */
    eax = (ebp + eax + 0xFFFFFED8u);
    /* 1D0E31: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0E32: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0E35: call 0x1d09b8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D09B8)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D0E3A: lea eax, [ebp - 0x128] */
    eax = (ebp + 0xFFFFFED8u);
    /* 1D0E40: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
L_1D0E43: ;
    /* 1D0E43: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 1D0E45: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D0E46: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1D0E48: jne 0x1d0e43 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D0E43; }
    /* 1D0E4A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0E4B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0E4C: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0E4E: cmp dword ptr [ebp + 0x10], 3 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0E52: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0E53: mov edi, eax */
    edi = eax;
    /* 1D0E55: jne 0x1d0e8d */
    if (CC_NE(fl)) goto L_1D0E8D;
    /* 1D0E57: lea esi, [ebp + edi - 0x128] */
    esi = (ebp + edi + 0xFFFFFED8u);
    /* 1D0E5E: mov eax, 0x36bfb8 */
    eax = 0x36BFB8u;
    /* 1D0E63: mov edx, esi */
    edx = esi;
    /* 1D0E65: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
L_1D0E67: ;
    /* 1D0E67: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 1D0E69: mov byte ptr [edx + eax], cl */
    U8((edx + eax), 0) = (uint8_t)(LO8(ecx));
    /* 1D0E6C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D0E6D: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1D0E6F: jne 0x1d0e67 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D0E67; }
    /* 1D0E71: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0E74: lea eax, [ebp - 0x128] */
    eax = (ebp + 0xFFFFFED8u);
    /* 1D0E7A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0E7B: call 0x1d0d16 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D0D16)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D0E80: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0E82: mov byte ptr [esi], 0 */
    U8((esi), 0) = (uint8_t)(0x0u);
    /* 1D0E85: je 0x1d1005 */
    if (CC_E(fl)) goto L_1D1005;
    /* 1D0E8B: jmp 0x1d0f02 */
    goto L_1D0F02;
L_1D0E8D: ;
    /* 1D0E8D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D0E8F: lea eax, [ebp - 0x128] */
    eax = (ebp + 0xFFFFFED8u);
    /* 1D0E95: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0E96: call 0x1d40b9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001D40B9)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;
    /* 1D0E9B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0E9D: jne 0x1d0f0e */
    if (CC_NE(fl)) goto L_1D0F0E;
    /* 1D0E9F: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 1D0EA4: cmp eax, 0xb7 */
    (void)lf_sub(&fl, eax, 0xB7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0EA9: mov dword ptr [ebp + 0x14], eax */
    U32((ebp + 0x14u), 0) = (uint32_t)(eax);
    /* 1D0EAC: mov ebx, 0x491 */
    ebx = 0x491u;
    /* 1D0EB1: jne 0x1d0ef1 */
    if (CC_NE(fl)) goto L_1D0EF1;
    /* 1D0EB3: lea esi, [ebp + edi - 0x128] */
    esi = (ebp + edi + 0xFFFFFED8u);
    /* 1D0EBA: mov eax, 0x36bfb8 */
    eax = 0x36BFB8u;
    /* 1D0EBF: mov edx, esi */
    edx = esi;
    /* 1D0EC1: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
L_1D0EC3: ;
    /* 1D0EC3: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 1D0EC5: mov byte ptr [edx + eax], cl */
    U8((edx + eax), 0) = (uint8_t)(LO8(ecx));
    /* 1D0EC8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D0EC9: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1D0ECB: jne 0x1d0ec3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D0EC3; }
    /* 1D0ECD: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0ED0: lea eax, [ebp - 0x128] */
    eax = (ebp + 0xFFFFFED8u);
    /* 1D0ED6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0ED7: call 0x1d0d16 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D0D16)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D0EDC: mov ebx, eax */
    ebx = eax;
    /* 1D0EDE: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0EE0: mov byte ptr [esi], 0 */
    U8((esi), 0) = (uint8_t)(0x0u);
    /* 1D0EE3: jne 0x1d0f09 */
    if (CC_NE(fl)) goto L_1D0F09;
    /* 1D0EE5: lea eax, [ebp - 0x128] */
    eax = (ebp + 0xFFFFFED8u);
    /* 1D0EEB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0EEC: call 0x1d0d96 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D0D96)(P_U32(esp, 0));
    esp += 4;
L_1D0EF1: ;
    /* 1D0EF1: cmp dword ptr [ebp + 0x10], 1 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0EF5: je 0x1d0eff */
    if (CC_E(fl)) goto L_1D0EFF;
    /* 1D0EF7: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0EF9: je 0x1d1005 */
    if (CC_E(fl)) goto L_1D1005;
L_1D0EFF: ;
    /* 1D0EFF: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
L_1D0F02: ;
    /* 1D0F02: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D0F03: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D0F04: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1D0F05: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D0F06: ret 0x18 */
    goto Lret;
L_1D0F09: ;
    /* 1D0F09: push 0x52 */
    esp -= 4;
    P_U32(esp, 0) = 0x52u;
    /* 1D0F0B: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 1D0F0C: jmp 0x1d0f02 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1D0F02; }
L_1D0F0E: ;
    /* 1D0F0E: lea esi, [ebp + edi - 0x128] */
    esi = (ebp + edi + 0xFFFFFED8u);
    /* 1D0F15: mov eax, 0x36bfb8 */
    eax = 0x36BFB8u;
    /* 1D0F1A: mov edx, esi */
    edx = esi;
    /* 1D0F1C: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
L_1D0F1E: ;
    /* 1D0F1E: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 1D0F20: mov byte ptr [edx + eax], cl */
    U8((edx + eax), 0) = (uint8_t)(LO8(ecx));
    /* 1D0F23: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D0F24: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1D0F26: jne 0x1d0f1e */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D0F1E; }
    /* 1D0F28: lea eax, [ebp - 0x128] */
    eax = (ebp + 0xFFFFFED8u);
    /* 1D0F2E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0F2F: lea eax, [ebp - 0x1c] */
    eax = (ebp + 0xFFFFFFE4u);
    /* 1D0F32: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0F33: call dword ptr [0x36bb8c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BB8Cu, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D0F39: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D0F3D: push 0x22 */
    esp -= 4;
    P_U32(esp, 0) = 0x22u;
    /* 1D0F3F: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1D0F41: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D0F43: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1D0F45: lea eax, [ebp - 0x1c] */
    eax = (ebp + 0xFFFFFFE4u);
    /* 1D0F48: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 1D0F4B: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 1D0F4E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0F4F: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 1D0F52: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0F53: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 1D0F56: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0F57: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0F59: push 0xc0100000 */
    esp -= 4;
    P_U32(esp, 0) = 0xC0100000u;
    /* 1D0F5E: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 1D0F61: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D0F62: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0F63: mov dword ptr [ebp - 0x14], 0xfffffffd */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(0xFFFFFFFDu);
    /* 1D0F6A: mov dword ptr [ebp - 0xc], 0x40 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x40u);
    /* 1D0F71: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 1D0F74: call dword ptr [0x36bbdc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn9, U32(0x0036BBDCu, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 36;
    /* 1D0F7A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0F7C: mov byte ptr [esi], 0 */
    U8((esi), 0) = (uint8_t)(0x0u);
    /* 1D0F7F: jge 0x1d0f8f */
    if (CC_GE(fl)) goto L_1D0F8F;
    /* 1D0F81: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0F82: call dword ptr [0x36bbac] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BBACu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D0F88: mov esi, eax */
    esi = eax;
    /* 1D0F8A: jmp 0x1d1042 */
    goto L_1D1042;
L_1D0F8F: ;
    /* 1D0F8F: test byte ptr [ebp + 0x14], bl */
    (void)lf_logic(&fl, U8((ebp + 0x14u), 0) & LO8(ebx), 0xFFu, 0x80u);
    /* 1D0F92: mov eax, 0x36c0b8 */
    eax = 0x36C0B8u;
    /* 1D0F97: jne 0x1d0f9e */
    if (CC_NE(fl)) goto L_1D0F9E;
    /* 1D0F99: mov eax, 0x36c098 */
    eax = 0x36C098u;
L_1D0F9E: ;
    /* 1D0F9E: push 0x36c078 */
    esp -= 4;
    P_U32(esp, 0) = 0x36C078u;
    /* 1D0FA3: push 0x36c070 */
    esp -= 4;
    P_U32(esp, 0) = 0x36C070u;
    /* 1D0FA8: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0FAB: push 0x3d */
    esp -= 4;
    P_U32(esp, 0) = 0x3Du;
    /* 1D0FAD: push 0x36c020 */
    esp -= 4;
    P_U32(esp, 0) = 0x36C020u;
    /* 1D0FB2: push 0xfeff */
    esp -= 4;
    P_U32(esp, 0) = 0xFEFFu;
    /* 1D0FB7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0FB8: lea eax, [ebp - 0x258] */
    eax = (ebp + 0xFFFFFDA8u);
    /* 1D0FBE: push 0x98 */
    esp -= 4;
    P_U32(esp, 0) = 0x98u;
    /* 1D0FC3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0FC4: call 0x244ed5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_00244ED5)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 1D0FC9: lea eax, [ebp - 0x258] */
    eax = (ebp + 0xFFFFFDA8u);
    /* 1D0FCF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0FD0: call 0x24434e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024434E)(P_U32(esp, 0));
    /* 1D0FD5: mov esi, eax */
    esi = eax;
    /* 1D0FD7: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0FDA: shl esi, 1 */
    esi = lf_shl(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0FDC: je 0x1d0ffd */
    if (CC_E(fl)) goto L_1D0FFD;
L_1D0FDE: ;
    /* 1D0FDE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D0FE0: lea eax, [ebp + 0xc] */
    eax = (ebp + 0xCu);
    /* 1D0FE3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0FE4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0FE5: lea eax, [ebp - 0x258] */
    eax = (ebp + 0xFFFFFDA8u);
    /* 1D0FEB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0FEC: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0FEF: call 0x1d1474 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001D1474)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1D0FF4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0FF6: je 0x1d1033 */
    if (CC_E(fl)) goto L_1D1033;
    /* 1D0FF8: sub esi, dword ptr [ebp + 0xc] */
    esi = lf_sub(&fl, esi, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D0FFB: jne 0x1d0fde */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D0FDE; }
L_1D0FFD: ;
    /* 1D0FFD: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1000: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
L_1D1005: ;
    /* 1D1005: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 1D1008: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D100A: je 0x1d102c */
    if (CC_E(fl)) goto L_1D102C;
    /* 1D100C: mov ebx, dword ptr [ebp + 0x1c] */
    ebx = U32((ebp + 0x1Cu), 0);
    /* 1D100F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1010: lea eax, [ebp - 0x128] */
    eax = (ebp + 0xFFFFFED8u);
    /* 1D1016: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1017: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1018: call 0x1d4016 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ebx; xb_ho_ebx = ebx; }
    eax = ((lfs_uint32_t_u_u_u)fn_001D4016)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    { extern uint32_t xb_ho_ebx; ebx = xb_ho_ebx; } /*HIDOUT*/
    /* 1D101D: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D101E: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1020: jae 0x1d102c */
    if (CC_AE(fl)) goto L_1D102C;
    /* 1D1022: lea eax, [edi + esi] */
    eax = (edi + esi);
    /* 1D1025: mov byte ptr [eax], 0x5c */
    U8((eax), 0) = (uint8_t)(0x5Cu);
    /* 1D1028: mov byte ptr [eax + 1], 0 */
    U8((eax + 0x1u), 0) = (uint8_t)(0x0u);
L_1D102C: ;
    /* 1D102C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D102E: jmp 0x1d0f02 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1D0F02; }
L_1D1033: ;
    /* 1D1033: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 1D1038: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D103B: mov esi, eax */
    esi = eax;
    /* 1D103D: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
L_1D1042: ;
    /* 1D1042: lea eax, [ebp - 0x128] */
    eax = (ebp + 0xFFFFFED8u);
    /* 1D1048: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1049: call 0x1d4125 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001D4125)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 1D104E: mov eax, esi */
    eax = esi;
    /* 1D1050: jmp 0x1d0f02 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1D0F02; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
