// FUN_00484500  Windows 0x484500

void FUN_00484500(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 local_600;
  undefined4 local_5fc;
  undefined1 local_5f8 [1500];
  int local_1c;
  undefined1 *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined8 local_8;
  
  if (((10.0 <= ABS(*(float *)(param_4 + 0x30))) || (10.0 <= ABS(*(float *)(param_4 + 0x34)))) ||
     (10.0 <= ABS(*(float *)(param_4 + 0x38)))) {
    FUN_00481f80(param_1,param_2);
  }
  else {
    local_8 = 0;
    local_18 = local_5f8;
    *(undefined2 *)(param_1 + 8) = 0xb;
    local_600 = 0;
    local_5fc = 12000;
    local_1c = 0;
    local_10 = 0;
    local_14 = 0;
    FUN_0047d4a0(param_2,&DAT_0080dba8,&DAT_0080dbac);
    FUN_0047d4a0(param_3,&DAT_0080dac0,&DAT_0080dac4);
    FUN_00488b10(param_4,&DAT_0080dbc8,&DAT_0080dbcc,&DAT_0080dbd0,&DAT_0080dbec,&DAT_0080dbf0,
                 &DAT_0080dbf4);
    FUN_0047d1b0(&local_600);
    if (local_1c != 0) {
      FUN_00624159(local_1c);
      return;
    }
  }
  return;
}

