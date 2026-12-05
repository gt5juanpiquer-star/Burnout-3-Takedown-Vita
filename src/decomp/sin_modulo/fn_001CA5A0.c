// @difftest args=ebx:ptr,edi:u32 ret=u8 calls=fn_001F7B90:s0:u8 virtuales=t1 zonas=16 cases=1500 min=150 finitos=1
/* 0x001CA5A0 — elevado automáticamente de 63 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 63 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint8_t (*lfs_uint8_t_u)(uint32_t);

uint8_t fn_001CA5A0(uint32_t ebx, uint32_t edi)
{
    XB_COV(1091);
    XB_SIN_ENT("fn_001CA5A0"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 112 - 4;
    U32(esp, 0) = 0;
    /* 1CA5A0: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1CA5A1: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA5A3: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA5A5: mov dword ptr [ebx + 8], edi */
    U32((ebx + 0x8u), 0) = (uint32_t)(edi);
    /* 1CA5A8: jbe 0x1ca5be */
    if (CC_BE(fl)) goto L_1CA5BE;
    /* 1CA5AA: lea ebx, [ebx] */
    ebx = (ebx);
L_1CA5B0:
    /* 1CA5B0: mov ecx, dword ptr [ebx + esi*4] */
    ecx = U32((ebx + esi * 4), 0);
    /* 1CA5B3: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1CA5B5: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1CA5B6: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    XFNV(lfn2, U32((eax + 0x4u), 0))(ecx, U32(esp, 0));
    esp += 4;
    /* 1CA5B9: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CA5BA: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA5BC: jb 0x1ca5b0 */
    if (CC_B(fl)) goto L_1CA5B0;
L_1CA5BE:
    /* 1CA5BE: cmp dword ptr [ebx + 8], 1 */
    (void)lf_sub(&fl, U32((ebx + 0x8u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA5C2: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CA5C3: jne 0x1ca5d2 */
    if (CC_NE(fl)) goto L_1CA5D2;
    /* 1CA5C5: push 2 */
    esp -= 4;
    U32(esp, 0) = 0x2u;
    /* 1CA5C7: call 0x1f7b90 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_001F7B90)(U32(esp, 0)));
    /* 1CA5CC: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA5CF: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1CA5D1: ret  */
    goto Lret;
L_1CA5D2:
    /* 1CA5D2: push 3 */
    esp -= 4;
    U32(esp, 0) = 0x3u;
    /* 1CA5D4: call 0x1f7b90 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_001F7B90)(U32(esp, 0)));
    /* 1CA5D9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA5DC: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1CA5DE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}
