// hkCapsuleTriangleAgent3::commitPotential(hkpAgentEntry*, void*, unsigned short)  Windows 0x6f3c40

void FUN_006f3c40(undefined4 param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(short *)(param_2 + iVar1 * 2) == -1) {
      *(undefined2 *)(param_2 + iVar1 * 2) = param_3;
      return;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  return;
}

