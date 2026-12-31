// FUN_004c37c0  Windows 0x4c37c0

void FUN_004c37c0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int local_8;
  int local_4;
  
  iVar2 = param_2 - param_1 >> 2;
  if (0x20 < iVar2) {
    do {
      if (param_3 < 1) {
        if (0x20 < iVar2) {
          if (4 < (int)(param_2 - param_1 & 0xfffffffcU)) {
            FUN_004be6a0(param_1,param_2,0,0);
          }
          FUN_004c3630(param_1,param_2);
          return;
        }
        break;
      }
      FUN_004b59d0(&local_8,param_1,param_2);
      iVar1 = local_4;
      iVar2 = local_8;
      param_3 = param_3 / 2 + (param_3 / 2) / 2;
      if ((int)(local_8 - param_1 & 0xfffffffcU) < (int)(param_2 - local_4 & 0xfffffffcU)) {
        FUN_004c37c0(param_1,local_8,param_3);
        param_1 = iVar1;
      }
      else {
        FUN_004c37c0(local_4,param_2,param_3);
        param_2 = iVar2;
      }
      iVar2 = param_2 - param_1 >> 2;
    } while (0x20 < iVar2);
  }
  if (1 < iVar2) {
    FUN_004b5bd0(param_1,param_2,0);
  }
  return;
}

