// Agent::update_weapons_if_necessary(int const*)  Windows 0x4d4230

void __thiscall FUN_004d4230(int param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = param_2;
  if (DAT_00dd8048 == 1) {
    if (*param_2 != *(int *)(param_1 + 0x830)) {
      switch(*param_2) {
      case 0:
        *(uint *)(param_1 + 0x61d0) = *(uint *)(param_1 + 0x61d0) | 0x20;
        break;
      case 1:
        *(uint *)(param_1 + 0x61d0) = *(uint *)(param_1 + 0x61d0) | 0x40;
        break;
      case 2:
        *(uint *)(param_1 + 0x61d0) = *(uint *)(param_1 + 0x61d0) | 0x80;
        break;
      case 3:
        *(uint *)(param_1 + 0x61d0) = *(uint *)(param_1 + 0x61d0) | 0x100;
        break;
      case -1:
        *(uint *)(param_1 + 0x61d0) = *(uint *)(param_1 + 0x61d0) | 0x200;
      }
    }
    if (param_2[1] != *(int *)(param_1 + 0x834)) {
      switch(param_2[1]) {
      case 0:
        *(uint *)(param_1 + 0x61d0) = *(uint *)(param_1 + 0x61d0) | 0x20;
        return;
      case 1:
        *(uint *)(param_1 + 0x61d0) = *(uint *)(param_1 + 0x61d0) | 0x40;
        return;
      case 2:
        *(uint *)(param_1 + 0x61d0) = *(uint *)(param_1 + 0x61d0) | 0x80;
        return;
      case 3:
        *(uint *)(param_1 + 0x61d0) = *(uint *)(param_1 + 0x61d0) | 0x100;
        return;
      case -1:
        *(uint *)(param_1 + 0x61d0) = *(uint *)(param_1 + 0x61d0) | 0x400;
        return;
      }
    }
  }
  else if ((*(int *)(param_1 + 0x830) != *param_2) || (*(int *)(param_1 + 0x834) != param_2[1])) {
    FUN_00479b00();
    param_2 = (int *)0x0;
    FUN_004a5230(&param_2,piVar1);
    param_2 = (int *)0x1;
    FUN_004a5230(&param_2,piVar1 + 1);
    FUN_004cec30();
  }
  return;
}

