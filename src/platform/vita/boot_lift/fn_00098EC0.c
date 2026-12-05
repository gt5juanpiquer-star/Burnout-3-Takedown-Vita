/* 0x00098EC0 — elevado automáticamente de 347 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00099020(void);
extern void fn_000FB130(void);
extern void fn_001C2B50(void);
/* Ancho original en XMM6, argumento oculto de LTCG. */
typedef uint32_t (*lfs_text_measure_xmm6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float);
extern void fn_001C6C10(void);
extern void fn_001C6C80(void);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00098EC0(uint32_t eax)
{
    XB_COV(2251);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_98EC0: ;
    /* 98EC0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98EC1: mov ebp, esp */
    ebp = esp;
    /* 98EC3: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 98EC6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98EC7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98EC8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98EC9: mov esi, eax */
    esi = eax;
    /* 98ECB: call 0x99020 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00099020)(esi);
    /* 98ED0: mov al, byte ptr [0x554d2a] */
    SET_LO8(eax, U8(0x00554D2Au, 0));
    /* 98ED5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 98ED7: je 0x98f1f */
    if (CC_E(fl)) goto L_98F1F;
    /* 98ED9: movsx ecx, word ptr [0x554d28] */
    ecx = SX16(U16(0x00554D28u, 0));
    /* 98EE0: mov eax, dword ptr [0x554d50] */
    eax = U32(0x00554D50u, 0);
    /* 98EE5: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 98EE6: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* 98EEB: mov byte ptr [0x554d2a], 0 */
    U8(0x00554D2Au, 0) = (uint8_t)(0x0u);
    /* 98EF2: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 98EF7: mov eax, dword ptr [0x554d54] */
    eax = U32(0x00554D54u, 0);
    /* 98EFC: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 98EFE: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 98F00: je 0x98f19 */
    if (CC_E(fl)) goto L_98F19;
    /* 98F02: movsx ecx, word ptr [0x554d28] */
    ecx = SX16(U16(0x00554D28u, 0));
    /* 98F09: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* 98F0E: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    esp += 4;
    /* 98F13: mov dword ptr [0x554d54], edi */
    U32(0x00554D54u, 0) = (uint32_t)(edi);
L_98F19: ;
    /* 98F19: mov dword ptr [0x554d50], edi */
    U32(0x00554D50u, 0) = (uint32_t)(edi);
L_98F1F: ;
    /* 98F1F: mov edi, dword ptr [esi + 0xa8] */
    edi = U32((esi + 0xA8u), 0);
    /* 98F25: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 98F28: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* 98F2E: movss xmm6, dword ptr [0x405558] */
    xm6.u[0] = U32(0x00405558u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 98F36: subss xmm6, dword ptr [0x3984b8] */
    xm6.f[0] = xm6.f[0] - F32(0x003984B8u, 0);
    /* 98F3E: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 98F43: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 98F46: mov dword ptr [0x572150], eax */
    U32(0x00572150u, 0) = (uint32_t)(eax);
    /* 98F4B: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* 98F50: mov dword ptr [0x572160], eax */
    U32(0x00572160u, 0) = (uint32_t)(eax);
    /* 98F55: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 98F58: mov word ptr [0x572164], ax */
    U16(0x00572164u, 0) = (uint16_t)(LO16(eax));
    /* 98F5E: mov word ptr [0x572166], ax */
    U16(0x00572166u, 0) = (uint16_t)(LO16(eax));
    /* 98F64: movsx eax, word ptr [0x554d28] */
    eax = SX16(U16(0x00554D28u, 0));
    /* 98F6B: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* 98F70: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 98F78: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 98F7B: mov ebx, ecx */
    ebx = ecx;
    /* 98F7D: movss dword ptr [0x57215c], xmm0 */
    U32(0x0057215Cu, 0) = xm0.u[0];
    /* 98F85: movss xmm0, dword ptr [0x397900] */
    xm0.u[0] = U32(0x00397900u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 98F8D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98F8E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 98F8F: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* 98F94: mov byte ptr [0x554d2a], 1 */
    U8(0x00554D2Au, 0) = (uint8_t)(0x1u);
    /* 98F9B: mov byte ptr [0x554d2b], 0 */
    U8(0x00554D2Bu, 0) = (uint8_t)(0x0u);
    /* 98FA2: mov dword ptr [0x572154], edx */
    U32(0x00572154u, 0) = (uint32_t)(edx);
    /* 98FA8: movss dword ptr [0x572158], xmm0 */
    U32(0x00572158u, 0) = xm0.u[0];
    /* 98FB0: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 98FB5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 98FB7: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 98FB9: push 0x572150 */
    esp -= 4;
    P_U32(esp, 0) = 0x572150u;
    /* 98FBE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98FBF: push 0x557c40 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C40u;
    /* 98FC4: push 0x405548 */
    esp -= 4;
    P_U32(esp, 0) = 0x405548u;
    /* 98FC9: push 0x405540 */
    esp -= 4;
    P_U32(esp, 0) = 0x405540u;
    /* 98FCE: mov esi, eax */
    esi = eax;
    /* 98FD0: mov dword ptr [0x554d50], eax */
    U32(0x00554D50u, 0) = (uint32_t)(eax);
    /* 98FD5: call 0x1c2b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_text_measure_xmm6)fn_001C2B50)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), xm6.f[0]);
    esp += 28;
    /* 98FDA: movsx eax, word ptr [0x554d28] */
    eax = SX16(U16(0x00554D28u, 0));
    /* 98FE1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98FE2: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* 98FE7: mov dword ptr [0x554d54], 0 */
    U32(0x00554D54u, 0) = (uint32_t)(0x0u);
    /* 98FF1: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 98FF6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 98FF8: push 0x1b */
    esp -= 4;
    P_U32(esp, 0) = 0x1Bu;
    /* 98FFA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98FFB: mov ecx, 0x405558 */
    ecx = 0x405558u;
    /* 99000: mov edx, 0x4a3310 */
    edx = 0x4A3310u;
    /* 99005: mov esi, 0x405550 */
    esi = 0x405550u;
    /* 9900A: mov dword ptr [0x554d54], eax */
    U32(0x00554D54u, 0) = (uint32_t)(eax);
    /* 9900F: call 0xfb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FB130)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 99014: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 99015: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 99016: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 99017: mov esp, ebp */
    esp = ebp;
    /* 99019: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9901A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
