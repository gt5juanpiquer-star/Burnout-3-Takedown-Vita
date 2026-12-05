/* 0x00362B92 — elevado automáticamente de 117 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003610DC(void);
extern void fn_00361105(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00362B92(uint32_t esi)
{
    XB_COV(8679);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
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
L_362B92: ;
    /* 362B92: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 362B93: mov ebp, esp */
    ebp = esp;
    /* 362B95: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 362B96: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 362B99: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 362B9A: mov ebx, dword ptr [esi + 0x2c] */
    ebx = U32((esi + 0x2Cu), 0);
    /* 362B9D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 362B9E: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 362BA0: lea edi, [esi + 0x40] */
    edi = (esi + 0x40u);
    /* 362BA3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 362BA4: mov ecx, edi */
    ecx = edi;
    /* 362BA6: call 0x3610dc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003610DC)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 362BAB: mov ecx, dword ptr [esi + 0x24] */
    ecx = U32((esi + 0x24u), 0);
    /* 362BAE: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 362BB1: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 362BB4: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 362BB6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 362BB7: mov ecx, edi */
    ecx = edi;
    /* 362BB9: call 0x361105 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00361105)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 362BBE: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 362BC1: mov edx, dword ptr [esi + 0x38] */
    edx = U32((esi + 0x38u), 0);
    /* 362BC4: and dword ptr [esi + 0x58], 0 */
    U32((esi + 0x58u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x58u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 362BC8: add ecx, dword ptr [ebp - 4] */
    ecx = lf_add(&fl, ecx, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 362BCB: mov dword ptr [esi + 0x5c], eax */
    U32((esi + 0x5Cu), 0) = (uint32_t)(eax);
    /* 362BCE: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 362BD1: add eax, dword ptr [esi + 0x30] */
    eax = lf_add(&fl, eax, U32((esi + 0x30u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 362BD4: imul eax, dword ptr [esi + 4] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((esi + 0x4u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 362BD8: add eax, dword ptr [esi + 8] */
    eax = lf_add(&fl, eax, U32((esi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 362BDB: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 362BDD: add eax, dword ptr [esi] */
    eax = lf_add(&fl, eax, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 362BDF: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 362BE1: je 0x362c03 */
    if (CC_E(fl)) goto L_362C03;
    /* 362BE3: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
L_362BE6: ;
    /* 362BE6: mov bl, byte ptr [eax] */
    SET_LO8(ebx, U8((eax), 0));
    /* 362BE8: mov edx, dword ptr [esi + 0x5c] */
    edx = U32((esi + 0x5Cu), 0);
    /* 362BEB: mov byte ptr [ecx + edx], bl */
    U8((ecx + edx), 0) = (uint8_t)(LO8(ebx));
    /* 362BEE: mov edx, dword ptr [edi + 0x10] */
    edx = U32((edi + 0x10u), 0);
    /* 362BF1: mov ebx, dword ptr [edi + 0x1c] */
    ebx = U32((edi + 0x1Cu), 0);
    /* 362BF4: sub ebx, edx */
    ebx = lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 362BF6: and ebx, edx */
    ebx = lf_logic(&fl, ebx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 362BF8: mov dword ptr [edi + 0x1c], ebx */
    U32((edi + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 362BFB: add eax, dword ptr [esi + 4] */
    eax = lf_add(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 362BFE: dec dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 362C01: jne 0x362be6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_362BE6; }
L_362C03: ;
    /* 362C03: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 362C04: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 362C05: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 362C06: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
