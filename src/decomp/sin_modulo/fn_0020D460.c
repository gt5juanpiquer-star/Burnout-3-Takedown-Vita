// @difftest args=s0:ptr ret=void calls=fn_001F5FC0:s0,s1|fn_0020B940:eax,s0|fn_002F45B7:s0:pop zonas=16 cases=1500 min=150 finitos=1
/* 0x0020D460 — elevado automáticamente de 116 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_001F5FC0(uint32_t, uint32_t);
extern uint32_t fn_0020B940(uint32_t, uint32_t);
extern uint32_t fn_002F45B7(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

void fn_0020D460(uint32_t a_s0)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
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
    esp = lf_base + 352 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
L_20D460: ;
    /* 20D460: mov eax, dword ptr [esp + 4] */
    eax = U32((esp + 0x4u), 0);
    /* 20D464: mov ecx, dword ptr [eax + 0x28] */
    ecx = U32((eax + 0x28u), 0);
    /* 20D467: test ecx, 0x68000 */
    (void)lf_logic(&fl, ecx & 0x68000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D46D: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 20D46E: lea esi, [eax + 0x28] */
    esi = (eax + 0x28u);
    /* 20D471: je 0x20d481 */
    if (CC_E(fl)) goto L_20D481;
    /* 20D473: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 20D474: push 0x20d400 */
    esp -= 4;
    U32(esp, 0) = 0x20D400u;
    /* 20D479: call 0x1f5fc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001F5FC0)(U32(esp, 0), U32(esp, 4));
    /* 20D47E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_20D481: ;
    /* 20D481: mov eax, dword ptr [esi + 0x7c] */
    eax = U32((esi + 0x7Cu), 0);
    /* 20D484: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20D486: je 0x20d498 */
    if (CC_E(fl)) goto L_20D498;
    /* 20D488: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 20D48A: and eax, 0xffffbfff */
    eax = lf_logic(&fl, eax & 0xFFFFBFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 20D48F: mov dword ptr [esi + 0x7c], 0 */
    U32((esi + 0x7Cu), 0) = (uint32_t)(0x0u);
    /* 20D496: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
L_20D498: ;
    /* 20D498: push -1 */
    esp -= 4;
    U32(esp, 0) = 0xFFFFFFFFu;
    /* 20D49A: mov eax, esi */
    eax = esi;
    /* 20D49C: call 0x20b940 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020B940)(eax, U32(esp, 0));
    /* 20D4A1: mov eax, dword ptr [esi + 0x94] */
    eax = U32((esi + 0x94u), 0);
    /* 20D4A7: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D4AA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20D4AC: mov dword ptr [esi + 0x8c], 0 */
    U32((esi + 0x8Cu), 0) = (uint32_t)(0x0u);
    /* 20D4B6: je 0x20d4c8 */
    if (CC_E(fl)) goto L_20D4C8;
    /* 20D4B8: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 20D4B9: call 0x2f45b7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F45B7)(U32(esp, 0));
    esp += 4;
    /* 20D4BE: mov dword ptr [esi + 0x94], 0 */
    U32((esi + 0x94u), 0) = (uint32_t)(0x0u);
L_20D4C8: ;
    /* 20D4C8: mov esi, dword ptr [esi + 0x90] */
    esi = U32((esi + 0x90u), 0);
    /* 20D4CE: dec word ptr [esi + 2] */
    { uint32_t lf_c = fl.cf;
      U16((esi + 0x2u), 0) = (uint16_t)(lf_dec(&fl, U16((esi + 0x2u), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 20D4D2: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20D4D3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
