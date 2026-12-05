// @difftest args=ecx:ptr ret=u32 calls=fn_0002C180:ecx,s0,s1|fn_001B8210:ebx,edi:ptr virtuales=t0 campos=D_004D56EC+0xC:ptr globales=D_004D56EC:k00700000 zonas=16 cases=1500 min=150 finitos=1
/* 0x0002BDF0 — elevado automáticamente de 350 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_0002C180(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0002BDF0(uint32_t ecx)
{
    XB_COV(1443);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    LF fl = {0, 0, 0, 0, 0};
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_2BDF0: ;
    /* 2BDF0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2BDF1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2BDF2: mov esi, ecx */
    esi = ecx;
    /* 2BDF4: mov eax, dword ptr [esi + 0x68] */
    eax = U32((esi + 0x68u), 0);
    /* 2BDF7: sub eax, 9 */
    eax = lf_sub(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 2BDFA: je 0x2bf3d */
    if (CC_E(fl)) goto L_2BF3D;
    /* 2BE00: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2BE01: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2BE02: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2BE03: je 0x2bece */
    if (CC_E(fl)) goto L_2BECE;
    /* 2BE09: mov al, byte ptr [0x4d574c] */
    SET_LO8(eax, U8(0x004D574Cu, 0));
    /* 2BE0E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2BE10: jne 0x2be25 */
    if (CC_NE(fl)) goto L_2BE25;
    /* 2BE12: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 2BE17: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 2BE1A: mov eax, dword ptr [ecx + 0x10a8] */
    eax = U32((ecx + 0x10A8u), 0);
    /* 2BE20: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2BE21: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2BE22: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2BE23: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2BE24: ret  */
    goto Lret;
L_2BE25: ;
    /* 2BE25: mov al, byte ptr [esi + 0x120] */
    SET_LO8(eax, U8((esi + 0x120u), 0));
    /* 2BE2B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2BE2D: je 0x2bebb */
    if (CC_E(fl)) goto L_2BEBB;
    /* 2BE33: mov ebx, dword ptr [esi + 0x20] */
    ebx = U32((esi + 0x20u), 0);
    /* 2BE36: cmp ebx, dword ptr [0x572da8] */
    (void)lf_sub(&fl, ebx, U32(0x00572DA8u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2BE3C: jne 0x2be6d */
    if (CC_NE(fl)) goto L_2BE6D;
    /* 2BE3E: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 2BE44: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 2BE47: mov ecx, dword ptr [eax + 0xbb8] */
    ecx = U32((eax + 0xBB8u), 0);
    /* 2BE4D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2BE4E: add esi, 0x74 */
    esi = lf_add(&fl, esi, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 2BE51: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2BE52: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 2BE56: mov dword ptr [esp + 0x14], 0x57c748 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x57C748u);
    /* 2BE5E: call 0x2c180 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_0002C180)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 2BE63: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2BE66: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2BE67: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2BE68: mov eax, esi */
    eax = esi;
    /* 2BE6A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2BE6B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2BE6C: ret  */
    goto Lret;
L_2BE6D: ;
    /* 2BE6D: mov edi, 0x572d30 */
    edi = 0x572D30u;
    /* 2BE72: call 0x1b8210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B8210)(ebx, edi);
    /* 2BE77: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2BE79: je 0x2beac */
    if (CC_E(fl)) goto L_2BEAC;
    /* 2BE7B: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 2BE7D: mov ecx, eax */
    ecx = eax;
    /* 2BE7F: call dword ptr [edx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x8u), 0))(ecx);
    /* 2BE82: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 2BE86: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 2BE8B: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 2BE8E: mov edx, dword ptr [ecx + 0xbb8] */
    edx = U32((ecx + 0xBB8u), 0);
    /* 2BE94: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2BE95: add esi, 0x74 */
    esi = lf_add(&fl, esi, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 2BE98: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2BE99: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 2BE9D: call 0x2c180 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_0002C180)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 2BEA2: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2BEA5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2BEA6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2BEA7: mov eax, esi */
    eax = esi;
    /* 2BEA9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2BEAA: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2BEAB: ret  */
    goto Lret;
L_2BEAC: ;
    /* 2BEAC: add esi, 0x74 */
    esi = lf_add(&fl, esi, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 2BEAF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2BEB0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2BEB1: mov word ptr [esi], 0 */
    U16((esi), 0) = (uint16_t)(0x0u);
    /* 2BEB6: mov eax, esi */
    eax = esi;
    /* 2BEB8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2BEB9: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2BEBA: ret  */
    goto Lret;
L_2BEBB: ;
    /* 2BEBB: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 2BEC0: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 2BEC3: mov eax, dword ptr [ecx + 0x950] */
    eax = U32((ecx + 0x950u), 0);
    /* 2BEC9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2BECA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2BECB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2BECC: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2BECD: ret  */
    goto Lret;
L_2BECE: ;
    /* 2BECE: mov ebx, dword ptr [esi + 0x20] */
    ebx = U32((esi + 0x20u), 0);
    /* 2BED1: mov edi, 0x572d30 */
    edi = 0x572D30u;
    /* 2BED6: call 0x1b8210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B8210)(ebx, edi);
    /* 2BEDB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2BEDD: je 0x2bee7 */
    if (CC_E(fl)) goto L_2BEE7;
    /* 2BEDF: mov dl, byte ptr [eax + 0x4f8] */
    SET_LO8(edx, U8((eax + 0x4F8u), 0));
    /* 2BEE5: jmp 0x2bf11 */
    goto L_2BF11;
L_2BEE7: ;
    /* 2BEE7: mov esi, dword ptr [0x572d58] */
    esi = U32(0x00572D58u, 0);
    /* 2BEED: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2BEEF: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2BEF1: mov dl, 1 */
    SET_LO8(edx, 0x1u);
    /* 2BEF3: jle 0x2bf15 */
    if (CC_LE(fl)) goto L_2BF15;
L_2BEF5: ;
    /* 2BEF5: mov eax, dword ptr [ecx*4 + 0x572d38] */
    eax = U32((ecx * 4 + 0x572D38u), 0);
    /* 2BEFC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2BEFE: je 0x2bf0c */
    if (CC_E(fl)) goto L_2BF0C;
    /* 2BF00: mov bl, byte ptr [eax + 0x4f5] */
    SET_LO8(ebx, U8((eax + 0x4F5u), 0));
    /* 2BF06: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 2BF08: jne 0x2bf0c */
    if (CC_NE(fl)) goto L_2BF0C;
    /* 2BF0A: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
L_2BF0C: ;
    /* 2BF0C: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2BF0D: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2BF0F: jl 0x2bef5 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2BEF5; }
L_2BF11: ;
    /* 2BF11: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 2BF13: je 0x2bf29 */
    if (CC_E(fl)) goto L_2BF29;
L_2BF15: ;
    /* 2BF15: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 2BF1B: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 2BF1E: mov eax, dword ptr [eax + 0x10a4] */
    eax = U32((eax + 0x10A4u), 0);
    /* 2BF24: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2BF25: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2BF26: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2BF27: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2BF28: ret  */
    goto Lret;
L_2BF29: ;
    /* 2BF29: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 2BF2F: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 2BF32: mov eax, dword ptr [edx + 0x1518] */
    eax = U32((edx + 0x1518u), 0);
    /* 2BF38: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2BF39: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2BF3A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2BF3B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2BF3C: ret  */
    goto Lret;
L_2BF3D: ;
    /* 2BF3D: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 2BF42: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 2BF45: mov eax, dword ptr [ecx + 0x10a0] */
    eax = U32((ecx + 0x10A0u), 0);
    /* 2BF4B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2BF4C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2BF4D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
