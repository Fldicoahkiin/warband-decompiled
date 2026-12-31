// hkBindingClassNameRegistry::ClassAllocationsTracker::allocateClass(hkClass const&, char const*, hkBindingClassNameRegistry::ClassAllocationsTracker::UnresolvedClassPointerTracker&)  Windows 0x6616e0

int __thiscall FUN_006616e0(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 local_40 [2];
  undefined1 local_38 [52];
  
  iVar1 = param_1[1];
  iVar3 = iVar1 + 1;
  if ((int)(param_1[2] & 0x3fffffffU) < iVar3) {
    iVar2 = (param_1[2] & 0x3fffffffU) * 2;
    if (iVar2 <= iVar3) {
      iVar2 = iVar3;
    }
    FUN_00645390(param_1,iVar2,0x10);
  }
  param_1[1] = iVar3;
  piVar12 = (int *)(iVar1 * 0x10 + *param_1);
  TlsGetValue(DAT_02dad240);
  iVar3 = FUN_00645cf0(0x30,6);
  *piVar12 = iVar3;
  if (piVar12 != (int *)0xfffffffc) {
    FUN_00655ad0();
  }
  iVar3 = FUN_00648cb0();
  if (iVar3 != 0) {
    FUN_00656360(*piVar12,&DAT_02dad0b8);
    FUN_00656150(local_40,"parent");
    uVar4 = FUN_006561b0();
    uVar5 = FUN_00648cb0(uVar4);
    FUN_00661460(uVar5,uVar4);
  }
  FUN_00656360(param_2,&DAT_02dad0b8);
  if (param_3 == 0) {
    param_3 = FUN_00648ca0();
  }
  uVar4 = FUN_00650420(param_3);
  FUN_00656150(local_38,"declaredEnums");
  puVar6 = (undefined4 *)FUN_006562f0(0);
  uVar5 = FUN_00661210(*puVar6,puVar6[1]);
  FUN_00656150(local_38,"declaredMembers");
  puVar7 = (undefined4 *)FUN_006562f0(0);
  local_40[0] = FUN_00661560(*puVar7,puVar7[1],*puVar6,uVar5,puVar6[1],piVar12 + 1,param_4);
  FUN_00656150(local_38,"defaults");
  puVar8 = (undefined4 *)FUN_006561c0(0);
  uVar9 = FUN_00661300(param_2,*puVar8);
  if (*piVar12 == 0) {
    return 0;
  }
  FUN_00656150(local_38,"flags");
  FUN_00656150(local_38,"numImplementedInterfaces");
  puVar8 = (undefined4 *)FUN_00656230(0);
  puVar10 = (undefined4 *)FUN_00656220(0);
  uVar20 = *puVar8;
  uVar21 = 0;
  uVar18 = puVar7[1];
  uVar19 = 0;
  uVar16 = puVar6[1];
  uVar15 = *puVar10;
  uVar14 = 0;
  uVar13 = 0;
  uVar17 = local_40[0];
  uVar11 = FUN_00648cb0(0,0,uVar15,uVar5,uVar16,local_40[0],uVar18,uVar9,0,uVar20,0);
  FUN_00649200(uVar4,uVar11,uVar13,uVar14,uVar15,uVar5,uVar16,uVar17,uVar18,uVar9,uVar19,uVar20,
               uVar21);
  return *piVar12;
}

