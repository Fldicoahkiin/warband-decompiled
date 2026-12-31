// hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>>::getSizeInBytesFor(int)  Windows 0x655540

int FUN_00655540(int param_1)

{
  int iVar1;
  
  iVar1 = 4;
  if (4 < param_1) {
    do {
      iVar1 = iVar1 * 2;
    } while (iVar1 < param_1);
  }
  return iVar1 << 5;
}

