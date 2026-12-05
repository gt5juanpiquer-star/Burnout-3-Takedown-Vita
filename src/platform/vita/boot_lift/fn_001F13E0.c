/* 0x001F13E0 — elevado automáticamente de 56 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E2030(void);
extern void fn_001F1370(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001F13E0(uint32_t a_s0)
{
    XB_COV(4845);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1F13E0: ;
    /* 1F13E0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F13E1: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1F13E5: mov cx, word ptr [esi + 0xe] */
    SET_LO16(ecx, U16((esi + 0xEu), 0));
    /* 1F13E9: movsx edx, cx */
    edx = SX16(LO16(ecx));
    /* 1F13EC: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F13ED: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F13EF: mov eax, 1 */
    eax = 0x1u;
    /* 1F13F4: jg 0x1f1411 */
    if (CC_G(fl)) goto L_1F1411;
    /* 1F13F6: mov eax, dword ptr [esi + 0x58] */
    eax = U32((esi + 0x58u), 0);
    /* 1F13F9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F13FB: je 0x1f1406 */
    if (CC_E(fl)) goto L_1F1406;
    /* 1F13FD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F13FE: call 0x1e2030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E2030)(P_U32(esp, 0));
    /* 1F1403: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1F1406: ;
    /* 1F1406: dec word ptr [esi + 0xe] */
    { uint32_t lf_c = fl.cf;
      U16((esi + 0xEu), 0) = (uint16_t)(lf_dec(&fl, U16((esi + 0xEu), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 1F140A: call 0x1f1370 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001F1370)(esi);
    /* 1F140F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F1410: ret  */
    goto Lret;
L_1F1411: ;
    /* 1F1411: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F1412: mov word ptr [esi + 0xe], cx */
    U16((esi + 0xEu), 0) = (uint16_t)(LO16(ecx));
    /* 1F1416: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F1417: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
