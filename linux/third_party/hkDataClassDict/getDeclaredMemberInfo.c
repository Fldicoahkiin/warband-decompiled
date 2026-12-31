// hkDataClassDict::getDeclaredMemberInfo(int, hkDataClass_MemberInfo&) const  Linux 0x1350050

/* hkDataClassDict::getDeclaredMemberInfo(int, hkDataClass_MemberInfo&) const */

void __thiscall
hkDataClassDict::getDeclaredMemberInfo
          (hkDataClassDict *this,int param_1,hkDataClass_MemberInfo *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)((long)param_1 * 0x20 + *(long *)(this + 0x40));
  uVar1 = *puVar2;
  *(hkDataClassDict **)(param_2 + 8) = this;
  *(undefined8 *)param_2 = uVar1;
  *(undefined8 *)(param_2 + 0x10) = puVar2[2];
  *(undefined8 *)(param_2 + 0x18) = puVar2[3];
  return;
}

