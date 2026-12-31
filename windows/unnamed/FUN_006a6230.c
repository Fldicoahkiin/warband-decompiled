// FUN_006a6230  Windows 0x6a6230

void FUN_006a6230(int param_1)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x4c)) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x48) + iVar5 * 4);
      iVar4 = 0;
      if (*(short *)(iVar2 + 0xac) != 0) {
        iVar6 = 0;
        do {
          puVar3 = *(ushort **)(*(int *)(iVar2 + 0xa8) + 0xc + iVar6);
          uVar1 = *puVar3;
          while (0x16 < uVar1) {
            puVar3 = *(ushort **)(puVar3 + 10);
            uVar1 = *puVar3;
          }
          if (*puVar3 != 0x16) {
            FUN_006adf30(*(undefined4 *)(*(int *)(iVar2 + 0xa8) + iVar6));
          }
          iVar4 = iVar4 + 1;
          iVar6 = iVar6 + 0x30;
        } while (iVar4 < (int)(uint)*(ushort *)(iVar2 + 0xac));
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x4c));
  }
  return;
}

