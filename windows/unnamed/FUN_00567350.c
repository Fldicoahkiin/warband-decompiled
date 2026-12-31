// FUN_00567350  Windows 0x567350

int FUN_00567350(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStackY_d8 [128];
  undefined1 local_44 [4];
  uint local_40;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_007b5940;
  local_10 = ExceptionList;
  local_14 = auStackY_d8 + 0x88;
  local_18 = param_3;
  local_2c = 0xf;
  local_30 = 0;
  local_40 = local_40 & 0xffffff00;
  local_8 = 0;
  ExceptionList = &local_10;
  for (; param_1 != param_2; param_1 = param_1 + 0x1c) {
    FUN_00567180(param_3,local_44);
    if (param_3 != param_1) {
      uVar1 = *(undefined4 *)(param_3 + 4);
      uVar2 = *(undefined4 *)(param_3 + 8);
      uVar3 = *(undefined4 *)(param_3 + 0xc);
      local_1c = *(undefined4 *)(param_3 + 0x10);
      *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0x10);
      *(undefined4 *)(param_1 + 4) = uVar1;
      *(undefined4 *)(param_1 + 8) = uVar2;
      *(undefined4 *)(param_1 + 0xc) = uVar3;
      *(undefined4 *)(param_1 + 0x10) = local_1c;
      uVar1 = *(undefined4 *)(param_3 + 0x14);
      *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_1 + 0x14);
      *(undefined4 *)(param_1 + 0x14) = uVar1;
      uVar1 = *(undefined4 *)(param_3 + 0x18);
      *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x18) = uVar1;
    }
    param_3 = param_3 + 0x1c;
  }
  local_8 = 0xffffffff;
  if (0xf < local_2c) {
    FUN_00624159(local_40);
  }
  ExceptionList = local_10;
  return param_3;
}

