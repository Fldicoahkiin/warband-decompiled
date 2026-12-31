// FUN_00671fe0  Windows 0x671fe0

undefined4 __thiscall FUN_00671fe0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_8;
  int local_4;
  
  local_4 = 0;
  if (0 < *(int *)(param_1 + 0xc4)) {
    local_8 = 0;
    do {
      iVar3 = *(int *)(param_1 + 0xc0) + local_8;
      iVar4 = 0;
      if (0 < *(int *)(iVar3 + 0x18)) {
        do {
          iVar1 = (**(code **)(**(int **)(*(int *)(iVar3 + 0x14) + iVar4 * 4) + 0x18))
                            (param_2,0x100);
          if (*(char *)(iVar3 + 0x1c) == '\0') {
            if (*(char *)(iVar3 + 0x1d) == '\0') {
              iVar2 = 0x200;
            }
            else {
LAB_00672046:
              iVar2 = 0x1a0;
            }
          }
          else if ((*(char *)(iVar3 + 0x1d) != '\0') ||
                  (iVar2 = 0x1d0, *(char *)(iVar3 + 0x1c) == '\0')) goto LAB_00672046;
          if ((iVar1 < 0) || (iVar2 < iVar1)) {
            return 0xffffffff;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(iVar3 + 0x18));
      }
      local_8 = local_8 + 0x40;
      local_4 = local_4 + 1;
    } while (local_4 < *(int *)(param_1 + 0xc4));
  }
  return 0xe0;
}

