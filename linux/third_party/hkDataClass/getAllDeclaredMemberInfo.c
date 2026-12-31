// hkDataClass::getAllDeclaredMemberInfo(hkArrayBase<hkDataClass_MemberInfo>&) const  Linux 0x134bc00

/* hkDataClass::getAllDeclaredMemberInfo(hkArrayBase<hkDataClass_MemberInfo>&) const */

void __thiscall hkDataClass::getAllDeclaredMemberInfo(hkDataClass *this,hkArrayBase *param_1)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar3 = 0;
  iVar1 = (**(code **)(**(long **)this + 0x38))();
  if (0 < iVar1) {
    do {
      uVar4 = uVar3 & 0xffffffff;
      lVar2 = uVar3 * 0x20;
      uVar3 = uVar3 + 1;
      (**(code **)(**(long **)this + 0x40))(*(long **)this,uVar4,lVar2 + *(long *)param_1);
    } while ((int)uVar3 < iVar1);
  }
  return;
}

