// FUN_006a3b10  Windows 0x6a3b10

void __fastcall FUN_006a3b10(int param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined1 auStack_2 [2];
  
  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(*(int *)(param_1 + 8) + 0x90) != 0)) {
    FUN_006a4f30(auStack_2 + -6);
    return;
  }
  iVar2 = *(int *)(param_1 + 200);
  if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0x26) >> 2 & 3) != 0)) {
    if ((*(byte *)(iVar2 + 0x25) & 0xf) != 0) {
      uVar3 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xb0);
      *(undefined4 *)(*(int *)(param_1 + 8) + 0xb0) = 0;
      pbVar1 = (byte *)(*(int *)(param_1 + 200) + 0x25);
      *pbVar1 = *pbVar1 & 0xf3;
      *(byte *)(*(int *)(param_1 + 200) + 0x25) =
           *(byte *)(*(int *)(param_1 + 200) + 0x25) & 0xfd | 1;
      FUN_006c9540(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 200));
      *(undefined4 *)(*(int *)(param_1 + 8) + 0xb0) = uVar3;
    }
    iVar2 = *(int *)(param_1 + 200);
    iVar5 = 0;
    if (0 < *(int *)(iVar2 + 0x4c)) {
      piVar6 = *(int **)(iVar2 + 0x48);
      do {
        iVar4 = *piVar6;
        *(undefined4 *)(iVar4 + 0x1dc) = 0x7f7fffee;
        iVar5 = iVar5 + 1;
        *(undefined4 *)(iVar4 + 0x1ec) = 0x7f7fffee;
        piVar6 = piVar6 + 1;
      } while (iVar5 < *(int *)(iVar2 + 0x4c));
    }
    FUN_006c6dc0(*(undefined4 *)(param_1 + 8),iVar2);
  }
  return;
}

