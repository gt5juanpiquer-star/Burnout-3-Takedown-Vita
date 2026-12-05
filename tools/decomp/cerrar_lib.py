import subprocess,re,sys,os
os.chdir(__import__('os').path.dirname(__import__('os').path.dirname(__import__('os').path.dirname(__import__('os').path.abspath(__file__)))))
sys.path.insert(0,'tools/decomp')
tried=set()
for it in range(12):
    subprocess.run([sys.executable,'tools/decomp/gen_faltan.py','/tmp/gf'],capture_output=True)
    ms=re.findall(r"fn_([0-9A-F]{8})\(",open('/tmp/gf/faltan.c').read())
    import importlib, lift
    importlib.reload(lift)
    new=[m for m in dict.fromkeys(ms) if m not in tried]
    print(it,len(ms),len(new))
    if not new: break
    tried|=set(new)
    noinv=[m for m in new if int(m,16) not in lift.INV]
    if noinv:
        subprocess.run([sys.executable,'tools/decomp/extra_fn.py']+noinv,capture_output=True)
    r=subprocess.run([sys.executable,'tools/decomp/elevar_lib.py']+new,capture_output=True,text=True)
    bad=[l for l in r.stdout.splitlines() if 'NO ELEVA' in l]
    print(len(bad),"no elevan", [b[:70] for b in bad[:5]])
