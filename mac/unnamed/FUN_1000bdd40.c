// FUN_1000bdd40  macOS 0x1000bdd40

void FUN_1000bdd40(void)

{
  undefined *puVar1;
  undefined1 local_240 [24];
  undefined1 local_228 [520];
  long local_20;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_1007f0e10(local_240,local_228,0x200);
  FUN_1008177c0(local_240,
                "hkpBvCompressedMeshShape instances previous to version 2 had compression artifacts and must be reexported"
               );
  FUN_1008121e0(0x7bdf87fa,local_228,
                "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Compat/Patches/2011_3/hkpPatches_2011_3.cpp"
                ,0x1f);
  FUN_1007f0eb0(local_240);
  if (*(long *)puVar1 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

