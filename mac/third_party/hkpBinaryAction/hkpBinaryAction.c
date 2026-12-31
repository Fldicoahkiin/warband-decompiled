// hkpBinaryAction::hkpBinaryAction(hkpEntity*, hkpEntity*, unsigned long)  macOS 0x1007a9ac0

void FUN_1007a9ac0(undefined8 *param_1,long param_2,long param_3,undefined8 param_4)

{
  uint uVar1;
  char cVar2;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = PTR_vtable_100c10580 + 0x10;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[4] = param_4;
  FUN_100816ac0(param_1 + 5);
  *param_1 = &PTR_thunk_FUN_10081a800_100db4e90;
  param_1[6] = param_2;
  param_1[7] = param_3;
  if (param_3 != 0 || param_2 != 0) {
    if ((param_2 != 0) && (0xffff < *(uint *)(param_2 + 8))) {
      do {
        uVar1 = *(uint *)(param_2 + 8);
        cVar2 = _OSAtomicCompareAndSwap32
                          (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(param_2 + 8));
      } while (cVar2 == '\0');
      param_3 = param_1[7];
    }
    if ((param_3 != 0) && (0xffff < *(uint *)(param_3 + 8))) {
      do {
        uVar1 = *(uint *)(param_3 + 8);
        cVar2 = _OSAtomicCompareAndSwap32
                          (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(param_3 + 8));
      } while (cVar2 == '\0');
    }
  }
  return;
}

