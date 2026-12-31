// Server_network::broadcast_event_to_players_on_map_with_distance(MPL_event const&, rglMatrix_frame, float const&)  Windows 0x48cc80

void __thiscall FUN_0048cc80(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  float in_stack_00000038;
  float in_stack_0000003c;
  float in_stack_00000040;
  float *in_stack_00000048;
  float local_254;
  float local_250;
  undefined4 local_24c;
  float local_248;
  float local_244;
  float local_240;
  float local_238;
  float local_234;
  float local_230;
  
  local_250 = *in_stack_00000048 * *in_stack_00000048;
  local_254 = 1.4013e-45;
  local_24c = param_1;
  do {
    fVar1 = local_254;
    if (((&DAT_00dd9df0)[(int)local_254 * 0x4084] == 2) &&
       ((&DAT_00de9018)[(int)local_254 * 0x4084] == 1)) {
      FUN_0048bcc0(&local_238,&local_254);
      local_248 = in_stack_00000038 - local_238;
      local_244 = in_stack_0000003c - local_234;
      local_240 = in_stack_00000040 - local_230;
      local_254 = local_240 * local_240 + local_244 * local_244 + local_248 * local_248;
      if ((local_254 <= local_250) && (fVar1 != DAT_00dd9d8c)) {
        FUN_0047d160();
        FUN_0048afb0(param_2);
      }
    }
    local_254 = (float)((int)fVar1 + 1);
  } while ((int)local_254 < 0xfa);
  return;
}

