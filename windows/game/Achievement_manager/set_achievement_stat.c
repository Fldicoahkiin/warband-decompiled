// Achievement_manager::set_achievement_stat(int, int, int)  Windows 0x49b930

undefined4 __thiscall FUN_0049b930(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0x36b8) == '\0') {
    return 1;
  }
  if ((param_2 != 7) && (param_2 != 0x1a)) {
    if ((param_2 != 0x2d) &&
       ((param_2 != 0x26 &&
        ((uint)(*(int *)(param_2 * 0xac + 0xe0 + param_1) -
                *(int *)(param_2 * 0xac + 0xdc + param_1) >> 2) <= param_3)))) {
      return 1;
    }
    if (((param_2 != 0x1a) && (param_2 != 0x2d)) && (param_2 != 0x26)) goto LAB_0049b9bb;
  }
  iVar1 = param_2 * 0xac + 0xd8 + param_1;
  if ((uint)((*(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 2) * 0x1e) <= param_3) {
    return 1;
  }
LAB_0049b9bb:
  if (DAT_008619b0 == 0) {
    if (((param_2 == 7) || (param_2 == 0x1a)) || ((param_2 == 0x2d || (param_2 == 0x26)))) {
      if (((param_2 - 1U < 0x50) && (-1 < (int)param_3)) &&
         ((int)param_3 < *(int *)(param_2 * 0xac + 0xd4 + param_1) * 0x1e)) {
        uVar2 = FUN_0049b890(param_2,param_3,param_4);
        return uVar2;
      }
    }
    else if (((param_2 - 1U < 0x50) && (-1 < (int)param_3)) &&
            (param_1 = param_2 * 0xac + param_1, (int)param_3 < *(int *)(param_1 + 0xd4))) {
      *(undefined4 *)(*(int *)(param_1 + 0xdc) + param_3 * 4) = param_4;
      *(undefined1 *)(param_1 + 0xd1) = 1;
      FUN_0049b710();
      return 1;
    }
  }
  return 0;
}

