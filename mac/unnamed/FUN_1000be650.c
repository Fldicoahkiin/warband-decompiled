// FUN_1000be650  macOS 0x1000be650

void FUN_1000be650(void)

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
  FUN_1008177c0(local_240,"This function should never be called.");
  iVar3 = FUN_100812210(0x2d9a6f3e,local_228,
                        "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Compat/Deprecated/Compat/updates/hkCompat_hk510r1_hk550b1.cpp"
                        ,0xbf);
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

