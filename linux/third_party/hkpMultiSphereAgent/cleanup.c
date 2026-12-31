// hkpMultiSphereAgent::cleanup(hkpConstraintOwner&)  Linux 0x120cd00

/* hkpMultiSphereAgent::cleanup(hkpConstraintOwner&) */

void __thiscall hkpMultiSphereAgent::cleanup(hkpMultiSphereAgent *this,hkpConstraintOwner *param_1)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = 0;
  if (0 < *(int *)(this + 0x20)) {
    do {
      plVar1 = *(long **)(lVar3 * 0x10 + *(long *)(this + 0x18) + 8);
      (**(code **)(*plVar1 + 0x48))(plVar1,param_1);
      iVar2 = (int)lVar3;
      lVar3 = lVar3 + 1;
    } while (iVar2 + 1 < *(int *)(this + 0x20));
  }
                    /* WARNING: Could not recover jumptable at 0x0120cd4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 8))(this);
  return;
}

