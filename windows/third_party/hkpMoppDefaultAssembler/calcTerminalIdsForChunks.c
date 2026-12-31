// hkpMoppDefaultAssembler::calcTerminalIdsForChunks(hkpMoppTreeNode*, int, int)  Windows 0x72c450

uint __thiscall FUN_0072c450(int param_1,int param_2,int param_3,uint param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  *(undefined1 *)(param_2 + 0x38) = 0;
  if (*(int *)(param_2 + 0x40) < 0) {
    uVar4 = param_4;
  }
  else {
    param_3 = *(int *)(param_2 + 0x40);
    uVar4 = 0;
  }
  if (*(int *)(*(int *)(param_1 + 0x14) + 0x1c) != 0) {
    *(uint *)(param_2 + 0x24) = uVar4;
  }
  if (*(char *)(param_2 + 4) == '\0') {
    uVar3 = FUN_0072c450(*(undefined4 *)(param_2 + 0x74),param_3,uVar4);
    uVar4 = FUN_0072c450(*(undefined4 *)(param_2 + 0x70),param_3,uVar3);
  }
  else if (*(int *)(*(int *)(param_1 + 0x14) + 0x1c) != 0) {
    (*(undefined4 **)(param_2 + 0x60))[4] = **(undefined4 **)(param_2 + 0x60);
    iVar2 = *(int *)(param_1 + 0x14);
    if (*(uint *)(iVar2 + 8) == (*(uint *)(iVar2 + 0xc) & 0x3fffffff)) {
      FUN_00645410((int *)(iVar2 + 4),8);
    }
    puVar1 = (undefined4 *)(*(int *)(iVar2 + 4) + *(int *)(iVar2 + 8) * 8);
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
    puVar1[1] = param_3 << 8 | uVar4;
    *puVar1 = **(undefined4 **)(param_2 + 0x60);
    **(uint **)(param_2 + 0x60) = uVar4;
    uVar4 = uVar4 + 1;
  }
  if (*(int *)(*(int *)(param_1 + 0x14) + 0x1c) != 0) {
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(uint *)(param_2 + 0x28) = uVar4;
  }
  if (-1 < *(int *)(param_2 + 0x40)) {
    uVar4 = param_4;
  }
  return uVar4;
}

