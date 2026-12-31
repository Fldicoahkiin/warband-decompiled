// hkpGskfAgent::removePoint(unsigned short)  Windows 0x6a08b0

void __thiscall FUN_006a08b0(int param_1,undefined2 param_2)

{
  int iVar1;
  short *psVar2;
  
  iVar1 = 0;
  if (*(byte *)(param_1 + 0x32) != 0) {
    psVar2 = (short *)(param_1 + 0x36);
    while (*psVar2 != -1) {
      iVar1 = iVar1 + 1;
      psVar2 = psVar2 + 4;
      if ((int)(uint)*(byte *)(param_1 + 0x32) <= iVar1) {
        return;
      }
    }
    *(undefined2 *)(param_1 + 0x36 + iVar1 * 8) = param_2;
  }
  return;
}

