/* 0x00077E90 — elevado automáticamente de 498 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000B9FB0(void);
extern void fn_000BA460(void);
extern void fn_000BAC30(void);
extern void fn_000C95E0(void);
extern void fn_000EE1C0(void);
extern void fn_001C1D60(void);
extern void fn_001C6C10(void);
extern void fn_00243D60(void);
extern void fn_00243DF1(void);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00077E90(void)
{
    XB_COV(1966);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 4;
    P_U32(esp, 0) = 0;
L_77E90: ;
    /* 77E90: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 77E91: mov ebp, esp */
    ebp = esp;
    /* 77E93: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 77E96: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 77E99: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 77E9A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 77E9B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 77E9D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 77E9E: mov eax, 0x5502f0 */
    eax = 0x5502F0u;
    /* 77EA3: mov byte ptr [0x5502fa], bl */
    U8(0x005502FAu, 0) = (uint8_t)(LO8(ebx));
    /* 77EA9: call 0xbac30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BAC30)(eax);
    /* 77EAE: movsx eax, word ptr [0x5502f8] */
    eax = SX16(U16(0x005502F8u, 0));
    /* 77EB5: mov dl, byte ptr [0x55963d] */
    SET_LO8(edx, U8(0x0055963Du, 0));
    /* 77EBB: mov edi, dword ptr [0x557df4] */
    edi = U32(0x00557DF4u, 0);
    /* 77EC1: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 77EC9: mov byte ptr [0x550354], dl */
    U8(0x00550354u, 0) = (uint8_t)(LO8(edx));
    /* 77ECF: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 77ED5: lea esi, [eax + 2] */
    esi = (eax + 0x2u);
    /* 77ED8: mov byte ptr [0x5502fa], 1 */
    U8(0x005502FAu, 0) = (uint8_t)(0x1u);
    /* 77EDF: mov byte ptr [0x5502fb], bl */
    U8(0x005502FBu, 0) = (uint8_t)(LO8(ebx));
    /* 77EE5: mov byte ptr [0x550359], 5 */
    U8(0x00550359u, 0) = (uint8_t)(0x5u);
    /* 77EEC: movss dword ptr [0x55034c], xmm0 */
    U32(0x0055034Cu, 0) = xm0.u[0];
    /* 77EF4: movss dword ptr [0x550350], xmm0 */
    U32(0x00550350u, 0) = xm0.u[0];
    /* 77EFC: mov byte ptr [0x550358], bl */
    U8(0x00550358u, 0) = (uint8_t)(LO8(ebx));
    /* 77F02: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
    /* 77F05: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 77F08: mov dword ptr [esi + edx], 0x10 */
    U32((esi + edx), 0) = (uint32_t)(0x10u);
    /* 77F0F: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 77F15: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 77F18: mov dword ptr [ecx + edx], 8 */
    U32((ecx + edx), 0) = (uint32_t)(0x8u);
    /* 77F1F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 77F20: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* 77F25: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 77F2A: mov ecx, dword ptr [0x464ad8] */
    ecx = U32(0x00464AD8u, 0);
    /* 77F30: movss xmm0, dword ptr [0x570110] */
    xm0.u[0] = U32(0x00570110u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 77F38: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 77F39: push 0x557a70 */
    esp -= 4;
    P_U32(esp, 0) = 0x557A70u;
    /* 77F3E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 77F3F: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 77F45: movss xmm0, dword ptr [0x3b236c] */
    xm0.u[0] = U32(0x003B236Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 77F4D: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* 77F52: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 77F58: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 77F5B: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 77F5F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 77F60: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 77F66: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 77F6C: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 77F72: movss xmm0, dword ptr [0x35c2bc] */
    xm0.u[0] = U32(0x0035C2BCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 77F7A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 77F7B: mov edx, 0x557a78 */
    edx = 0x557A78u;
    /* 77F80: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* 77F84: lea edi, [esp + 0x40] */
    edi = (esp + 0x40u);
    /* 77F88: mov dword ptr [0x550310], eax */
    U32(0x00550310u, 0) = (uint32_t)(eax);
    /* 77F8D: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 77F93: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 77F98: push 0xbf800000 */
    esp -= 4;
    P_U32(esp, 0) = 0xBF800000u;
    /* 77F9D: mov esi, 0x5502f0 */
    esi = 0x5502F0u;
    /* 77FA2: call 0xb9fb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9FB0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 77FA7: push 0xbf800000 */
    esp -= 4;
    P_U32(esp, 0) = 0xBF800000u;
    /* 77FAC: call 0xba460 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000BA460)(esi, P_U32(esp, 0));
    esp += 4;
    /* 77FB1: mov esi, dword ptr [0x464ad8] */
    esi = U32(0x00464AD8u, 0);
    /* 77FB7: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 77FB9: add esi, 0x48 */
    esi = lf_add(&fl, esi, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 77FBC: push 0x3ac6f8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC6F8u;
    /* 77FC1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 77FC2: call 0x243d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243D60)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 77FC7: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 77FCA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 77FCC: jne 0x7800f */
    if (CC_NE(fl)) goto L_7800F;
    /* 77FCE: movsx ecx, word ptr [0x4d239a] */
    ecx = SX16(U16(0x004D239Au, 0));
    /* 77FD5: mov eax, dword ptr [0x4d2398] */
    eax = U32(0x004D2398u, 0);
    /* 77FDA: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 77FDD: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 77FDF: mov ecx, dword ptr [0x4d239c] */
    ecx = U32(0x004D239Cu, 0);
    /* 77FE5: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 77FE7: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 77FE9: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 77FEB: mov dword ptr [0x4d2398], eax */
    U32(0x004D2398u, 0) = (uint32_t)(eax);
    /* 77FF0: mov dword ptr [0x4d239c], ecx */
    U32(0x004D239Cu, 0) = (uint32_t)(ecx);
    /* 77FF6: je 0x78006 */
    if (CC_E(fl)) goto L_78006;
    /* 77FF8: mov edi, 0x903 */
    edi = 0x903u;
    /* 77FFD: mov esi, edi */
    esi = edi;
    /* 77FFF: mov ebx, 1 */
    ebx = 0x1u;
    /* 78004: jmp 0x78053 */
    goto L_78053;
L_78006: ;
    /* 78006: mov edi, 0x8d5 */
    edi = 0x8D5u;
    /* 7800B: mov esi, edi */
    esi = edi;
    /* 7800D: jmp 0x78053 */
    goto L_78053;
L_7800F: ;
    /* 7800F: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 78011: push 0x3ac6f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC6F0u;
    /* 78016: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 78017: call 0x243d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243D60)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 7801C: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 7801F: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 78022: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 78024: mov edi, 0x8cc */
    edi = 0x8CCu;
    /* 78029: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7802A: jne 0x7803f */
    if (CC_NE(fl)) goto L_7803F;
    /* 7802C: call 0x243df1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00243DF1)(P_U32(esp, 0));
    /* 78031: mov esi, dword ptr [eax*4 + 0x38ffdc] */
    esi = U32((eax * 4 + 0x38FFDCu), 0);
    /* 78038: mov ebx, 3 */
    ebx = 0x3u;
    /* 7803D: jmp 0x78050 */
    goto L_78050;
L_7803F: ;
    /* 7803F: call 0x243df1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00243DF1)(P_U32(esp, 0));
    /* 78044: mov esi, dword ptr [eax*4 + 0x38ffbc] */
    esi = U32((eax * 4 + 0x38FFBCu), 0);
    /* 7804B: mov ebx, 2 */
    ebx = 0x2u;
L_78050: ;
    /* 78050: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_78053: ;
    /* 78053: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 78059: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 7805C: mov ecx, dword ptr [eax + edi*4] */
    ecx = U32((eax + edi * 4), 0);
    /* 7805F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 78060: mov eax, 5 */
    eax = 0x5u;
    /* 78065: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 7806A: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 7806F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 78070: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 78071: push 0x554d90 */
    esp -= 4;
    P_U32(esp, 0) = 0x554D90u;
    /* 78076: call 0xee1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000EE1C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 7807B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7807C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7807D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7807E: mov esp, ebp */
    esp = ebp;
    /* 78080: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 78081: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
