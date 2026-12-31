// FUN_007602e0  Windows 0x7602e0

void FUN_007602e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 *param_7)

{
  undefined4 uVar1;
  uint local_17c;
  undefined4 local_174;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_140;
  uint local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined1 *local_130;
  undefined4 local_12c;
  undefined1 local_120 [284];
  
  local_17c = local_17c & 0xffff0000;
  local_174 = CONCAT22(local_174._2_2_,0xffff);
  local_16c = param_2;
  local_160 = param_1;
  local_15c = 0;
  local_154 = 0;
  local_13c = local_17c;
  local_150 = param_5;
  local_140 = 0;
  local_158 = param_4;
  local_168 = 1;
  local_12c = 0xe;
  local_138 = 0xffffffff;
  local_134 = local_174;
  FUN_00774140();
  local_130 = local_120;
  local_164 = param_6;
  uVar1 = FUN_00776b50(&local_160,&local_16c,param_3,&local_168,&local_164);
  *param_7 = uVar1;
  FUN_007741a0();
  return;
}

