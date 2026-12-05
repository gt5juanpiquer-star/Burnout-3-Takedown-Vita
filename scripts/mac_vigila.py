#!/usr/bin/env python3
"""Ejecuta build/host/b3host bajo lldb (API Python) con un watchpoint de escritura sobre una dirección del juego
y vuelca la pila C de cada escritor. Uso: mac_vigila.py DIRECCION_JUEGO_HEX [max_golpes] [filtro_valor_min_hex]"""
import sys, subprocess, time, os
sys.path.insert(0, subprocess.check_output(["/Library/Developer/CommandLineTools/usr/bin/lldb", "-P"]).decode().strip())
import lldb
dir_juego = int(sys.argv[1], 16)
maxg = int(sys.argv[2]) if len(sys.argv) > 2 else 40
vmin = int(sys.argv[3], 16) if len(sys.argv) > 3 else 0
dbg = lldb.SBDebugger.Create(); dbg.SetAsync(False)
repo = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
tgt = dbg.CreateTarget(os.path.join(repo, "build/host/b3host"))
err_ = lldb.SBError()
li = lldb.SBLaunchInfo([]); li.SetLaunchFlags(lldb.eLaunchFlagStopAtEntry); li.AddOpenFileAction(1, '/tmp/host_out.log', False, True); li.AddOpenFileAction(2, '/tmp/host_err.log', False, True)
proc = tgt.Launch(li, err_)
if not err_.Success(): print("launch", err_); sys.exit(1)
bp = tgt.BreakpointCreateByName("main"); proc.Continue()
print("parado en main:", proc.GetState(), flush=True)
base = tgt.FindFirstGlobalVariable("xb_espacio").AddressOf().GetValueAsUnsigned()
print("xb_espacio en", hex(base), flush=True)
we = lldb.SBError()
wp = tgt.WatchAddress(base + dir_juego, 4, False, True, we)
print("watch", wp.IsValid(), we, flush=True)
golpes = 0
proc.Continue()
t0 = time.time()
while golpes < maxg and proc.GetState() in (lldb.eStateStopped,):
    th = proc.GetSelectedThread()
    if th.GetStopReason() == lldb.eStopReasonWatchpoint:
        v = proc.ReadUnsignedFromMemory(base + dir_juego, 4, lldb.SBError())
        if v >= vmin:
            golpes += 1
            print("=== golpe %d  valor=%08X  t=%.1fs" % (golpes, v, time.time() - t0))
            for i, f in enumerate(th):
                if i > 9: break
                print("   ", f.GetFunctionName(), f.GetLineEntry().GetLine())
            sys.stdout.flush()
    proc.Continue()
print("fin", proc.GetState())
proc.Kill()
