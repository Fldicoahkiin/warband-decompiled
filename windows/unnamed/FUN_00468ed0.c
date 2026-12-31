// FUN_00468ed0  Windows 0x468ed0

int __fastcall FUN_00468ed0(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  iVar2 = FUN_00624936(0x30);
  if (iVar2 != 0) {
    iVar2 = FUN_00469480(&DAT_007c0dd8);
    if (iVar2 != 0) {
      pcVar4 = (char *)(*(int *)(param_1 + 0x20) + 8);
      pcVar3 = pcVar4;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      FUN_00466170(pcVar4,(int)pcVar3 - (*(int *)(param_1 + 0x20) + 9));
      *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(param_1 + 8);
      *(undefined1 *)(iVar2 + 0x2c) = *(undefined1 *)(param_1 + 0x2c);
      return iVar2;
    }
  }
  return 0;
}

