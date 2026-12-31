// hkpBvTreeAgent::cleanup(hkpConstraintOwner&)  Linux 0x11efa80

/* hkpBvTreeAgent::cleanup(hkpConstraintOwner&) */

void __thiscall hkpBvTreeAgent::cleanup(hkpBvTreeAgent *this,hkpConstraintOwner *param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *(long *)(this + 0x18);
  lVar3 = (long)*(int *)(this + 0x20) * 0x10 + lVar2;
  for (; lVar2 != lVar3; lVar2 = lVar2 + 0x10) {
    plVar1 = *(long **)(lVar2 + 8);
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x48))(plVar1,param_1);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x011efad8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 8))(this);
  return;
}

