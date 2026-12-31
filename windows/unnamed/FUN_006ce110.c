// FUN_006ce110  Windows 0x6ce110

void FUN_006ce110(int param_1,undefined4 param_2)

{
  int local_24;
  int local_20;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = param_2;
  local_c = *(undefined4 *)(param_1 + 4);
  local_24 = *(int *)(param_1 + 0xc) + 0x10;
  local_20 = *(int *)(param_1 + 0x10) + 0x10;
  local_18 = param_1 + 0x50;
  local_14 = param_1 + 0x18;
  local_8 = 0;
  local_4 = 0;
  FUN_006cff00(*(undefined4 *)(*(int *)(param_1 + 0xc) + 8),&local_24);
  if (*(short *)(*(int *)(param_1 + 0xc) + 0x204) != 0) {
    FUN_006c9d30(*(int *)(param_1 + 0xc),&local_24);
  }
  if (*(short *)(*(int *)(param_1 + 0x10) + 0x204) != 0) {
    FUN_006c9d30(*(int *)(param_1 + 0x10),&local_24);
  }
  return;
}

