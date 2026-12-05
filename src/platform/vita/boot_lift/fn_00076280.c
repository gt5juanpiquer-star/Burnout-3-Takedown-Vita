/* 0x00076280 — elevado automáticamente de 253 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_ebx; /*HIDOUT*/
extern void fn_00017CC0(void);
extern void fn_00063870(void);
extern void fn_00076380(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00076280(uint32_t esi)
{
    XB_COV(1935);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = xb_ho_ebx; /*HIDOUT*/
    uint32_t ebp = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_76280: ;
    /* 76280: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* 76285: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 76288: cmp eax, 0x55a34c */
    (void)lf_sub(&fl, eax, 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 7628D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7628E: jne 0x762a1 */
    if (CC_NE(fl)) goto L_762A1;
    /* 76290: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 76295: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 7629A: mov byte ptr [0x55963d], 0 */
    U8(0x0055963Du, 0) = (uint8_t)(0x0u);
L_762A1: ;
    /* 762A1: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 762A4: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 762A6: lea edi, [esp + 8] */
    edi = (esp + 0x8u);
    /* 762AA: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 762AF: mov dword ptr [0x557e30], esi */
    U32(0x00557E30u, 0) = (uint32_t)(esi);
    /* 762B5: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 762BC: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 762C4: mov dword ptr [0x557e24], 0 */
    U32(0x00557E24u, 0) = (uint32_t)(0x0u);
    /* 762CE: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 762D3: mov eax, edi */
    eax = edi;
    /* 762D5: mov edx, 4 */
    edx = 0x4u;
    /* 762DA: lea ebx, [ebx] */
    ebx = (ebx);
L_762E0: ;
    /* 762E0: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 762E2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 762E4: je 0x762f6 */
    if (CC_E(fl)) goto L_762F6;
    /* 762E6: movss xmm0, dword ptr [0x4ae5c0] */
    xm0.u[0] = U32(0x004AE5C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 762EE: movss dword ptr [ecx + 0x184], xmm0 */
    U32((ecx + 0x184u), 0) = xm0.u[0];
L_762F6: ;
    /* 762F6: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 762F9: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 762FA: jne 0x762e0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_762E0; }
    /* 762FC: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 762FE: lea edi, [esp + 8] */
    edi = (esp + 0x8u);
    /* 76302: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 76307: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 7630C: mov eax, edi */
    eax = edi;
    /* 7630E: mov edx, 4 */
    edx = 0x4u;
L_76313: ;
    /* 76313: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 76315: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 76317: je 0x76329 */
    if (CC_E(fl)) goto L_76329;
    /* 76319: movss xmm0, dword ptr [0x4ae5c0] */
    xm0.u[0] = U32(0x004AE5C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 76321: movss dword ptr [ecx + 0x184], xmm0 */
    U32((ecx + 0x184u), 0) = xm0.u[0];
L_76329: ;
    /* 76329: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 7632C: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7632D: jne 0x76313 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_76313; }
    /* 7632F: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 76334: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 7633A: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 7633C: call dword ptr [edx + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x94u), 0))(ecx);
    /* 76342: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 76344: jne 0x76362 */
    if (CC_NE(fl)) goto L_76362;
    /* 76346: movss xmm0, dword ptr [0x4ae5c0] */
    xm0.u[0] = U32(0x004AE5C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7634E: addss xmm0, dword ptr [0x3b1a4c] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A4Cu, 0);
    /* 76356: movss dword ptr [esi + 8], xmm0 */
    U32((esi + 0x8u), 0) = xm0.u[0];
    /* 7635B: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 7635D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7635E: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 76361: ret  */
    goto Lret;
L_76362: ;
    /* 76362: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7636A: mov eax, esi */
    eax = esi;
    /* 7636C: movss dword ptr [esi + 8], xmm0 */
    U32((esi + 0x8u), 0) = xm0.u[0];
    /* 76371: call 0x76380 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00076380)(eax);
    /* 76376: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 76378: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 76379: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 7637C: ret  */
    goto Lret;
Lret:
    xb_ho_ebx = ebx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
