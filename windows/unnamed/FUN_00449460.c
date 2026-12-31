// FUN_00449460  Windows 0x449460

void FUN_00449460(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  int iVar1;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  FUN_00429f40(param_1,&local_8);
  FUN_00429f40(param_2,&local_10);
  *param_5 = 0;
  if (local_8 <= local_10) {
    do {
      if (local_4 <= local_c) {
        local_14 = 1;
        iVar1 = (local_c - local_4) + 1;
        do {
          FUN_004492c0(param_1,param_2,&local_14,param_3,param_4,param_5);
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
      local_8 = local_8 + 1;
    } while (local_8 <= local_10);
  }
  return;
}

