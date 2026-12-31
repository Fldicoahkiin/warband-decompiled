// FUN_007473d0  Windows 0x7473d0

void __thiscall
FUN_007473d0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,char param_6,
            char param_7)

{
  int iVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (param_6 == '\0') {
    if (param_7 != '\0') {
      if (*(int *)(param_1 + 0x24) == *(int *)(param_1 + 0x2c)) {
        FUN_00746fc0(param_5,param_4,param_3);
        local_20 = *(undefined4 *)(param_4 + 0x120);
        iVar1 = 0;
        local_1c = *(undefined4 *)(param_4 + 0x124);
        local_18 = *(undefined4 *)(param_4 + 0x128);
        local_14 = *(undefined4 *)(param_4 + 300);
        if (0 < *(int *)(param_1 + 0x18)) {
          do {
            (**(code **)(**(int **)(*(int *)(param_1 + 0x14) + iVar1 * 4) + 0x14))(&local_20,0);
            iVar1 = iVar1 + 1;
          } while (iVar1 < *(int *)(param_1 + 0x18));
        }
      }
      else {
        FUN_007472f0(param_5,param_4,param_3);
        local_20 = *(undefined4 *)(param_5 + 0x30);
        local_1c = *(undefined4 *)(param_5 + 0x34);
        local_18 = *(undefined4 *)(param_5 + 0x38);
        local_14 = *(undefined4 *)(param_5 + 0x3c);
        iVar1 = 0;
        local_30 = *(undefined4 *)(param_4 + 0x120);
        local_2c = *(undefined4 *)(param_4 + 0x124);
        local_28 = *(undefined4 *)(param_4 + 0x128);
        local_24 = *(undefined4 *)(param_4 + 300);
        if (0 < *(int *)(param_1 + 0x18)) {
          do {
            (**(code **)(**(int **)(*(int *)(param_1 + 0x14) + iVar1 * 4) + 0x14))
                      (&local_20,&local_30);
            iVar1 = iVar1 + 1;
          } while (iVar1 < *(int *)(param_1 + 0x18));
        }
      }
    }
  }
  else {
    FUN_00746e60(param_5,param_4,param_3);
    local_30 = *(undefined4 *)(param_4 + 0x120);
    iVar1 = 0;
    local_2c = *(undefined4 *)(param_4 + 0x124);
    local_28 = *(undefined4 *)(param_4 + 0x128);
    local_24 = *(undefined4 *)(param_4 + 300);
    if (0 < *(int *)(param_1 + 0x18)) {
      do {
        (**(code **)(**(int **)(*(int *)(param_1 + 0x14) + iVar1 * 4) + 0x14))(&local_30,0);
        iVar1 = iVar1 + 1;
      } while (iVar1 < *(int *)(param_1 + 0x18));
    }
  }
  FUN_00746fd0(param_2,param_5,param_4);
  return;
}

