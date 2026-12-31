// hkDataClass::getAllDeclaredMemberInfo(hkArrayBase<hkDataClass_MemberInfo>&) const  macOS 0x10084f390

void FUN_10084f390(undefined8 *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  iVar1 = (**(code **)(*(long *)*param_1 + 0x38))();
  if (0 < iVar1) {
    lVar3 = 0;
    iVar2 = 0;
    do {
      (**(code **)(*(long *)*param_1 + 0x40))((long *)*param_1,iVar2,*param_2 + lVar3);
      iVar2 = iVar2 + 1;
      lVar3 = lVar3 + 0x20;
    } while (iVar1 != iVar2);
  }
  return;
}

