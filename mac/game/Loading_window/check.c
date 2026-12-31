// Loading_window::check(float)  macOS 0x1009d302e

void FUN_1009d302e(long param_1)

{
  char cVar1;
  undefined1 local_1c9;
  char local_1c8 [264];
  undefined4 local_c0 [2];
  undefined1 *local_b8;
  undefined8 local_b0;
  undefined1 local_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  local_b0 = 0x80;
  local_a8[0] = 0;
  local_c0[0] = 0;
  local_b8 = local_a8;
  cVar1 = FUN_1009d32ac(param_1,param_1 + 0x178,local_c0);
  _snprintf(local_1c8,0x100,"%d",*(int *)(param_1 + 0x178));
  (**(code **)(**(long **)(param_1 + 0x158) + 0x198))(*(long **)(param_1 + 0x158),local_c0);
  if (cVar1 != '\0') {
    switch(*(undefined4 *)(param_1 + 8)) {
    case 0:
      FUN_1008e045c(&DAT_10145cd20,"Switching to menu window...\n");
      *(undefined4 *)(DAT_1018450c0 + 0x14464) = 0;
      *(undefined4 *)(DAT_101846b70 + 0x18) = 0;
      *(undefined4 *)(DAT_101846ba8 + 0x1c) = 0xb;
      FUN_1009249b0(&DAT_101846b18,0x12);
      break;
    case 1:
      FUN_1009249b0(&DAT_101846b18,6);
      break;
    case 2:
      FUN_1008eb6ae(DAT_1018450c0,1,0,0);
      *(undefined4 *)(DAT_101846c00 + 0x1c) = *(undefined4 *)(DAT_101846b30 + 0x1c);
      FUN_1009249b0(&DAT_101846b18,0x1d);
      break;
    case 3:
      FUN_1008eb6ae(DAT_1018450c0,1,0,0);
      *(undefined4 *)(DAT_1018450c0 + 0x14464) = 3;
      DAT_103886de0 = 0;
      DAT_103886de4 = 3;
      FUN_100939e46(&local_1c9);
      break;
    case 4:
      FUN_1008eb6ae(DAT_1018450c0,1,0,0);
      if (((DAT_101464de4 == '\0') || (DAT_101846de0 == DAT_101846dd8)) || (DAT_101846dd0 < 0)) {
        FUN_1009249b0(&DAT_101846b18,0x19);
      }
      else {
        DAT_101464ca8 = 1;
        *(undefined4 *)(DAT_101846be8 + 0x1c) = 0x19;
        FUN_1009249b0(&DAT_101846b18,0x1a);
      }
    }
  }
  if (local_b8 != local_a8) {
    _free(local_b8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

