// Agent_group::set_class_leader_agent_id(int const&, int const&)  Windows 0x4a21d0

void __thiscall FUN_004a21d0(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined1 local_228 [552];
  
  piVar1 = (int *)(*param_2 * 0x10b8 + param_1[2]);
  if (*piVar1 != *param_3) {
    *piVar1 = *param_3;
    if (*param_3 != -1) {
      piVar1[0x17] = *param_3;
    }
    if (((DAT_00dd8048 == 3) || (DAT_00dd8048 == 2)) && (*param_1 < 0xfa)) {
      FUN_0047d160();
      FUN_004820d0(local_228,param_2,param_3);
      FUN_0048afb0(local_228);
    }
  }
  return;
}

