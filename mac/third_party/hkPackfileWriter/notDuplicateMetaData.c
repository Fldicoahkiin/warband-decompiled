// hkPackfileWriter::notDuplicateMetaData(void const*, hkClass const*)  macOS 0x10085f400

undefined8 FUN_10085f400(long param_1,ulonglong param_2,undefined8 param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  ulong uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined1 local_250 [24];
  undefined1 local_238 [512];
  long local_38;
  
  plVar9 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pcVar4 = (char *)FUN_10080e230(param_3);
  iVar2 = _strcmp(pcVar4,"hkClass");
  uVar10 = 1;
  if (iVar2 == 0) {
    uVar5 = FUN_10080e230(param_2);
    uVar6 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      (param_1 + 0x50U,uVar5);
    if (uVar6 == 0) {
      uVar5 = FUN_10080e230(param_2);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert(param_1 + 0x50U,uVar5)
      ;
    }
    else {
      uVar10 = 0;
      iVar2 = FUN_10080e7a0(param_2,0);
      iVar3 = FUN_10080e7a0(uVar6,0);
      if (iVar2 != iVar3) {
        FUN_1007f0e10(local_250,local_238,0x200);
        uVar7 = FUN_1008177c0(local_250,"Conflicting metadata found for class ");
        uVar8 = FUN_10080e230(param_2);
        uVar7 = FUN_1008177c0(uVar7,uVar8);
        FUN_1008177c0(uVar7,
                      ". Perhaps you have called setContents on data which has not been updated to the current version."
                     );
        iVar2 = FUN_100812210(0x2518721c,local_238,
                              "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Serialize/Packfile/hkPackfileWriter.cpp"
                              ,0xb8);
        if (iVar2 != 0) {
          pcVar1 = (code *)swi(3);
          uVar10 = (*pcVar1)();
          return uVar10;
        }
        FUN_1007f0eb0(local_250);
      }
      hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
      getWithDefault((ulonglong)(param_1 + 0x20),uVar6);
      hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
                ((hkMemoryAllocator *)(param_1 + 0x20),0x103b87f60,param_2);
      hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
                ((hkMemoryAllocator *)(param_1 + 0x68),0x103b87f60,param_2);
      plVar9 = (long *)PTR____stack_chk_guard_100c10798;
    }
  }
  if (*plVar9 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar10;
}

