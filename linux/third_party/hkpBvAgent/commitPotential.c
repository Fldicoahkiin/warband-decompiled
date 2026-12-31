// hkpBvAgent::commitPotential(unsigned short)  Linux 0x11ed690

/* hkpBvAgent::commitPotential(unsigned short) */

void __thiscall hkpBvAgent::commitPotential(hkpBvAgent *this,ushort param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 0x20);
  if (plVar1 == (long *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x011ed6a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x70))(plVar1,param_1);
  return;
}

