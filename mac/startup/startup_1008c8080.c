// FUN_1008c8080  macOS 0x1008c8080

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1008c8080(void)

{
  undefined *puVar1;
  undefined8 local_48 [6];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b92250,"hkpMultiRayShapeRay",0,0x20,0,0,0,0,&PTR_s_start_100dcec70,2,0,0,0,0
               );
  _DAT_103b922a0 = "hkpMultiRayShapeRay";
  _DAT_103b922a8 = "!hkpMultiRayShape::Ray";
  _DAT_103b922b0 = 0;
  _DAT_103b922b8 = FUN_1008c8050;
  _DAT_103b922c0 = 0;
  _DAT_103b922c8 = 0x20;
  FUN_10080e1c0(&DAT_103b922d0,"hkpMultiRayShape",&DAT_103b8fd80,0x30,0,0,0,0,&PTR_s_rays_100dcecc0,
                2,0,0,0,0);
  FUN_1008c6500(local_48,0);
  _DAT_103b92320 = "hkpMultiRayShape";
  _DAT_103b92328 = "!hkpMultiRayShape";
  _DAT_103b92330 = thunk_FUN_1008c6500;
  _DAT_103b92338 = FUN_1008c8070;
  _DAT_103b92340 = local_48[0];
  _DAT_103b92348 = 0x30;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

