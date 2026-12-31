// FUN_100415fa0  macOS 0x100415fa0

void FUN_100415fa0(void)

{
  code *pcVar1;
  undefined *puVar2;
  int iVar3;
  undefined1 local_240 [24];
  undefined1 local_228 [520];
  long local_20;
  
  puVar2 = PTR____stack_chk_guard_100c10798;
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_1007f0e10(local_240,local_228,0x200);
  FUN_1008177c0(local_240,"the object being versioned should not be present in a 4.5.0 b1 file");
  iVar3 = FUN_100812210(0x50c1bb4a,local_228,
                        "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Compat/Deprecated/Compat/updates/hkCompat_hk450b1_hk450r1.cpp"
                        ,0x38);
  if (iVar3 != 0) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  FUN_1007f0eb0(local_240);
  if (*(long *)puVar2 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

