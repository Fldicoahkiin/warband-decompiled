// hkpHeightFieldAgent::cleanup(hkpConstraintOwner&)  Linux 0x12061a0

/* hkpHeightFieldAgent::cleanup(hkpConstraintOwner&) */

void __thiscall hkpHeightFieldAgent::cleanup(hkpHeightFieldAgent *this,hkpConstraintOwner *param_1)

{
  short sVar1;
  int iVar2;
  long lVar3;
  
  if ((*(long *)(this + 0x10) != 0) && (0 < *(int *)(this + 0x20))) {
    lVar3 = 0;
    do {
      sVar1 = *(short *)(*(long *)(this + 0x18) + lVar3 * 2);
      if (sVar1 != -1) {
        (**(code **)(**(long **)(this + 0x10) + 0x38))(*(long **)(this + 0x10),sVar1,param_1);
      }
      iVar2 = (int)lVar3;
      lVar3 = lVar3 + 1;
    } while (iVar2 + 1 < *(int *)(this + 0x20));
  }
                    /* WARNING: Could not recover jumptable at 0x012061f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 8))(this);
  return;
}

