import re,glob,collections,sys
# cabeceras NV2A escritas como inmediato: mov dword ptr [...], 0xHHHH  (count<<18 | subch<<13 | metodo)
por_met=collections.defaultdict(set); por_fn=collections.defaultdict(set)
for f in glob.glob('platform/vita/boot_lift/fn_*.c')+glob.glob('decomp/**/fn_*.c',recursive=True):
    fn=re.search(r'fn_([0-9A-F]{8})',f).group(1)
    t=open(f,errors='ignore').read()
    for m in re.finditer(r'/\* [0-9A-F]+: mov dword ptr \[[^\]]*\], (0x[0-9a-f]+) \*/',t):
        v=int(m.group(1),16)
        met=v&0x1FFC; sub=(v>>13)&7; cnt=(v>>18)&0x7FF; extra=v>>29
        if v&3 or extra or sub!=0 or cnt==0 or cnt>256 or met<0x100: continue
        por_met[met].add(fn); por_fn[fn].add(met)
rango=lambda a: 'D3D' if 0x34C000<=int(a,16)<0x35C000 else 'juego'
print('funciones que escriben cabeceras:',len(por_fn),' D3D:',sum(1 for a in por_fn if rango(a)=='D3D'),' juego:',sum(1 for a in por_fn if rango(a)=='juego'))
print('métodos distintos:',len(por_met))
for met in sorted(por_met):
    fs=sorted(por_met[met]); d=[x for x in fs if rango(x)=='D3D']; j=[x for x in fs if rango(x)!='D3D']
    print('%04X D3D=%d juego=%d  %s | %s'%(met,len(d),len(j),' '.join(x.lstrip('0') for x in d[:6]),' '.join(x.lstrip('0') for x in j[:8])))
