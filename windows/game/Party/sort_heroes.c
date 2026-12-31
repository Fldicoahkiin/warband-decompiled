// Party::sort_heroes()  Windows 0x55ae00

void __fastcall FUN_0055ae00(int param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  iVar5 = 0;
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x250)) {
    pbVar2 = (byte *)(*(int *)(param_1 + 0x244) + 8);
    iVar5 = 0;
    do {
      if ((*pbVar2 & 1) != 0) break;
      iVar1 = iVar1 + 1;
      iVar5 = iVar5 + 1;
      pbVar2 = pbVar2 + 0x20;
    } while (iVar1 < *(int *)(param_1 + 0x250));
  }
  iVar1 = 0;
  iVar3 = 0;
  local_4 = 0;
  if (0 < iVar5) {
    iVar4 = 0;
    do {
      if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x244) + 4 + iVar4) * 0xfc8 + 0x248 +
                    *(int *)(DAT_008b82a0 + 0x140f0)) & 0x10) != 0) {
        if (iVar1 != iVar3) {
          FUN_0055a080(iVar1,iVar3);
          iVar1 = local_4;
        }
        iVar1 = iVar1 + 1;
        local_4 = iVar1;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x20;
    } while (iVar3 < iVar5);
  }
  if (iVar5 < *(int *)(param_1 + 0x250)) {
    iVar3 = iVar5 << 5;
    iVar1 = iVar5;
    do {
      if ((*(uint *)(*(int *)(iVar3 + 4 + *(int *)(param_1 + 0x244)) * 0xfc8 + 0x248 +
                    *(int *)(DAT_008b82a0 + 0x140f0)) & 0x10) != 0) {
        if (iVar1 != iVar5) {
          FUN_0055a080(iVar1,iVar5);
        }
        iVar1 = iVar1 + 1;
      }
      iVar5 = iVar5 + 1;
      iVar3 = iVar3 + 0x20;
    } while (iVar5 < *(int *)(param_1 + 0x250));
  }
  return;
}

