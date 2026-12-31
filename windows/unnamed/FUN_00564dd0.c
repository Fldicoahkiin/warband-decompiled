// FUN_00564dd0  Windows 0x564dd0

void __thiscall FUN_00564dd0(int param_1,int param_2,size_t param_3,char param_4)

{
  if (param_3 != 1) {
    if (*(uint *)(param_1 + 0x18) < 0x10) {
      param_1 = param_1 + 4;
    }
    else {
      param_1 = *(int *)(param_1 + 4);
    }
    _memset((void *)(param_1 + param_2),(int)param_4,param_3);
    return;
  }
  if (*(uint *)(param_1 + 0x18) < 0x10) {
    *(char *)(param_1 + 4 + param_2) = param_4;
    return;
  }
  *(char *)(*(int *)(param_1 + 4) + param_2) = param_4;
  return;
}

