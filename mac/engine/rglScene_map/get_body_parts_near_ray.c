// rglScene_map::get_body_parts_near_ray(rglVec2 const&, rglVec2 const&, int, rglBody_part**, int&)  macOS 0x100900292

void FUN_100900292(long param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined8 param_5,undefined4 *param_6)

{
  long lVar1;
  long lVar2;
  int iStack_1003c;
  int aiStack_10038 [16386];
  
  lVar1 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100900346();
  *param_6 = 0;
  if (0 < iStack_1003c) {
    lVar2 = 0;
    do {
      FUN_100900604((long)aiStack_10038[lVar2 * 2 + 1] * 0x50 +
                    *(long *)(*(long *)(param_1 + 0x28) + (long)aiStack_10038[lVar2 * 2] * 8),
                    param_4,param_5,param_6);
      lVar2 = lVar2 + 1;
    } while (lVar2 < iStack_1003c);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != lVar1) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

