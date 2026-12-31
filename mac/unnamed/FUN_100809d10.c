// FUN_100809d10  macOS 0x100809d10

void FUN_100809d10(undefined8 *param_1,long param_2,undefined1 param_3)

{
  uint uVar1;
  char cVar2;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_FUN_100dbc3b0;
  if ((param_2 != 0) && (0xffff < *(uint *)(param_2 + 8))) {
    do {
      uVar1 = *(uint *)(param_2 + 8);
      cVar2 = _OSAtomicCompareAndSwap32
                        (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(param_2 + 8));
    } while (cVar2 == '\0');
  }
  param_1[2] = param_2;
  *(undefined1 *)(param_1 + 3) = param_3;
  return;
}

