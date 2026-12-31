// FUN_100504700  macOS 0x100504700

void FUN_100504700(long param_1)

{
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
  getWithDefault(param_1 + 0x40,*(ulonglong *)(param_1 + 0x50));
  return;
}

