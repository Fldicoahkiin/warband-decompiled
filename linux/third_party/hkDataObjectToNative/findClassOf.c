// hkDataObjectToNative::findClassOf(hkDataObject const&)  Linux 0x1378020

/* hkDataObjectToNative::findClassOf(hkDataObject const&) */

undefined8 __thiscall
hkDataObjectToNative::findClassOf(hkDataObjectToNative *this,hkDataObject *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  long *plVar1;
  undefined8 uVar2;
  
  plVar1 = (long *)(**(code **)(**(long **)param_1 + 0x18))();
  uVar2 = (**(code **)(*plVar1 + 0x18))(plVar1);
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)this + 0x30);
                    /* WARNING: Could not recover jumptable at 0x01378044. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*UNRECOVERED_JUMPTABLE)(*(long **)this,uVar2,UNRECOVERED_JUMPTABLE);
  return uVar2;
}

