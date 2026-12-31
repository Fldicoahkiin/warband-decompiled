// hkMonitorStreamAnalyzer::reverseLookupNodeAtTgaSample(int, int, hkArrayBase<hkMonitorStreamAnalyzer::Node*> const&, hkMonitorStreamAnalyzer::ThreadDrawInput const&, hkArray<hkArray<hkMonitorStreamFrameInfo, hkContainerHeapAllocator>, hkContainerHeapAllocator>&)  Windows 0x64ba70

undefined4 FUN_0064ba70(int param_1,int param_2,int *param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int aiStack_c [3];
  
  iVar2 = param_4;
  if (param_3[1] < 1) {
    return 0;
  }
  uVar6 = (*(int *)(param_4 + 4) < 2) - 1 & 0x20;
  if ((param_1 < (int)uVar6) || (iVar1 = *(int *)(param_4 + 0x14), iVar1 <= param_1)) {
    return 0;
  }
  iVar8 = *(int *)(param_4 + 0xc) + *(int *)(param_4 + 8);
  iVar7 = iVar8 * param_3[1] + *(int *)(param_4 + 0x10);
  iVar3 = iVar7 * *(int *)(param_4 + 4);
  if ((param_2 < 0) || (iVar3 <= param_2)) {
    return 0;
  }
  iVar3 = (iVar3 - param_2) + -1;
  param_4 = 0xbf800000;
  iVar4 = iVar3 / iVar7;
  aiStack_c[2] = -0x80000000;
  iVar8 = (iVar3 % iVar7) / iVar8;
  aiStack_c[0] = 0;
  aiStack_c[1] = 0;
  FUN_0064b2a0(param_3,iVar2,param_5,&param_4,aiStack_c);
  uVar5 = FUN_0064afd0(*(undefined4 *)(*param_5 + iVar8 * 0xc),iVar4,param_1 - uVar6,
                       *(int *)(*param_3 + iVar8 * 4) + 0x30,iVar1 - uVar6,param_4,
                       *(undefined4 *)(aiStack_c[0] + iVar4 * 4));
  iVar2 = aiStack_c[2];
  if (-1 < aiStack_c[2]) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(aiStack_c[0],iVar2 * 4,0x18);
  }
  return uVar5;
}

