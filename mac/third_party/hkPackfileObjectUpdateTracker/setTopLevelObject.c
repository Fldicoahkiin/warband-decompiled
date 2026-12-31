// hkPackfileObjectUpdateTracker::setTopLevelObject(void*, char const*)  macOS 0x1005046c0

void FUN_1005046c0(long *param_1,ulonglong param_2)

{
  param_1[10] = param_2;
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
            ((hkMemoryAllocator *)(param_1 + 8),0x103b87f60,param_2);
                    /* WARNING: Could not recover jumptable at 0x0001005046f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x38))(param_1,param_1[10],param_1 + 10);
  return;
}

