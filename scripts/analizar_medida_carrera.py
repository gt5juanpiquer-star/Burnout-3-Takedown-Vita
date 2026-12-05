#!/usr/bin/env python3
"""Analiza FASES de una carrera, excluyendo menús y el calentamiento inicial.
Uso: analizar_medida_carrera.py LOG [--descarte 40] [--muestras 12] [--salida JSON]
"""
import argparse, json, re, statistics
from pathlib import Path

p=argparse.ArgumentParser(description=__doc__)
p.add_argument('log');p.add_argument('--descarte',type=float,default=40)
p.add_argument('--muestras',type=int,default=12);p.add_argument('--salida')
a=p.parse_args();state=None;now=None;start=None;rows=[]
for line in Path(a.log).read_text(errors='replace').splitlines():
    h=re.search(r'HSM t=(\d+) estado=([0-9A-F]+)',line)
    if h:
        now=int(h[1]);state=h[2]
        if state in ('567560','5676F8') and start is None:start=now
    elif line.startswith(('kernel>', 'LATIDO ')):
        t=re.search(r'\bt=(\d+)',line)
        if t:now=int(t[1])
    if 'FASES ms/30 fotogramas:' not in line:continue
    if state not in ('567560','5676F8') or start is None or now is None or now<start+a.descarte*1000:continue
    values={k:int(v) for k,v in re.findall(r'(\w+)=(\d+)',line)}
    if now-values.get('total',0)<start+a.descarte*1000:continue
    if values.get('total',0)>0:rows.append({'t_ms_aproximado':now,'hsm':state,**values})
rows=rows[:a.muestras]
out={'log':a.log,'descarte_s':a.descarte,'entrada_carrera_ms':start,'muestras':len(rows),'muestras_pedidas':a.muestras,'ventanas':rows}
if rows:
    totals=[r['total'] for r in rows];mean=statistics.mean(totals)
    out.update(media_ms_30=mean,media_ms_fotograma=mean/30,fps=30000/mean,min_ms_30=min(totals),max_ms_30=max(totals),fps_ventana_min=30000/max(totals),fps_ventana_max=30000/min(totals),fotogramas=30*len(rows),duracion_medida_s=sum(totals)/1000)
    out['fases_media_ms_30']={k:statistics.mean(r.get(k,0) for r in rows) for k in rows[0] if k not in ('t_ms_aproximado','hsm','total')}
text=json.dumps(out,indent=2)
if a.salida:Path(a.salida).write_text(text+'\n')
print(text)
