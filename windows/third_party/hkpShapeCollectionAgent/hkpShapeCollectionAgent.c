// hkpShapeCollectionAgent::hkpShapeCollectionAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Windows 0x69b960

undefined4 * __thiscall
FUN_0069b960(undefined4 *param_1,undefined4 *param_2,int *param_3,int *param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int iVar7;
  int *unaff_EBX;
  int unaff_EDI;
  int *piVar8;
  int *piVar9;
  undefined1 auStack_232 [34];
  undefined1 auStack_210 [524];
  
  param_1[2] = param_5;
  *param_1 = hkpShapeCollectionAgent::vftable;
  piVar1 = param_1 + 3;
  *(undefined2 *)((int)param_1 + 6) = 1;
  *piVar1 = (int)(param_1 + 6);
  param_1[4] = 0;
  param_1[5] = 0x80000004;
  piVar3 = (int *)(**(code **)(*(int *)*param_2 + 0x10))();
  iVar4 = (**(code **)(*piVar3 + 4))();
  if ((int)(param_1[5] & 0x3fffffff) < iVar4) {
    iVar7 = (param_1[5] & 0x3fffffff) * 2;
    if (iVar4 < iVar7) {
      iVar4 = iVar7;
    }
    FUN_00645390(piVar1,iVar4,8);
  }
  iVar4 = (**(code **)(*piVar3 + 8))();
  if (iVar4 == -1) {
    return param_1;
  }
  do {
    puVar5 = (undefined4 *)(**(code **)(*piVar3 + 0x14))(iVar4,auStack_210);
    piVar8 = unaff_EBX;
    pcVar6 = (char *)(**(code **)(*(int *)(param_4[2] + 0xc) + 4))
                               (auStack_232 + -7,param_4,param_3,param_2,unaff_EBX,iVar4);
    if (*pcVar6 != '\0') {
      piVar9 = (int *)(*piVar1 + param_1[4] * 8);
      param_1[4] = param_1[4] + 1;
      iVar2 = *param_4;
      iVar7 = iVar2 + 0x5a0;
      if (param_4[4] == 0) {
        iVar7 = iVar2 + 0x1a0;
      }
      iVar7 = (**(code **)(iVar2 + 0x9a0 +
                          (uint)*(byte *)(*(int *)(unaff_EDI + 0xc) * 0x20 + iVar7 +
                                         *(int *)(*param_3 + 0xc)) * 0x14))
                        (auStack_232 + -0xe,param_3,param_4,param_5);
      piVar9[1] = iVar7;
      *piVar9 = iVar4;
    }
    iVar4 = (**(code **)(*piVar8 + 0xc))(iVar4);
  } while (iVar4 != -1);
  return puVar5;
}

