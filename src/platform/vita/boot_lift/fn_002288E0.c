/* 0x002288E0 — elevado automáticamente de 176 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002298E0(void);
extern void fn_00229B80(void);
extern void fn_0022A020(void);
extern void fn_0022A080(void);
extern void fn_0022A0B0(void);
extern void fn_0022A0C0(void);
extern void fn_0022A110(void);
typedef float (*lfs_float_u)(uint32_t);
typedef float (*lfs_float_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002288E0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6078);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 192 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_2288E0: ;
    /* 2288E0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2288E1: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 2288E5: mov eax, dword ptr [ebx + 0x2c] */
    eax = U32((ebx + 0x2Cu), 0);
    /* 2288E8: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 2288EB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2288EC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2288ED: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 2288F1: mov edx, dword ptr [esi + 0x38] */
    edx = U32((esi + 0x38u), 0);
    /* 2288F4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2288F5: lea ebp, [ebx + 0x2c] */
    ebp = (ebx + 0x2Cu);
    /* 2288F8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2288F9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2288FA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2288FB: call 0x22a0c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0022A0C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 228900: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 228904: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228905: lea ecx, [ebx + 4] */
    ecx = (ebx + 0x4u);
    /* 228908: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228909: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* 22890C: mov ecx, dword ptr [esi + 0x38] */
    ecx = U32((esi + 0x38u), 0);
    /* 22890F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228910: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228911: call 0x22a110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0022A110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 228916: mov edx, dword ptr [ebx + 0x28] */
    edx = U32((ebx + 0x28u), 0);
    /* 228919: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22891A: call 0x22a020 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0022A020)(eax, P_U32(esp, 0));
    /* 22891F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228920: mov dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(eax);
    /* 228923: call 0x22a080 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_0022A080)(P_U32(esp, 0)));
    /* 228928: fst dword ptr [esp + 0x40] */
    P_U32((esp + 0x40u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22892C: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 22892F: fstp dword ptr [ebx + 0x28] */
    U32((ebx + 0x28u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 228932: mov ecx, dword ptr [esi + 0x38] */
    ecx = U32((esi + 0x38u), 0);
    /* 228935: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* 228939: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22893A: mov eax, dword ptr [esi + 0x3c] */
    eax = U32((esi + 0x3Cu), 0);
    /* 22893D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22893E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22893F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228940: call 0x22a0b0 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u_u_u)fn_0022A0B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)));
    /* 228945: fstp dword ptr [ebx] */
    U32((ebx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 228947: mov ecx, dword ptr [ebx + 0x50] */
    ecx = U32((ebx + 0x50u), 0);
    /* 22894A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22894B: call 0x2298e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002298E0)(P_U32(esp, 0));
    /* 228950: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 228952: lea eax, [ebx + 0x54] */
    eax = (ebx + 0x54u);
    /* 228955: mov esi, eax */
    esi = eax;
    /* 228957: lea edi, [ebx + 0x84] */
    edi = (ebx + 0x84u);
    /* 22895D: mov ecx, 0xc */
    ecx = 0xCu;
    /* 228962: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 228964: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 228967: mov ecx, dword ptr [esp + 0x4c] */
    ecx = P_U32((esp + 0x4Cu), 0);
    /* 22896B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22896C: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 22896E: add ecx, 0xc */
    ecx = lf_add(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 228971: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228972: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228973: call 0x229b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00229B80)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 228978: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 22897B: mov eax, dword ptr [esp + 0x60] */
    eax = P_U32((esp + 0x60u), 0);
    /* 22897F: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 228982: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 228983: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 228984: mov dword ptr [eax + 0x38], edx */
    U32((eax + 0x38u), 0) = (uint32_t)(edx);
    /* 228987: mov ecx, dword ptr [ebx + 0x28] */
    ecx = U32((ebx + 0x28u), 0);
    /* 22898A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22898B: mov dword ptr [eax + 0x3c], ecx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 22898E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22898F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
