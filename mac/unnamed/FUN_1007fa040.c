// FUN_1007fa040  macOS 0x1007fa040

ulong FUN_1007fa040(long param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined *puVar3;
  void *pvVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined1 local_250 [24];
  undefined1 local_238 [520];
  long local_30;
  
  puVar3 = PTR____stack_chk_guard_100c10798;
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  LOCK();
  piVar1 = (int *)(param_1 + 0xc);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + param_2;
  UNLOCK();
  if (*(uint *)(param_1 + 0x10) < (uint)(iVar2 + param_2)) {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
  }
  uVar5 = 0;
  if (0 < param_2) {
    iVar2 = *(int *)(param_1 + 8);
    lVar7 = 4;
    if (4 < iVar2) {
      lVar7 = (long)iVar2;
    }
    pvVar4 = _malloc((long)param_2 + 4 + lVar7);
    if (pvVar4 == (void *)0x0) {
      FUN_1007f0e10(local_250,local_238,0x200);
      uVar6 = FUN_1008177c0(local_250,"Failed to allocate ");
      uVar6 = FUN_100817820(uVar6,param_2);
      FUN_1008177c0(uVar6," bytes!");
      FUN_1008121e0(0x7da65776,local_238,
                    "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Base/Memory/Allocator/Malloc/hkMallocAllocator.cpp"
                    ,0x93);
      FUN_1007f0eb0(local_250);
      uVar5 = 0;
    }
    else {
      uVar5 = (long)-iVar2 & (long)pvVar4 + (long)(iVar2 + -1) + 1;
      *(int *)(uVar5 - 4) = (int)uVar5 - (int)pvVar4;
    }
  }
  if (*(long *)puVar3 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar5;
}

