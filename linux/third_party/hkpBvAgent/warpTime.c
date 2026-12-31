// hkpBvAgent::warpTime(float, float, hkpCollisionInput const&)  Linux 0x11ed5f0

/* hkpBvAgent::warpTime(float, float, hkpCollisionInput const&) */

void __thiscall
hkpBvAgent::warpTime(hkpBvAgent *this,float param_1,float param_2,hkpCollisionInput *param_3)

{
  long *plVar1;
  
  (**(code **)(**(long **)(this + 0x18) + 0x60))();
  plVar1 = *(long **)(this + 0x20);
  if (plVar1 == (long *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x011ed651. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x60))(param_1,param_2,plVar1,param_3);
  return;
}

