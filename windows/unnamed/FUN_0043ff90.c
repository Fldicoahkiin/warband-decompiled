// FUN_0043ff90  Windows 0x43ff90

void FUN_0043ff90(int param_1,int param_2,int param_3,undefined4 param_4)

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
            FUN_0043e9b0(param_1,param_2,param_4,0,0);
          }
          FUN_0043ef40(param_1,param_2,param_4);
          return;
        }
        break;
      }
      FUN_0043e560(&local_8,param_1,param_2,param_4);
      iVar1 = local_4;
      iVar2 = local_8;
      param_3 = param_3 / 2 + (param_3 / 2) / 2;
      if ((int)(local_8 - param_1 & 0xfffffffcU) < (int)(param_2 - local_4 & 0xfffffffcU)) {
        FUN_0043ff90(param_1,local_8,param_3,param_4);
        param_1 = iVar1;
      }
      else {
        FUN_0043ff90(local_4,param_2,param_3,param_4);
        param_2 = iVar2;
      }
      iVar2 = param_2 - param_1 >> 2;
    } while (0x20 < iVar2);
  }
  if (1 < iVar2) {
    FUN_0043dc90(param_1,param_2,param_4,0);
  }
  return;
}

