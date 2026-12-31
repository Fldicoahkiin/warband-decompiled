// hkpBoxBoxAgent::cleanup(hkpConstraintOwner&)  Linux 0x11e8350

/* hkpBoxBoxAgent::cleanup(hkpConstraintOwner&) */

void __thiscall hkpBoxBoxAgent::cleanup(hkpBoxBoxAgent *this,hkpConstraintOwner *param_1)

{
  long lVar1;
  int iVar2;
  
  iVar2 = 0;
  if (this[0x41] != (hkpBoxBoxAgent)0x0) {
    do {
      lVar1 = (long)iVar2;
      iVar2 = iVar2 + 1;
      (**(code **)(**(long **)(this + 0x10) + 0x38))
                (*(long **)(this + 0x10),*(undefined2 *)(this + lVar1 * 4 + 0x22),param_1);
    } while (iVar2 < (int)(uint)(byte)this[0x41]);
  }
                    /* WARNING: Could not recover jumptable at 0x011e83a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 8))(this);
  return;
}

