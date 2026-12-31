// hkpMeshWeldingUtility::calcWeldingInfoForTriangle(unsigned int, hkpBvTreeShape const*, hkpMeshWeldingUtility::WindingConsistency, unsigned short&)  Windows 0x683530

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00683530(undefined4 param_1,int *param_2,undefined4 param_3,undefined2 *param_4)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined1 uStack_221;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined1 auStack_210 [524];
  
  piVar1 = (int *)(**(code **)(*param_2 + 0x10))();
  iVar2 = (**(code **)(*piVar1 + 0x14))(param_1,auStack_210);
  pcVar3 = (char *)FUN_00683e60(&uStack_221,(float *)(iVar2 + 0x20),(float *)(iVar2 + 0x30),
                                (float *)(iVar2 + 0x40),_DAT_00867490);
  if (*pcVar3 != '\0') {
    *param_4 = 0;
    return 1;
  }
  uStack_220 = 0;
  uStack_21c = 0;
  iVar5 = 0;
  do {
    iVar4 = FUN_00683250(param_2,iVar2,param_1,iVar5,param_3,&uStack_220);
    if (iVar4 == 1) {
      uStack_21c = 1;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 3);
  *param_4 = (undefined2)uStack_220;
  return uStack_21c;
}

