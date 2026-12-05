// @difftest args=eax:u32,ecx:ptr ret=u32 calls=fn_000537E0:ebx,s0:pop virtuales=t0 campos=a1+0x1B8:ptr zonas=16 cases=1500 min=150 finitos=1
/* 0x00020BC0 — elevado automáticamente de 112 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern uint32_t fn_000537E0(uint32_t ebx, uint32_t a_s0);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfnt6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfnt7)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_00020BC0(uint32_t eax, uint32_t ecx)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    U32(esp, 0) = 0;
L_20BC0: ;
    /* 20BC0: mov al, byte ptr [0x4a4f50] */
    SET_LO8(eax, U8(0x004A4F50u, 0));
    /* 20BC5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 20BC7: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 20BC8: mov esi, ecx */
    esi = ecx;
    /* 20BCA: je 0x20c19 */
    if (CC_E(fl)) goto L_20C19;
    /* 20BCC: mov eax, dword ptr [esi + 0x1b8] */
    eax = U32((esi + 0x1B8u), 0);
    /* 20BD2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20BD4: je 0x20bdd */
    if (CC_E(fl)) goto L_20BDD;
    /* 20BD6: mov ecx, eax */
    ecx = eax;
    /* 20BD8: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 20BDA: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    XFN(lfn1, U32((eax + 0x8u), 0))(ecx);
L_20BDD: ;
    /* 20BDD: mov eax, dword ptr [esi + 0x1bc] */
    eax = U32((esi + 0x1BCu), 0);
    /* 20BE3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20BE5: je 0x20bee */
    if (CC_E(fl)) goto L_20BEE;
    /* 20BE7: mov ecx, eax */
    ecx = eax;
    /* 20BE9: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 20BEB: call dword ptr [edx + 0x10] */
    xb_pila_sp = esp - 16;
    XFN(lfn1, U32((edx + 0x10u), 0))(ecx);
L_20BEE: ;
    /* 20BEE: mov eax, dword ptr [0x4ae5bc] */
    eax = U32(0x004AE5BCu, 0);
    /* 20BF3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 20BF4: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 20BF5: mov ebx, 0x54fcc0 */
    ebx = 0x54FCC0u;
    /* 20BFA: call 0x537e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_000537E0)(ebx, U32(esp, 0));
    esp += 4;
    /* 20BFF: mov ecx, dword ptr [esi + 0x1b8] */
    ecx = U32((esi + 0x1B8u), 0);
    /* 20C05: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 20C07: call dword ptr [edx + 0x20] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x20u), 0))(ecx);
    /* 20C0A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 20C0C: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 20C0D: je 0x20c19 */
    if (CC_E(fl)) goto L_20C19;
    /* 20C0F: mov dword ptr [0x4d5774], 0xc */
    U32(0x004D5774u, 0) = (uint32_t)(0xCu);
L_20C19: ;
    /* 20C19: mov al, byte ptr [0x4a4f51] */
    SET_LO8(eax, U8(0x004A4F51u, 0));
    /* 20C1E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 20C20: je 0x20c2e */
    if (CC_E(fl)) goto L_20C2E;
    /* 20C22: mov ecx, dword ptr [esi + 0x1b8] */
    ecx = U32((esi + 0x1B8u), 0);
    /* 20C28: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 20C2A: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20C2B: jmp dword ptr [eax + 0xc] */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = XFN(lfnt7, U32((eax + 0xCu), 0))(ecx, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20));
    esp -= 4;
    goto Lret;
L_20C2E: ;
    /* 20C2E: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20C2F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
