// FUN_006cdf10  Windows 0x6cdf10

int __thiscall
FUN_006cdf10(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 *param_9,
            int param_10)

{
  int iVar1;
  int iVar2;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  int *local_10;
  undefined4 local_c;
  int local_8;
  undefined4 local_4;
  
  local_34 = param_2;
  local_24 = param_7;
  *(undefined1 *)(param_10 + 0xc) = 0;
  *(undefined1 *)(param_10 + 0xe) = 0;
  *(undefined1 *)(param_10 + 0xd) = 0;
  *(undefined1 *)(param_10 + 0xf) = 1;
  iVar1 = param_1[4];
  local_30 = param_3;
  local_18 = *param_9;
  iVar2 = param_1[5];
  local_20 = param_8;
  local_c = param_4;
  local_4 = param_6;
  local_8 = param_5;
  local_2c = 0;
  local_1c = param_10;
  local_14 = 0;
  local_10 = param_1;
  FUN_006cfe50(param_1[3],&local_34);
  if (*(short *)(iVar1 + 0x204) != 0) {
    FUN_006c9c80(iVar1,&local_34);
  }
  if (*(short *)(iVar2 + 0x204) != 0) {
    FUN_006c9c80(iVar2,&local_34);
  }
  if (local_14 == 1) {
    (**(code **)(*param_1 + 0x20))(*(undefined4 *)(param_5 + 4),param_10);
    return local_1c;
  }
  *param_9 = local_18;
  return local_14;
}

