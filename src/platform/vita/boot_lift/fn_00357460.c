/* 0x00357460 — elevado automáticamente de 389 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00357140(void);
extern void fn_003573A0(void);
extern void fn_0035B7F0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00357460(uint32_t a_s0)
{
    XB_COV(8611);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_357460: ;
    /* 357460: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 357461: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 357462: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 357463: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 357464: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 357468: mov esi, dword ptr [edi] */
    esi = U32((edi), 0);
    /* 35746A: mov eax, dword ptr [esi + 0x2100] */
    eax = U32((esi + 0x2100u), 0);
    /* 357470: test eax, 0x100000 */
    (void)lf_logic(&fl, eax & 0x100000u, 0xFFFFFFFFu, 0x80000000u);
    /* 357475: je 0x357481 */
    if (CC_E(fl)) goto L_357481;
    /* 357477: mov dword ptr [esi + 0x2100], 0x100000 */
    U32((esi + 0x2100u), 0) = (uint32_t)(0x100000u);
L_357481: ;
    /* 357481: test eax, 0x1000000 */
    (void)lf_logic(&fl, eax & 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 357486: je 0x357492 */
    if (CC_E(fl)) goto L_357492;
    /* 357488: mov dword ptr [esi + 0x2100], 0x1000000 */
    U32((esi + 0x2100u), 0) = (uint32_t)(0x1000000u);
L_357492: ;
    /* 357492: mov edx, dword ptr [esi + 0x2100] */
    edx = U32((esi + 0x2100u), 0);
    /* 357498: mov ebx, 1 */
    ebx = 0x1u;
    /* 35749D: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 35749F: test bl, dl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(edx), 0xFFu, 0x80u);
    /* 3574A1: je 0x3574e0 */
    if (CC_E(fl)) goto L_3574E0;
    /* 3574A3: mov eax, dword ptr [esi + 0x3250] */
    eax = U32((esi + 0x3250u), 0);
    /* 3574A9: mov dword ptr [esi + 0x2500], ebp */
    U32((esi + 0x2500u), 0) = (uint32_t)(ebp);
    /* 3574AF: mov dword ptr [esi + 0x3250], ebp */
    U32((esi + 0x3250u), 0) = (uint32_t)(ebp);
    /* 3574B5: mov dword ptr [esi + 0x2100], ebx */
    U32((esi + 0x2100u), 0) = (uint32_t)(ebx);
    /* 3574BB: mov ecx, 0xffff */
    ecx = 0xFFFFu;
L_3574C0: ;
    /* 3574C0: test ah, 0x10 */
    (void)lf_logic(&fl, HI8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 3574C3: je 0x3574ce */
    if (CC_E(fl)) goto L_3574CE;
    /* 3574C5: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3574C6: mov eax, dword ptr [esi + 0x3250] */
    eax = U32((esi + 0x3250u), 0);
    /* 3574CC: jne 0x3574c0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3574C0; }
L_3574CE: ;
    /* 3574CE: mov dword ptr [esi + 0x3258], ebp */
    U32((esi + 0x3258u), 0) = (uint32_t)(ebp);
    /* 3574D4: mov dword ptr [esi + 0x3250], ebx */
    U32((esi + 0x3250u), 0) = (uint32_t)(ebx);
    /* 3574DA: mov dword ptr [esi + 0x2500], ebx */
    U32((esi + 0x2500u), 0) = (uint32_t)(ebx);
L_3574E0: ;
    /* 3574E0: test dh, 0x10 */
    (void)lf_logic(&fl, HI8(edx) & 0x10u, 0xFFu, 0x80u);
    /* 3574E3: je 0x357549 */
    if (CC_E(fl)) goto L_357549;
    /* 3574E5: push 0x35cae8 */
    esp -= 4;
    P_U32(esp, 0) = 0x35CAE8u;
    /* 3574EA: call 0x35b7f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0035B7F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 3574EF: mov edi, dword ptr [0xfd40014c] */
    edi = U32(0xFD40014Cu, 0);
    /* 3574F5: push 0x3b167c */
    esp -= 4;
    P_U32(esp, 0) = 0x3B167Cu;
    /* 3574FA: call 0x35b7f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0035B7F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 3574FF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 357500: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 357501: and edi, 0xff */
    edi = lf_logic(&fl, edi & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 357507: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 357508: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 357509: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35750A: push 0x35caa0 */
    esp -= 4;
    P_U32(esp, 0) = 0x35CAA0u;
    /* 35750F: call 0x35b7f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0035B7F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 357514: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 357517: int3  */
    /* 357518: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 35751C: mov dword ptr [esi + 0x2100], 0x1000 */
    U32((esi + 0x2100u), 0) = (uint32_t)(0x1000u);
    /* 357526: mov dword ptr [esi + 0x3228], ebp */
    U32((esi + 0x3228u), 0) = (uint32_t)(ebp);
    /* 35752C: mov eax, dword ptr [esi + 0x3240] */
    eax = U32((esi + 0x3240u), 0);
    /* 357532: cmp eax, dword ptr [esi + 0x3244] */
    (void)lf_sub(&fl, eax, U32((esi + 0x3244u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 357538: je 0x357549 */
    if (CC_E(fl)) goto L_357549;
    /* 35753A: mov eax, dword ptr [esi + 0x3244] */
    eax = U32((esi + 0x3244u), 0);
    /* 357540: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 357543: mov dword ptr [esi + 0x3244], eax */
    U32((esi + 0x3244u), 0) = (uint32_t)(eax);
L_357549: ;
    /* 357549: mov eax, dword ptr [esi + 0x3220] */
    eax = U32((esi + 0x3220u), 0);
    /* 35754F: test ah, 0x10 */
    (void)lf_logic(&fl, HI8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 357552: je 0x3575ba */
    if (CC_E(fl)) goto L_3575BA;
    /* 357554: mov eax, dword ptr [esi + 0x3214] */
    eax = U32((esi + 0x3214u), 0);
    /* 35755A: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 35755C: jne 0x357593 */
    if (CC_NE(fl)) goto L_357593;
    /* 35755E: mov edi, edi */
    edi = edi;
L_357560: ;
    /* 357560: cmp dword ptr [esi + 0x2100], ebp */
    (void)lf_sub(&fl, U32((esi + 0x2100u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 357566: jne 0x357593 */
    if (CC_NE(fl)) goto L_357593;
    /* 357568: cmp dword ptr [esi + 0x400100], ebp */
    (void)lf_sub(&fl, U32((esi + 0x400100u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 35756E: je 0x357577 */
    if (CC_E(fl)) goto L_357577;
    /* 357570: mov ecx, edi */
    ecx = edi;
    /* 357572: call 0x3573a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003573A0)(ecx);
L_357577: ;
    /* 357577: test dword ptr [esi + 0x100], 0x1000000 */
    (void)lf_logic(&fl, U32((esi + 0x100u), 0) & 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 357581: je 0x35758a */
    if (CC_E(fl)) goto L_35758A;
    /* 357583: mov eax, edi */
    eax = edi;
    /* 357585: call 0x357140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00357140)(eax);
L_35758A: ;
    /* 35758A: test byte ptr [esi + 0x3214], 0x10 */
    (void)lf_logic(&fl, U8((esi + 0x3214u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 357591: je 0x357560 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_357560; }
L_357593: ;
    /* 357593: test byte ptr [esi + 0x3214], 0x10 */
    (void)lf_logic(&fl, U8((esi + 0x3214u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 35759A: je 0x3575ba */
    if (CC_E(fl)) goto L_3575BA;
    /* 35759C: lea esp, [esp] */
    esp = (esp);
L_3575A0: ;
    /* 3575A0: test byte ptr [esi + 0x2500], 0x10 */
    (void)lf_logic(&fl, U8((esi + 0x2500u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 3575A7: jne 0x3575a0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3575A0; }
    /* 3575A9: mov eax, dword ptr [esi + 0x3220] */
    eax = U32((esi + 0x3220u), 0);
    /* 3575AF: and eax, 0xffffefff */
    eax = lf_logic(&fl, eax & 0xFFFFEFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3575B4: mov dword ptr [esi + 0x3220], eax */
    U32((esi + 0x3220u), 0) = (uint32_t)(eax);
L_3575BA: ;
    /* 3575BA: cmp dword ptr [esi + 0x2100], ebp */
    (void)lf_sub(&fl, U32((esi + 0x2100u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3575C0: jne 0x3575ce */
    if (CC_NE(fl)) goto L_3575CE;
    /* 3575C2: mov dword ptr [esi + 0x3250], ebx */
    U32((esi + 0x3250u), 0) = (uint32_t)(ebx);
    /* 3575C8: mov dword ptr [esi + 0x2500], ebx */
    U32((esi + 0x2500u), 0) = (uint32_t)(ebx);
L_3575CE: ;
    /* 3575CE: mov ecx, dword ptr [esi + 0x2100] */
    ecx = U32((esi + 0x2100u), 0);
    /* 3575D4: mov eax, dword ptr [esi + 0x2080] */
    eax = U32((esi + 0x2080u), 0);
    /* 3575DA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3575DB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3575DC: and eax, ebx */
    eax = lf_logic(&fl, eax & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3575DE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3575DF: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3575E1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3575E2: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
