// FUN_1007e2990  macOS 0x1007e2990

void FUN_1007e2990(long param_1)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  
  FUN_1007bfc10(*(undefined8 *)(param_1 + 0x18),param_1);
  FUN_1007bfb70(*(undefined8 *)(param_1 + 0x18),param_1 + 0x10);
  if (0xffff < *(uint *)(param_1 + -8)) {
    do {
      uVar1 = *(uint *)(param_1 + -8);
      uVar3 = uVar1 + 0xffff & 0xffff;
      cVar2 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar3,(uint *)(param_1 + -8));
    } while (cVar2 == '\0');
    if (uVar3 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0001007e2a04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)(param_1 + -0x10) + 0x20))((long *)(param_1 + -0x10));
      return;
    }
  }
  return;
}

