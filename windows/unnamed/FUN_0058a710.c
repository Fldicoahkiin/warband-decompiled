// FUN_0058a710  Windows 0x58a710

void __thiscall FUN_0058a710(int param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iStack_8;
  
  if (*(uint *)(param_1 + 0x140c4) <= param_3) {
    FUN_00455da0("Hash vector failed at index %d",param_3);
  }
  uVar1 = FUN_004a1f70(param_3);
  iVar2 = (uVar1 & 0xf) * 0x5d28 + *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar1 >> 4) * 4);
  iVar4 = 0;
  iStack_8 = 0;
  if (0 < *(int *)(iVar2 + 0x250)) {
    do {
      if (0x3ff < iVar4) {
        return;
      }
      iVar5 = 0;
      puVar6 = param_2;
      if (0 < *(int *)(*(int *)(iVar2 + 0x244) + iVar4)) {
        do {
          if (0x1f < iVar5) break;
          uVar3 = FUN_005479f0(param_3,iStack_8,iVar5,0);
          *puVar6 = uVar3;
          iVar5 = iVar5 + 1;
          puVar6 = puVar6 + 1;
        } while (iVar5 < *(int *)(*(int *)(iVar2 + 0x244) + iVar4));
      }
      iStack_8 = iStack_8 + 1;
      param_2 = param_2 + 0x20;
      iVar4 = iVar4 + 0x20;
    } while (iStack_8 < *(int *)(iVar2 + 0x250));
  }
  return;
}

