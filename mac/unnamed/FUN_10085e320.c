// FUN_10085e320  macOS 0x10085e320

undefined1  [16] FUN_10085e320(long param_1)

{
  undefined8 in_RAX;
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  uVar1 = 0;
  if (*(ulonglong *)(param_1 + 0x10) != 0) {
    uVar1 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
            getWithDefault(param_1 + 0x20,*(ulonglong *)(param_1 + 0x10));
  }
  auVar2._8_8_ = in_RAX;
  auVar2._0_8_ = uVar1;
  return auVar2;
}

