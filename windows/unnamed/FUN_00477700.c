// FUN_00477700  Windows 0x477700

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall FUN_00477700(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint local_10bc;
  undefined1 local_10b8 [24];
  undefined4 local_10a0;
  undefined4 local_1098;
  undefined4 local_1094;
  undefined4 local_1090;
  undefined4 local_1088;
  undefined4 local_1084;
  undefined4 local_1080;
  undefined4 local_1078;
  undefined4 local_1074;
  undefined4 local_1070;
  undefined4 local_1068;
  undefined4 local_1064;
  undefined4 uStack_4;
  
  uStack_4 = 0x47770a;
  *param_1 = *param_2;
  iVar2 = param_1[3];
  if (param_1[2] != iVar2) {
    local_10bc = local_10bc & 0xffffff00;
    uVar1 = FUN_0046ed30(iVar2,iVar2,param_1[2],local_10bc,local_10bc,local_10bc);
    param_1[3] = uVar1;
  }
  iVar2 = 9;
  do {
    local_1098 = DAT_008b84d8;
    local_1088 = DAT_008b84d8;
    local_1078 = DAT_008b84d8;
    local_1068 = DAT_008b84d8;
    local_1094 = DAT_008b84dc;
    local_1084 = DAT_008b84dc;
    local_1074 = DAT_008b84dc;
    local_1064 = DAT_008b84dc;
    local_10a0 = 2;
    local_1090 = 2;
    local_1080 = 2;
    local_1070 = 2;
    FUN_00477210(local_10b8);
    FUN_0046cd40();
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

