// FUN_10078b4c0  macOS 0x10078b4c0

void FUN_10078b4c0(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined *puVar1;
  undefined1 local_240 [24];
  undefined1 local_228 [512];
  long local_28;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_1007f0e10(local_240,local_228,0x200);
  FUN_1008177c0(local_240,"shiftBroadPhase is not supported by the tree broadphase");
  FUN_1008121e0(0xa2b0295f,local_228,
                "/Users/buildmaster/NightlyJobs/20141121-02/Source/Physics2012/Internal/BroadPhase/TreeBroadPhase/hkpTreeBroadPhase.cpp"
                ,1000);
  FUN_1007f0eb0(local_240);
  param_3[1] = 0;
  *param_3 = 0;
  if (*(long *)puVar1 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

