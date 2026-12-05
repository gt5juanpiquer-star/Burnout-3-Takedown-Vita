import struct
from PIL import Image
def rgb565(v): return (((v>>11)&31)*255//31,((v>>5)&63)*255//63,(v&31)*255//31)
def dec_color(b):
    c0,c1,bits=struct.unpack('<HHI',b); a=rgb565(c0); bb=rgb565(c1)
    if c0>c1: p=[a,bb,tuple((2*a[i]+bb[i])//3 for i in range(3)),tuple((a[i]+2*bb[i])//3 for i in range(3))]
    else: p=[a,bb,tuple((a[i]+bb[i])//2 for i in range(3)),(0,0,0)]
    return [p[(bits>>(2*i))&3] for i in range(16)]
def dec_alpha(b):
    a0,a1=b[0],b[1]; bits=int.from_bytes(b[2:8],'little')
    if a0>a1: t=[a0,a1]+[((7-i)*a0+i*a1)//7 for i in range(1,7)]
    else: t=[a0,a1]+[((5-i)*a0+i*a1)//5 for i in range(1,5)]+[0,255]
    return [t[(bits>>(3*i))&7] for i in range(16)]
def dec_dxt5(data,w,h):
    im=Image.new('RGBA',(w,h)); px=im.load(); o=0
    for by in range(0,h,4):
        for bx in range(0,w,4):
            al=dec_alpha(data[o:o+8]); co=dec_color(data[o+8:o+16]); o+=16
            for i in range(16): px[bx+i%4,by+i//4]=co[i]+(al[i],)
    return im
def c565(r,g,b): return ((r*31+127)//255<<11)|((g*63+127)//255<<5)|((b*31+127)//255)
def enc_block(pix):  # pix: 16 RGBA
    al=[p[3] for p in pix]; a0=max(al); a1=min(al)
    if a0==a1: ablk=bytes([a0,a1])+b'\0'*6
    else:
        t=[a0,a1]+[((7-i)*a0+i*a1)//7 for i in range(1,7)]
        bits=0
        for i,a in enumerate(al):
            k=min(range(8),key=lambda j:abs(t[j]-a)); bits|=k<<(3*i)
        ablk=bytes([a0,a1])+bits.to_bytes(6,'little')
    cs=[p[:3] for p in pix]
    lo=tuple(min(c[i] for c in cs) for i in range(3)); hi=tuple(max(c[i] for c in cs) for i in range(3))
    c0=c565(*hi); c1=c565(*lo)
    if c0<c1: c0,c1=c1,c0; hi,lo=lo,hi
    if c0==c1: cb=struct.pack('<HHI',c0,c1,0)
    else:
        a=rgb565(c0); bb=rgb565(c1)
        pal=[a,bb,tuple((2*a[i]+bb[i])//3 for i in range(3)),tuple((a[i]+2*bb[i])//3 for i in range(3))]
        bits=0
        for i,c in enumerate(cs):
            k=min(range(4),key=lambda j:sum((pal[j][x]-c[x])**2 for x in range(3))); bits|=k<<(2*i)
        cb=struct.pack('<HHI',c0,c1,bits)
    return ablk+cb
def enc_dxt5(im):
    w,h=im.size; px=im.load(); out=bytearray()
    for by in range(0,h,4):
        for bx in range(0,w,4):
            out+=enc_block([px[bx+i%4,by+i//4] for i in range(16)])
    return bytes(out)
