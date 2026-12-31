// FUN_005a4120  Windows 0x5a4120

void FUN_005a4120(uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  
  iVar2 = DAT_008b82a0;
  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= param_1) {
    FUN_00455da0("Hash vector failed at index %d",(char)param_1);
  }
  uVar1 = FUN_004a1f70(param_1);
  iVar2 = (uVar1 & 0xf) * 0x5d28 + *(int *)(*(int *)(iVar2 + 0x140b8) + ((int)uVar1 >> 4) * 4);
  iVar3 = 0;
  if (0 < *(int *)(iVar2 + 0x250)) {
    pbVar5 = (byte *)(*(int *)(iVar2 + 0x244) + 8);
    do {
      if ((*pbVar5 & 1) != 0) break;
      iVar3 = iVar3 + 1;
      pbVar5 = pbVar5 + 0x20;
    } while (iVar3 < *(int *)(iVar2 + 0x250));
  }
  if (0 < iVar3) {
    iVar6 = 0;
    do {
      iVar4 = *(int *)(iVar6 + 4 + *(int *)(iVar2 + 0x244)) * 0xfc8 +
              *(int *)(DAT_008b82a0 + 0x140f0);
      if (((*(uint *)(iVar4 + 0x248) & 0x10) != 0) && (*(float *)(iVar4 + 0x2b8) < 0.0)) {
        *(undefined4 *)(iVar4 + 0x2b8) = 0;
      }
      iVar6 = iVar6 + 0x20;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

