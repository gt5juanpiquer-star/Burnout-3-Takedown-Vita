// @difftest args=esi:k00500000 ret=u8 calls=fn_001CDB20:s0:pop campos=a0+0x2DE8:ptr,a0+0x4F0:ptr zonas=16 cases=1500 min=150 finitos=1
/* 0x001CA960 — elevado automáticamente de 123 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 123 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef void (*lfs_void_u)(uint32_t);

uint8_t fn_001CA960(uint32_t esi)
{
    XB_COV(1095);
    XB_SIN_ENT("fn_001CA960"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    U32(esp, 0) = 0;
    /* 1CA960: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 1CA961: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 1CA962: lea eax, [esi + 0x534] */
    eax = (esi + 0x534u);
    /* 1CA968: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1CA969: call 0x1cdb20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001CDB20)(U32(esp, 0));
    esp += 4;
    /* 1CA96E: mov eax, dword ptr [esi + 0x4f8] */
    eax = U32((esi + 0x4F8u), 0);
    /* 1CA974: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA976: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA978: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA97A: jle 0x1ca9a1 */
    if (CC_LE(fl)) goto L_1CA9A1;
    /* 1CA97C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA97E: mov edi, edi */
    edi = edi;
L_1CA980:
    /* 1CA980: mov edi, dword ptr [esi + 0x4f0] */
    edi = U32((esi + 0x4F0u), 0);
    /* 1CA986: mov dword ptr [eax + edi], edx */
    U32((eax + edi), 0) = (uint32_t)(edx);
    /* 1CA989: mov edi, dword ptr [esi + 0x4f0] */
    edi = U32((esi + 0x4F0u), 0);
    /* 1CA98F: mov byte ptr [edi + eax + 8], dl */
    U8((edi + eax + 0x8u), 0) = (uint8_t)(LO8(edx));
    /* 1CA993: mov edi, dword ptr [esi + 0x4f8] */
    edi = U32((esi + 0x4F8u), 0);
    /* 1CA999: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CA99A: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA99D: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA99F: jl 0x1ca980 */
    if (CC_L(fl)) goto L_1CA980;
L_1CA9A1:
    /* 1CA9A1: mov dword ptr [esi + 0x4ec], edx */
    U32((esi + 0x4ECu), 0) = (uint32_t)(edx);
    /* 1CA9A7: mov ecx, dword ptr [esi + 0x2de0] */
    ecx = U32((esi + 0x2DE0u), 0);
    /* 1CA9AD: mov edi, dword ptr [esi + 0x2de8] */
    edi = U32((esi + 0x2DE8u), 0);
    /* 1CA9B3: shl ecx, 3 */
    ecx = lf_shl(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA9B6: mov ebx, ecx */
    ebx = ecx;
    /* 1CA9B8: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA9BB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA9BD: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += 4; ecx--; }
    /* 1CA9BF: mov ecx, ebx */
    ecx = ebx;
    /* 1CA9C1: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA9C4: rep stosb byte ptr es:[edi], al */
    while (ecx) { U8(edi, 0) = LO8(eax); edi += 1; ecx--; }
    /* 1CA9C6: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CA9C7: mov dword ptr [esi + 0x528], edx */
    U32((esi + 0x528u), 0) = (uint32_t)(edx);
    /* 1CA9CD: mov dword ptr [esi + 0x2e00], 0x18 */
    U32((esi + 0x2E00u), 0) = (uint32_t)(0x18u);
    /* 1CA9D7: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1CA9D9: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1CA9DA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}
