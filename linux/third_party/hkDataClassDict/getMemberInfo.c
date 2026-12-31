// hkDataClassDict::getMemberInfo(int, hkDataClass_MemberInfo&) const  Linux 0x13500a0

/* hkDataClassDict::getMemberInfo(int, hkDataClass_MemberInfo&) const */

void __thiscall
hkDataClassDict::getMemberInfo(hkDataClassDict *this,int param_1,hkDataClass_MemberInfo *param_2)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 *puVar3;
  
  iVar2 = (**(code **)(*(long *)this + 0x50))();
  iVar2 = param_1 - iVar2;
  do {
    iVar2 = iVar2 + *(int *)(this + 0x48);
    if (-1 < iVar2) {
      puVar3 = (undefined8 *)((long)iVar2 * 0x20 + *(long *)(this + 0x40));
      uVar1 = *puVar3;
      *(hkDataClassDict **)(param_2 + 8) = this;
      *(undefined8 *)param_2 = uVar1;
      *(undefined8 *)(param_2 + 0x10) = puVar3[2];
      *(undefined8 *)(param_2 + 0x18) = puVar3[3];
      return;
    }
    this = *(hkDataClassDict **)(this + 0x28);
  } while (this != (hkDataClassDict *)0x0);
  return;
}

