// hkpBvAgent::removePoint(unsigned short)  Linux 0x11ed670

/* hkpBvAgent::removePoint(unsigned short) */

void __thiscall hkpBvAgent::removePoint(hkpBvAgent *this,ushort param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 0x20);
  if (plVar1 == (long *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x011ed683. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x68))(plVar1,param_1);
  return;
}

