/* 0x000CF900 — elevado automáticamente de 294 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00075BC0(void);
extern void fn_000CDB70(void);
extern void fn_000CFA30(void);
extern void fn_001B3000(void);
extern void fn_001C3B10(void);
extern void fn_001C48D0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000CF900(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(2671);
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
    esp = lf_base + 448 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_CF900: ;
    /* CF900: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF901: mov ebp, esp */
    ebp = esp;
    /* CF903: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* CF906: sub esp, 0x64 */
    esp = lf_sub(&fl, esp, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* CF909: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF90A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF90B: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* CF90E: mov al, byte ptr [esi + 0x81] */
    SET_LO8(eax, U8((esi + 0x81u), 0));
    /* CF914: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CF916: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF917: je 0xcfa1f */
    if (CC_E(fl)) goto L_CFA1F;
    /* CF91D: lea edi, [esi + 0x50] */
    edi = (esi + 0x50u);
    /* CF920: mov eax, 0x4a3760 */
    eax = 0x4A3760u;
    /* CF925: mov ecx, edi */
    ecx = edi;
    /* CF927: call 0xcdb70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000CDB70)(eax, ecx);
    /* CF92C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CF92E: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* CF931: je 0xcf945 */
    if (CC_E(fl)) goto L_CF945;
    /* CF933: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
    /* CF936: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* CF939: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF93A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF93B: lea eax, [esi + 0x50] */
    eax = (esi + 0x50u);
    /* CF93E: call 0xcfa30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000CFA30)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* CF943: jmp 0xcf956 */
    goto L_CF956;
L_CF945: ;
    /* CF945: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* CF948: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF949: mov eax, edi */
    eax = edi;
    /* CF94B: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
    /* CF94E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF94F: mov ecx, edi */
    ecx = edi;
    /* CF951: call 0x1c48d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001C48D0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
L_CF956: ;
    /* CF956: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* CF958: mov edx, dword ptr [ebx + 4] */
    edx = U32((ebx + 0x4u), 0);
    /* CF95B: movss xmm0, dword ptr [esi + 0x70] */
    xm0.u[0] = U32((esi + 0x70u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CF960: mov al, byte ptr [esi + 0x80] */
    SET_LO8(eax, U8((esi + 0x80u), 0));
    /* CF966: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* CF969: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* CF96C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CF96E: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* CF972: addss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x18u), 0);
    /* CF978: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF979: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* CF97F: movss xmm0, dword ptr [esi + 0x74] */
    xm0.u[0] = U32((esi + 0x74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CF984: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* CF988: addss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x20u), 0);
    /* CF98E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF98F: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* CF995: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF996: je 0xcf9a3 */
    if (CC_E(fl)) goto L_CF9A3;
    /* CF998: lea eax, [esi + 0x68] */
    eax = (esi + 0x68u);
    /* CF99B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF99C: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* CF9A0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF9A1: jmp 0xcf9ac */
    goto L_CF9AC;
L_CF9A3: ;
    /* CF9A3: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* CF9A6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF9A7: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* CF9AB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_CF9AC: ;
    /* CF9AC: call 0x1c3b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001C3B10)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* CF9B1: movss xmm0, dword ptr [esi + 0x78] */
    xm0.u[0] = U32((esi + 0x78u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CF9B6: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* CF9B9: ucomiss xmm0, dword ptr [0x3b1a80] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A80u, 0));
    /* CF9C0: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* CF9C1: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* CF9C4: jnp 0xcfa1f */
    if (CC_NP(fl)) goto L_CFA1F;
    /* CF9C6: addss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x18u), 0);
    /* CF9CC: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* CF9D2: movss xmm0, dword ptr [esi + 0x7c] */
    xm0.u[0] = U32((esi + 0x7Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CF9D7: addss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x1Cu), 0);
    /* CF9DD: mov ecx, esi */
    ecx = esi;
    /* CF9DF: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* CF9E3: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* CF9E9: call 0x75bc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00075BC0)(eax, ecx);
    /* CF9EE: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* CF9F2: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* CF9F4: mov eax, ecx */
    eax = ecx;
    /* CF9F6: mov edx, 0x3aca90 */
    edx = 0x3ACA90u;
    /* CF9FB: mov dword ptr [esp + 0x6c], ecx */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(ecx);
    /* CF9FF: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* CFA04: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* CFA07: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CFA0A: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* CFA0E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CFA0F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CFA10: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CFA11: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CFA12: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* CFA16: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CFA17: call 0x1c3b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001C3B10)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* CFA1C: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
L_CFA1F: ;
    /* CFA1F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* CFA20: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CFA21: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* CFA22: mov esp, ebp */
    esp = ebp;
    /* CFA24: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CFA25: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
