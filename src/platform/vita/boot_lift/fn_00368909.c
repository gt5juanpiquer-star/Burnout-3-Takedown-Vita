/* 0x00368909 — elevado automáticamente de 68 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0036690D(void);
extern void fn_00367DE7(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00368909(uint32_t ecx, uint32_t edx)
{
    XB_COV(8758);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_368909: ;
    /* 368909: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36890A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36890B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36890C: mov esi, edx */
    esi = edx;
    /* 36890E: mov ebp, dword ptr [esi + 0x10] */
    ebp = U32((esi + 0x10u), 0);
    /* 368911: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 368912: mov edi, ecx */
    edi = ecx;
    /* 368914: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 36891A: mov edx, ebp */
    edx = ebp;
    /* 36891C: mov ecx, edi */
    ecx = edi;
    /* 36891E: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 368920: call 0x367de7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00367DE7)(ecx, edx);
    /* 368925: mov edx, ebp */
    edx = ebp;
    /* 368927: mov ecx, edi */
    ecx = edi;
    /* 368929: call 0x36690d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0036690D)(ecx, edx);
    /* 36892E: lea eax, [edi + 0x434] */
    eax = (edi + 0x434u);
    /* 368934: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 368936: mov dword ptr [esi + 0x14], ecx */
    U32((esi + 0x14u), 0) = (uint32_t)(ecx);
    /* 368939: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 36893B: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 36893D: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 368943: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 368944: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 368945: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 368946: mov eax, 0x40000000 */
    eax = 0x40000000u;
    /* 36894B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 36894C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
