// hkDataClassDict::getAllMemberInfo(hkArrayBase<hkDataClass_MemberInfo>&) const  Linux 0x1350110

/* hkDataClassDict::getAllMemberInfo(hkArrayBase<hkDataClass_MemberInfo>&) const */

void __thiscall hkDataClassDict::getAllMemberInfo(hkDataClassDict *this,hkArrayBase *param_1)

{
  undefined8 *puVar1;
  hkDataClassDict *phVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  hkDataClassDict *phVar8;
  undefined8 *puVar9;
  
  puVar9 = (undefined8 *)((long)*(int *)(param_1 + 8) * 0x20 + *(long *)param_1);
  phVar8 = this;
  if (this == (hkDataClassDict *)0x0) {
    return;
  }
  do {
    iVar4 = *(int *)(phVar8 + 0x48);
    puVar6 = *(undefined8 **)(phVar8 + 0x40);
    puVar9 = puVar9 + (long)iVar4 * -4;
    if (0 < iVar4) {
      puVar3 = puVar6 + (ulong)(iVar4 - 1) * 4 + 4;
      puVar7 = puVar9;
      do {
        uVar5 = *puVar6;
        puVar7[1] = this;
        *puVar7 = uVar5;
        puVar7[2] = puVar6[2];
        puVar1 = puVar6 + 3;
        puVar6 = puVar6 + 4;
        puVar7[3] = *puVar1;
        puVar7 = puVar7 + 4;
      } while (puVar6 != puVar3);
    }
    phVar2 = phVar8 + 0x28;
    phVar8 = *(hkDataClassDict **)phVar2;
  } while (*(hkDataClassDict **)phVar2 != (hkDataClassDict *)0x0);
  return;
}

