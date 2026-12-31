// StructArrayImplementation::setObject(int, hkDataObjectImpl*)  Linux 0x13525f0

/* StructArrayImplementation::setObject(int, hkDataObjectImpl*) */

void __thiscall
StructArrayImplementation::setObject
          (StructArrayImplementation *this,int param_1,hkDataObjectImpl *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined1 auVar4 [16];
  undefined1 local_48 [16];
  
  iVar1 = *(int *)(param_2 + 0xc) + 1;
  *(int *)(param_2 + 0xc) = iVar1;
  if (0 < *(int *)(this + 0x18)) {
    lVar2 = 0;
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      puVar3 = (undefined8 *)(*(long *)(this + 0x10) + lVar2);
      lVar2 = lVar2 + 0x10;
      auVar4 = (**(code **)(*(long *)param_2 + 0x20))(param_2,*puVar3);
      local_48 = auVar4;
      hkDataArrayImpl::set((hkDataArrayImpl *)puVar3[1],param_1,(hkDataObject_Value *)local_48);
    } while (iVar1 < *(int *)(this + 0x18));
    iVar1 = *(int *)(param_2 + 0xc);
  }
  *(int *)(param_2 + 0xc) = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    (**(code **)(*(long *)param_2 + 8))(param_2);
  }
  return;
}

