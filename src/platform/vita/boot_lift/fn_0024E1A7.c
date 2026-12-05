/* 0x0024E1A7 — elevado automáticamente de 112 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024E101(void);
extern void fn_0024E154(void);
extern void fn_0024F648(void);
extern void fn_0024FE5F(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0024E1A7(uint32_t ecx)
{
    XB_COV(6644);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_24E1A7: ;
    /* 24E1A7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E1A8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E1A9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E1AA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E1AB: mov esi, ecx */
    esi = ecx;
    /* 24E1AD: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 24E1B3: push 0x4209f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4209F0u;
    /* 24E1B8: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 24E1BA: call dword ptr [0x36bc84] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC84u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 24E1C0: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 24E1C2: lea edi, [esi + 0x28] */
    edi = (esi + 0x28u);
    /* 24E1C5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_24E1C6: ;
    /* 24E1C6: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 24E1C8: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24E1CA: je 0x24e1da */
    if (CC_E(fl)) goto L_24E1DA;
    /* 24E1CC: push dword ptr [0x3751f8] */
    { uint32_t lf_v = U32(0x003751F8u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E1D2: call 0x24f648 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F648)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 24E1D7: and dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_24E1DA: ;
    /* 24E1DA: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 24E1DD: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24E1DE: jne 0x24e1c6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_24E1C6; }
    /* 24E1E0: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 24E1E2: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 24E1E8: mov ecx, esi */
    ecx = esi;
    /* 24E1EA: call 0x24e101 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024E101)(ecx);
    /* 24E1EF: mov ecx, dword ptr [esi + 0x38] */
    ecx = U32((esi + 0x38u), 0);
    /* 24E1F2: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24E1F4: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24E1F6: je 0x24e202 */
    if (CC_E(fl)) goto L_24E202;
    /* 24E1F8: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 24E1FA: call 0x24e154 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024E154)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 24E1FF: mov dword ptr [esi + 0x38], edi */
    U32((esi + 0x38u), 0) = (uint32_t)(edi);
L_24E202: ;
    /* 24E202: mov dword ptr [0x420a4c], edi */
    U32(0x00420A4Cu, 0) = (uint32_t)(edi);
    /* 24E208: mov dword ptr [0x420a34], edi */
    U32(0x00420A34u, 0) = (uint32_t)(edi);
    /* 24E20E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24E20F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24E210: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 24E211: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24E212: jmp 0x24fe5f */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024FE5F)();
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
