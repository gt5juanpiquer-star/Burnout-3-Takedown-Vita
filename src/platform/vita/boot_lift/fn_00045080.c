/* 0x00045080 — elevado automáticamente de 128 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0002DEF0(void);
extern void fn_0003B8C0(void);
extern void fn_00045520(void);
extern void fn_00045600(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00045080(uint32_t ebx)
{
    XB_COV(1578);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
L_45080: ;
    /* 45080: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 45081: mov esi, dword ptr [0x4d23a0] */
    esi = U32(0x004D23A0u, 0);
    /* 45087: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 45088: push 0x54f580 */
    esp -= 4;
    P_U32(esp, 0) = 0x54F580u;
    /* 4508D: call 0x2def0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002DEF0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 45092: mov dword ptr [0x54f58c], eax */
    U32(0x0054F58Cu, 0) = (uint32_t)(eax);
    /* 45097: call 0x3b8c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0003B8C0)();
    /* 4509C: mov edi, dword ptr [ebx + 0x8b0c] */
    edi = U32((ebx + 0x8B0Cu), 0);
    /* 450A2: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 450A4: jle 0x450f9 */
    if (CC_LE(fl)) goto L_450F9;
    /* 450A6: lea esi, [ebx + 0x8a8c] */
    esi = (ebx + 0x8A8Cu);
    /* 450AC: push 0x54f560 */
    esp -= 4;
    P_U32(esp, 0) = 0x54F560u;
    /* 450B1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 450B2: mov edx, edi */
    edx = edi;
    /* 450B4: call 0x45600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00045600)(edx, P_U32(esp, 0), P_U32(esp, 4));
    /* 450B9: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 450BC: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 450BE: jle 0x450f9 */
    if (CC_LE(fl)) goto L_450F9;
    /* 450C0: mov edx, edi */
    edx = edi;
L_450C2: ;
    /* 450C2: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 450C4: mov cx, 1 */
    SET_LO16(ecx, 0x1u);
    /* 450C8: sub cx, word ptr [eax + 0x12] */
    SET_LO16(ecx, lf_sub(&fl, LO16(ecx), U16((eax + 0x12u), 0), 0xFFFFu, 0x8000u));
    /* 450CC: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 450CF: mov word ptr [eax + 0x12], cx */
    U16((eax + 0x12u), 0) = (uint16_t)(LO16(ecx));
    /* 450D3: movsx ecx, cx */
    ecx = SX16(LO16(ecx));
    /* 450D6: imul ecx, ecx, 0x210 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x210u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 450DC: lea edi, [ecx + eax + 0x20] */
    edi = (ecx + eax + 0x20u);
    /* 450E0: mov dword ptr [eax + 0x440], edi */
    U32((eax + 0x440u), 0) = (uint32_t)(edi);
    /* 450E6: mov edi, eax */
    edi = eax;
    /* 450E8: sub edi, ecx */
    edi = lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 450EA: add edi, 0x230 */
    edi = lf_add(&fl, edi, 0x230u, 0xFFFFFFFFu, 0x80000000u);
    /* 450F0: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 450F1: mov dword ptr [eax + 0x444], edi */
    U32((eax + 0x444u), 0) = (uint32_t)(edi);
    /* 450F7: jne 0x450c2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_450C2; }
L_450F9: ;
    /* 450F9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 450FA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 450FB: jmp 0x45520 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00045520)();
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
