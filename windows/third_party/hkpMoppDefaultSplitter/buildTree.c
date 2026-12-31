// hkpMoppDefaultSplitter::buildTree(hkpMoppMediator*, hkpMoppCostFunction*, hkpMoppAssembler*, hkpMoppSplitter::hkpMoppSplitParams const&, hkpMoppSplitter::hkpMoppScratchArea&)  Windows 0x72e480

undefined4 __thiscall
FUN_0072e480(int param_1,int *param_2,undefined4 param_3,int *param_4,int param_5,
            undefined4 *param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  *(undefined4 *)(param_1 + 0x20) = param_3;
  *(int *)(param_1 + 8) = param_5;
  *(int **)(param_1 + 0x28) = param_2;
  *(int **)(param_1 + 0x24) = param_4;
  iStack_18 = (**(code **)(*param_2 + 0x10))();
  iStack_14 = *(int *)(param_5 + 4);
  uStack_1c = *param_6;
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (iStack_18 != 0) {
    iVar4 = 0;
    iVar3 = iStack_18;
    do {
      iVar3 = iVar3 >> 1;
      iVar4 = iVar4 + 1;
    } while (iVar3 != 0);
    *(int *)(param_1 + 0x38) = iVar4;
  }
  if (*(char *)(*(int *)(param_1 + 8) + 0x14) == '\0') {
    param_5 = iStack_14 + iStack_18;
  }
  else {
    param_5 = 0x1000;
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  puVar1 = (undefined4 *)param_6[1];
  if (0 < param_5) {
    iVar3 = param_5;
    do {
      *puVar1 = *(undefined4 *)(param_1 + 0x10);
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
      *(undefined4 **)(param_1 + 0x10) = puVar1;
      puVar1 = puVar1 + 0x1f;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  puVar1 = (undefined4 *)param_6[2];
  iVar3 = param_5;
  if (0 < param_5) {
    do {
      *puVar1 = *(undefined4 *)(param_1 + 0x18);
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
      *(undefined4 **)(param_1 + 0x18) = puVar1;
      puVar1 = puVar1 + 0x19;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  uVar2 = (**(code **)(*param_4 + 0xc))();
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  uVar2 = (**(code **)(*param_4 + 0x10))();
  *(undefined4 *)(param_1 + 0x34) = uVar2;
  iVar3 = *(int *)(*(int *)(param_1 + 8) + 8) + 2;
  TlsGetValue(DAT_02dad240);
  uStack_8 = FUN_00645cf0(iVar3 * 4,0x29);
  *(undefined4 **)(param_1 + 0xc) = &uStack_10;
  uStack_10 = 0;
  uStack_4 = 0;
  iStack_c = iVar3;
  uVar2 = FUN_0072e1a0(0,&uStack_1c,0,0);
  (**(code **)(*param_4 + 0x14))(uVar2,param_1,param_5 * 2);
  iVar3 = iStack_14;
  *(undefined4 *)(param_1 + 0xc) = 0;
  TlsGetValue(DAT_02dad240);
  FUN_00645d20(iVar3);
  return uVar2;
}

