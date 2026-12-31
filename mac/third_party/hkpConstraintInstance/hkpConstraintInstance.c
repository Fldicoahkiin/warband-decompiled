// hkpConstraintInstance::hkpConstraintInstance(hkpEntity*, hkpEntity*, hkpConstraintData*, hkpConstraintInstance::ConstraintPriority)  macOS 0x1007b9940

void FUN_1007b9940(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined1 param_5)

{
  uint uVar1;
  long lVar2;
  char cVar3;
  uint *puVar4;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_thunk_FUN_1007b9da0_100db6fe0;
  param_1[2] = 0;
  param_1[3] = param_4;
  *(undefined1 *)(param_1 + 7) = param_5;
  *(undefined1 *)((long)param_1 + 0x39) = 1;
  *(undefined1 *)((long)param_1 + 0x3a) = 0;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 9) = 0x80000000;
  FUN_100816ac0(param_1 + 10);
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 0xd) = 0xfffffff0;
  param_1[5] = param_2;
  param_1[6] = param_3;
  param_1[4] = 0;
  FUN_1007f8d10();
  if (0xffff < *(uint *)(param_1[5] + 8)) {
    puVar4 = (uint *)(param_1[5] + 8);
    do {
      uVar1 = *puVar4;
      cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,puVar4);
    } while (cVar3 == '\0');
  }
  lVar2 = param_1[6];
  if ((lVar2 != 0) && (0xffff < *(uint *)(lVar2 + 8))) {
    do {
      uVar1 = *(uint *)(lVar2 + 8);
      cVar3 = _OSAtomicCompareAndSwap32
                        (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(lVar2 + 8));
    } while (cVar3 == '\0');
  }
  if (0xffff < *(uint *)(param_1[3] + 8)) {
    puVar4 = (uint *)(param_1[3] + 8);
    do {
      uVar1 = *puVar4;
      cVar3 = _OSAtomicCompareAndSwap32(uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,puVar4);
    } while (cVar3 == '\0');
  }
  FUN_1007f8d60();
  return;
}

