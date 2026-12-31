// hkCapsuleTriangleAgent3::removePoint(hkpAgentEntry*, void*, unsigned short)  Windows 0x6f3c10

void FUN_006f3c10(undefined4 param_1,int param_2,short param_3)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(short *)(param_2 + iVar1 * 2) == param_3) {
      *(undefined2 *)(param_2 + iVar1 * 2) = 0xffff;
      return;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  return;
}

