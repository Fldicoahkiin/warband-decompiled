// FUN_005913d0  Windows 0x5913d0

void __thiscall FUN_005913d0(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (((param_2 < *(uint *)(param_1 + 0x140c4)) && (uVar1 = FUN_004a1f70(param_2), -1 < (int)uVar1))
     && (*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + (uVar1 >> 4) * 4) + 4 +
                 (uVar1 & 0xf) * 0x5d28) == 1)) {
    if (*(uint *)(param_1 + 0x140c4) <= param_2) {
      FUN_00455da0("Hash vector failed at index %d",(char)param_2);
    }
    uVar1 = FUN_004a1f70(param_2);
    iVar2 = (uVar1 & 0xf) * 0x5d28 + *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar1 >> 4) * 4);
    iVar4 = 0;
    if (0 < *(int *)(iVar2 + 0x250)) {
      iVar5 = 0;
      do {
        iVar3 = *(int *)(iVar2 + 0x244) + iVar5;
        if (((*(uint *)(*(int *)(*(int *)(iVar2 + 0x244) + 4 + iVar5) * 0xfc8 + 0x248 +
                       *(int *)(param_1 + 0x140f0)) & 0x10) != 0) && (*(int *)(iVar3 + 0x10) != 0))
        {
          *(undefined4 *)(iVar3 + 0x10) = 0;
        }
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + 0x20;
      } while (iVar4 < *(int *)(iVar2 + 0x250));
    }
  }
  return;
}

