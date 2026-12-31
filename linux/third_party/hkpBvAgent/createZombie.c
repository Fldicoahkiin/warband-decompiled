// hkpBvAgent::createZombie(unsigned short)  Linux 0x11ed6b0

/* hkpBvAgent::createZombie(unsigned short) */

void __thiscall hkpBvAgent::createZombie(hkpBvAgent *this,ushort param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 0x20);
  if (plVar1 == (long *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x011ed6c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x78))(plVar1,param_1);
  return;
}

