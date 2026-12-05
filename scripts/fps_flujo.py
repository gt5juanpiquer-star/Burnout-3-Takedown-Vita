#!/usr/bin/env python3
"""fps_flujo.py — tabla de fps por tramos de 10 s a partir del vigia.txt de la Vita (/tmp/vigia.txt) y de los LATIDO del boot.log (/tmp/auto.log)."""
import re
rows=[]
for l in open('/tmp/vigia.txt',errors='ignore'):
    m=re.search(r't=(\d+) ms xb_cnt=(\d+).*flips=(\d+)',l)
    if m: rows.append(tuple(map(int,m.groups())))
lat={}
for l in open('/tmp/auto.log',errors='ignore'):
    m=re.search(r'LATIDO t=(\d+) ms .*flips=(\d+) \| us: salida=(\d+) gpu=(\d+) isr=(\d+)',l)
    if m: lat[int(m.group(1))//10000]=tuple(map(int,m.groups()))
last=-1; prev=None
for r in rows:
    t,c,f=r; k=t//10000
    if k!=last:
        if prev: 
            dt=(t-prev[0])/1000
            print('%4ds fps=%5.1f entradas/s=%7d'%(t//1000,(f-prev[2])/dt,(c-prev[1])/dt))
        prev=r; last=k
