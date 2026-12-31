// FUN_1000943c0  macOS 0x1000943c0

void FUN_1000943c0(long param_1,int param_2,ulonglong param_3)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined1 local_250 [24];
  undefined1 local_238 [512];
  long local_38;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (0 < param_2) {
    plVar4 = (long *)(param_1 + 8);
    do {
      if ((plVar4[-1] != 0) && (*plVar4 == 0)) {
        lVar2 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                ::getWithDefault(param_3,plVar4[-1]);
        *plVar4 = lVar2;
        if (lVar2 == 0) {
          FUN_1007f0e10(local_250,local_238,0x200);
          uVar3 = FUN_1008177c0(local_250,"Can not find class pointer for an object at 0x");
          uVar3 = FUN_100817700(uVar3,plVar4[-1]);
          uVar3 = FUN_1008177c0(uVar3,".\n");
          FUN_1008177c0(uVar3,
                        "You will have to set manually corresponding class pointer in the variant. Otherwise you have to store metadata in the packfile."
                       );
          FUN_1008121e0(0x67fde46,local_238,
                        "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Compat/Deprecated/Packfile/Binary/hkBinaryPackfileReader.cpp"
                        ,0x4b);
          FUN_1007f0eb0(local_250);
        }
      }
      plVar4 = plVar4 + 2;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  if (*(long *)puVar1 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

