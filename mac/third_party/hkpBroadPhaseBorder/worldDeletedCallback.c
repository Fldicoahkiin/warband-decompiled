// hkpBroadPhaseBorder::worldDeletedCallback(hkpWorld*)  macOS 0x1007e2920

void FUN_1007e2920(long *param_1)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  
  FUN_1007bfc10(param_1[5],param_1 + 2);
  FUN_1007bfb70(param_1[5],param_1 + 4);
  if (0xffff < *(uint *)(param_1 + 1)) {
    do {
      uVar1 = *(uint *)(param_1 + 1);
      uVar3 = uVar1 + 0xffff & 0xffff;
      cVar2 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar3,param_1 + 1);
    } while (cVar2 == '\0');
    if (uVar3 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0001007e2984. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x20))(param_1);
      return;
    }
  }
  return;
}

