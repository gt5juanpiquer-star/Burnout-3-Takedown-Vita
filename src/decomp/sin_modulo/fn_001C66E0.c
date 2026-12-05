// @difftest args=edx:u32,edi:ptr ret=u32 calls=fn_001C86A0:esi|fn_001C8790:esi|fn_001C8830:esi zonas=16 cases=1500 min=150 finitos=1
/* 0x001C66E0 — elevado automáticamente de 120 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 120 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_001C66E0(uint32_t edx, uint32_t edi)
{
    XB_COV(1070);
    XB_SIN_ENT("fn_001C66E0"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 128 - 4;
    U32(esp, 0) = 0;
    /* 1C66E0: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1C66E2: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 1C66E3: mov ebx, eax */
    ebx = eax;
    /* 1C66E5: xor ebx, edx */
    ebx = lf_logic(&fl, ebx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C66E7: test bl, 0x66 */
    (void)lf_logic(&fl, LO8(ebx) & 0x66u, 0xFFu, 0x80u);
    /* 1C66EA: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1C66EB: je 0x1c671b */
    if (CC_E(fl)) goto L_1C671B;
    /* 1C66ED: and eax, 0x26 */
    eax = lf_logic(&fl, eax & 0x26u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C66F0: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C66F3: je 0x1c6711 */
    if (CC_E(fl)) goto L_1C6711;
    /* 1C66F5: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C66F8: je 0x1c670a */
    if (CC_E(fl)) goto L_1C670A;
    /* 1C66FA: sub eax, 0x1c */
    eax = lf_sub(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C66FD: je 0x1c6703 */
    if (CC_E(fl)) goto L_1C6703;
    /* 1C66FF: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6701: jmp 0x1c6716 */
    goto L_1C6716;
L_1C6703:
    /* 1C6703: mov esi, 3 */
    esi = 0x3u;
    /* 1C6708: jmp 0x1c6716 */
    goto L_1C6716;
L_1C670A:
    /* 1C670A: mov esi, 2 */
    esi = 0x2u;
    /* 1C670F: jmp 0x1c6716 */
    goto L_1C6716;
L_1C6711:
    /* 1C6711: mov esi, 1 */
    esi = 0x1u;
L_1C6716:
    /* 1C6716: call 0x1c86a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001C86A0)(esi);
L_1C671B:
    /* 1C671B: test bl, 0x48 */
    (void)lf_logic(&fl, LO8(ebx) & 0x48u, 0xFFu, 0x80u);
    /* 1C671E: je 0x1c6733 */
    if (CC_E(fl)) goto L_1C6733;
    /* 1C6720: test byte ptr [edi], 8 */
    (void)lf_logic(&fl, U8((edi), 0) & 0x8u, 0xFFu, 0x80u);
    /* 1C6723: je 0x1c672c */
    if (CC_E(fl)) goto L_1C672C;
    /* 1C6725: mov esi, 1 */
    esi = 0x1u;
    /* 1C672A: jmp 0x1c672e */
    goto L_1C672E;
L_1C672C:
    /* 1C672C: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_1C672E:
    /* 1C672E: call 0x1c8790 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001C8790)(esi);
L_1C6733:
    /* 1C6733: test bl, 0x50 */
    (void)lf_logic(&fl, LO8(ebx) & 0x50u, 0xFFu, 0x80u);
    /* 1C6736: je 0x1c6753 */
    if (CC_E(fl)) goto L_1C6753;
    /* 1C6738: test byte ptr [edi], 0x10 */
    (void)lf_logic(&fl, U8((edi), 0) & 0x10u, 0xFFu, 0x80u);
    /* 1C673B: je 0x1c674c */
    if (CC_E(fl)) goto L_1C674C;
    /* 1C673D: mov esi, 1 */
    esi = 0x1u;
    /* 1C6742: call 0x1c8830 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001C8830)(esi);
    /* 1C6747: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1C6749: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C674A: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C674B: ret  */
    goto Lret;
L_1C674C:
    /* 1C674C: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C674E: call 0x1c8830 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001C8830)(esi);
L_1C6753:
    /* 1C6753: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1C6755: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C6756: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C6757: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
