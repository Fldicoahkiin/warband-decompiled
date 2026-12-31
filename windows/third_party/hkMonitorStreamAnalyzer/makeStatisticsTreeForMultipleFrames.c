// hkMonitorStreamAnalyzer::makeStatisticsTreeForMultipleFrames(int, hkBool)  Windows 0x64c580

int FUN_0064c580(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  LPVOID pvVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int local_4;
  
  pvVar2 = TlsGetValue(DAT_02dad240);
  puVar5 = *(undefined4 **)((int)pvVar2 + 0x60);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)FUN_00645580(5,0x1c);
  }
  else {
    *(int *)((int)pvVar2 + 100) = *(int *)((int)pvVar2 + 100) + -1;
    *(undefined4 *)((int)pvVar2 + 0x60) = *puVar5;
  }
  if (puVar5 == (undefined4 *)0x0) {
    local_4 = 0;
  }
  else {
    local_4 = FUN_0064a420(0,&DAT_0080e0c0,1);
  }
  iVar1 = param_2 * 0xc;
  iVar8 = *(int *)(*param_1 + 4 + iVar1);
  uVar3 = *(uint *)(local_4 + 0x38) & 0x3fffffff;
  if ((int)uVar3 < iVar8) {
    iVar4 = uVar3 * 2;
    if (iVar4 <= iVar8) {
      iVar4 = iVar8;
    }
    FUN_00645390(local_4 + 0x30,iVar4,4);
  }
  *(int *)(local_4 + 0x34) = iVar8;
  iVar8 = 0;
  piVar7 = (int *)(*param_1 + iVar1);
  if (0 < *(int *)(*param_1 + 4 + iVar1)) {
    param_2 = 0;
    do {
      puVar5 = (undefined4 *)(*piVar7 + param_2);
      iVar4 = *(int *)(local_4 + 0x30);
      uVar6 = FUN_0064bbc0(puVar5[7] + param_1[3],puVar5[8] + param_1[3],puVar5,*puVar5,param_3);
      param_2 = param_2 + 0x24;
      *(undefined4 *)(iVar4 + iVar8 * 4) = uVar6;
      iVar8 = iVar8 + 1;
      piVar7 = (int *)(*param_1 + iVar1);
    } while (iVar8 < piVar7[1]);
  }
  return local_4;
}

