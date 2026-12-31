// hkObjectResource::hkObjectResource(hkVariant const&)  macOS 0x10085f7d0

void FUN_10085f7d0(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  char cVar3;
  long lVar4;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_thunk_FUN_10085f8b0_100dc88f0;
  uVar2 = *param_2;
  param_1[3] = param_2[1];
  param_1[2] = uVar2;
  lVar4 = (**(code **)(*DAT_103b8e7e0 + 0x30))();
  if ((lVar4 != 0) && (0xffff < *(uint *)(lVar4 + 8))) {
    do {
      uVar1 = *(uint *)(lVar4 + 8);
      cVar3 = _OSAtomicCompareAndSwap32
                        (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(lVar4 + 8));
    } while (cVar3 == '\0');
  }
  param_1[4] = lVar4;
  lVar4 = (**(code **)(*DAT_103b8e7e0 + 0x28))();
  if ((lVar4 != 0) && (0xffff < *(uint *)(lVar4 + 8))) {
    do {
      uVar1 = *(uint *)(lVar4 + 8);
      cVar3 = _OSAtomicCompareAndSwap32
                        (uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,(uint *)(lVar4 + 8));
    } while (cVar3 == '\0');
  }
  param_1[5] = lVar4;
  return;
}

