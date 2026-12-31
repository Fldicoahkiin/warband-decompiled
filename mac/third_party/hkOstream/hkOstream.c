// hkOstream::hkOstream(hkStreamWriter*)  macOS 0x1008173a0

void FUN_1008173a0(undefined8 *param_1,long param_2)

{
  uint uVar1;
  char cVar2;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_FUN_100dbeaa0;
  if ((param_2 != 0) && (0xffff < *(uint *)(param_2 + 8))) {
    do {
      uVar1 = *(uint *)(param_2 + 8);
      cVar2 = _OSAtomicCompareAndSwap32
                        (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(param_2 + 8));
    } while (cVar2 == '\0');
  }
  param_1[2] = param_2;
  return;
}

