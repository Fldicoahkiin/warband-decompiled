// hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>>::clear()  Windows 0x655790

void __fastcall FUN_00655790(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[2];
  iVar2 = 0;
  if (0 < iVar1 + 1) {
    do {
      *(undefined4 *)(*param_1 + iVar2 * 8) = 0xffffffff;
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1 + 1);
  }
  param_1[1] = param_1[1] & 0x80000000;
  return;
}

