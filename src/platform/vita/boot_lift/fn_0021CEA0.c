/* 0x0021CEA0 — elevado automáticamente de 120 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00243C30(void);
extern void fn_00243E80(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0021CEA0(uint32_t eax, uint32_t edx, uint32_t edi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5873);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(2960), esp;
    uint32_t ecx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 2960 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_21CEA0: ;
    /* 21CEA0: sub esp, 0x100 */
    esp = lf_sub(&fl, esp, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 21CEA6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21CEA7: mov ebp, dword ptr [esp + 0x108] */
    ebp = P_U32((esp + 0x108u), 0);
    /* 21CEAE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21CEAF: push 0xfe */
    esp -= 4;
    P_U32(esp, 0) = 0xFEu;
    /* 21CEB4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21CEB5: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 21CEB9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21CEBA: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21CEBF: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 21CEC3: push 0x2f */
    esp -= 4;
    P_U32(esp, 0) = 0x2Fu;
    /* 21CEC5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21CEC6: call 0x243e80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00243E80)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21CECB: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 21CECE: mov esi, eax */
    esi = eax;
    /* 21CED0: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21CED2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21CED3: jne 0x21ceef */
    if (CC_NE(fl)) goto L_21CEEF;
    /* 21CED5: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 21CED9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21CEDA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21CEDB: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21CEE0: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 21CEE3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21CEE4: mov byte ptr [edi], 0 */
    U8((edi), 0) = (uint8_t)(0x0u);
    /* 21CEE7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21CEE8: add esp, 0x100 */
    esp = lf_add(&fl, esp, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 21CEEE: ret  */
    goto Lret;
L_21CEEF: ;
    /* 21CEEF: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 21CEF3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21CEF4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21CEF5: mov byte ptr [esi], 0 */
    U8((esi), 0) = (uint8_t)(0x0u);
    /* 21CEF8: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21CEFD: mov edx, dword ptr [esp + 0x11c] */
    edx = P_U32((esp + 0x11Cu), 0);
    /* 21CF04: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21CF05: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21CF06: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21CF07: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21CF0C: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 21CF0F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21CF10: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21CF11: add esp, 0x100 */
    esp = lf_add(&fl, esp, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 21CF17: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
