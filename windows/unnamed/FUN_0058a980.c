// FUN_0058a980  Windows 0x58a980

void FUN_0058a980(uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = DAT_008b82a0;
  if (param_1 != 0xffffffff) {
    if (*(uint *)(DAT_008b82a0 + 0x140c4) <= param_1) {
      FUN_00455da0("Hash vector failed at index %d",(char)param_1);
    }
    uVar1 = FUN_004a1f70(param_1);
    iVar2 = (uVar1 & 0xf) * 0x5d28 + *(int *)(*(int *)(iVar2 + 0x140b8) + ((int)uVar1 >> 4) * 4);
    if (0 < *(int *)(iVar2 + 0x250)) {
      iVar3 = 0;
      iVar4 = 0;
      do {
        if ((*(uint *)(*(int *)(iVar3 + 4 + *(int *)(iVar2 + 0x244)) * 0xfc8 + 0x248 +
                      *(int *)(DAT_008b82a0 + 0x140f0)) & 0x10) != 0) {
          *(undefined4 *)(iVar3 + 0x10 + *(int *)(iVar2 + 0x244)) = 0;
          *(undefined4 *)(iVar3 + *(int *)(iVar2 + 0x244)) = 1;
        }
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x20;
      } while (iVar4 < *(int *)(iVar2 + 0x250));
    }
  }
  return;
}

