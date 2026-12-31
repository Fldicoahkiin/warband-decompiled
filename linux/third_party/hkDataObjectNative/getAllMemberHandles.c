// hkDataObjectNative::getAllMemberHandles(hkArrayBase<_hkDataObject_MemberHandle const*>&) const  Linux 0x1359af0

/* hkDataObjectNative::getAllMemberHandles(hkArrayBase<_hkDataObject_MemberHandle const*>&) const */

void __thiscall
hkDataObjectNative::getAllMemberHandles(hkDataObjectNative *this,hkArrayBase *param_1)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  hkClass *this_00;
  long lVar4;
  
  lVar2 = (**(code **)(*(long *)this + 0x18))();
  lVar4 = *(long *)param_1 + (long)*(int *)(param_1 + 8) * 8;
  for (this_00 = *(hkClass **)(lVar2 + 0x10); this_00 != (hkClass *)0x0;
      this_00 = (hkClass *)hkClass::getParent(this_00)) {
    lVar2 = 0;
    iVar1 = hkClass::getNumDeclaredMembers(this_00);
    lVar4 = lVar4 + (long)iVar1 * -8;
    if (0 < iVar1) {
      do {
        uVar3 = hkClass::getMember(this_00,(int)lVar2);
        *(undefined8 *)(lVar4 + lVar2 * 8) = uVar3;
        lVar2 = lVar2 + 1;
      } while ((int)lVar2 < iVar1);
    }
  }
  return;
}

