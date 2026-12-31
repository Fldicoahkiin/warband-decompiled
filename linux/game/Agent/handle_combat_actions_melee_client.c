// Agent::handle_combat_actions_melee_client(float const&)  Linux 0x109bd10

/* Agent::handle_combat_actions_melee_client(float const&) */

void Agent::handle_combat_actions_melee_client(float *param_1)

{
  char cVar1;
  long in_FS_OFFSET;
  int local_14;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (((((int)param_1[0x20a] < 0) || (((uint)param_1[0x20f] & 0xfff) < 10)) &&
      (0.0 <= (float)((&rgl_cur_msec)[(int)param_1[0xcc]] - *(long *)(param_1 + 0xce)) / 100000.0))
     && ((((module_ini_options._468_4_ == 0 || (((uint)param_1[0x4d] & 1) != 0)) ||
          (-1 < (int)param_1[0x48])) &&
         ((((uint)param_1[0x2525] & 0x1e00) != 0 && (((uint)param_1[0x2525] & 0x3e000) == 0)))))) {
    param_1[0x74] = param_1[0x2435];
    cVar1 = check_attack_dir_validity((Agent *)param_1,0,(int)param_1[0x2435]);
    if ((cVar1 != '\0') && (param_1[0x2433] != -NAN)) {
      param_1[0x2425] = param_1[0x2433];
      local_14 = 1;
      param_1[0x2426] = param_1[0x2434];
      set_action_channel((Agent *)param_1,&local_14,(int *)(param_1 + 0x2425));
    }
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

