/* 0x00366A3C — elevado automáticamente de 103 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00366897(void);
extern void fn_0036690D(void);
extern void fn_00367B2E(void);
extern void fn_00367DE7(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00366A3C(uint32_t ecx, uint32_t edx)
{
    XB_COV(8744);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_366A3C: ;
    /* 366A3C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 366A3D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 366A3E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 366A3F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 366A40: mov edi, edx */
    edi = edx;
    /* 366A42: mov esi, dword ptr [edi + 0x10] */
    esi = U32((edi + 0x10u), 0);
    /* 366A45: mov ebp, ecx */
    ebp = ecx;
    /* 366A47: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 366A4D: or byte ptr [esi + 0x10], 0x10 */
    U8((esi + 0x10u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x10u), 0) | 0x10u, 0xFFu, 0x80u));
    /* 366A51: mov edx, esi */
    edx = esi;
    /* 366A53: mov ecx, ebp */
    ecx = ebp;
    /* 366A55: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 366A57: call 0x366897 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00366897)(ecx, edx);
    /* 366A5C: mov al, byte ptr [esi + 0x11] */
    SET_LO8(eax, U8((esi + 0x11u), 0));
    /* 366A5F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 366A61: je 0x366a72 */
    if (CC_E(fl)) goto L_366A72;
    /* 366A63: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 366A65: je 0x366a72 */
    if (CC_E(fl)) goto L_366A72;
    /* 366A67: mov edx, esi */
    edx = esi;
    /* 366A69: mov ecx, ebp */
    ecx = ebp;
    /* 366A6B: call 0x367de7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00367DE7)(ecx, edx);
    /* 366A70: jmp 0x366a7b */
    goto L_366A7B;
L_366A72: ;
    /* 366A72: mov edx, esi */
    edx = esi;
    /* 366A74: mov ecx, ebp */
    ecx = ebp;
    /* 366A76: call 0x367b2e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00367B2E)(ecx, edx);
L_366A7B: ;
    /* 366A7B: mov edx, esi */
    edx = esi;
    /* 366A7D: mov ecx, ebp */
    ecx = ebp;
    /* 366A7F: call 0x36690d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0036690D)(ecx, edx);
    /* 366A84: lea eax, [ebp + 0x434] */
    eax = (ebp + 0x434u);
    /* 366A8A: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 366A8C: mov dword ptr [edi + 0x14], ecx */
    U32((edi + 0x14u), 0) = (uint32_t)(ecx);
    /* 366A8F: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 366A91: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 366A93: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 366A99: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 366A9A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 366A9B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 366A9C: mov eax, 0x40000000 */
    eax = 0x40000000u;
    /* 366AA1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 366AA2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
