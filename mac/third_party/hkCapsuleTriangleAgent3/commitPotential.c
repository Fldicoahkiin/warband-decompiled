// hkCapsuleTriangleAgent3::commitPotential(hkpAgentEntry*, void*, unsigned short)  macOS 0x1008b60d0

void FUN_1008b60d0(undefined8 param_1,long param_2,undefined2 param_3)

{
  long lVar1;
  
  lVar1 = 0;
  do {
    if (*(short *)(param_2 + lVar1 * 2) == -1) {
      *(undefined2 *)(param_2 + lVar1 * 2) = param_3;
      return;
    }
    lVar1 = lVar1 + 1;
  } while ((int)lVar1 < 3);
  return;
}

