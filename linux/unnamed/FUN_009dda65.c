// FUN_009dda65  Linux 0x9dda65

undefined8 FUN_009dda65(uint *param_1)

{
  char cVar1;
  undefined8 uVar2;
  
  if (basic_game._32304_4_ == 0) {
    if (*param_1 < 8) {
      return 1;
    }
  }
  else if ((*param_1 < 0xfb) &&
          (cVar1 = Agent_group::is_valid_group
                             ((Agent_group *)
                              (((long)(int)*param_1 + 0x537) * 0x20 + cur_mission + 8)),
          cVar1 != '\0')) {
    return 1;
  }
  uVar2 = FUN_009dda06(param_1);
  return uVar2;
}

