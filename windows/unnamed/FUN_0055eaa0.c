// FUN_0055eaa0  Windows 0x55eaa0

void FUN_0055eaa0(undefined4 *param_1,uint param_2)

{
  float fVar1;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  uint local_44;
  
  local_58 = param_1[1];
  local_5c = *param_1;
  local_50 = param_1[3];
  local_54 = param_1[2];
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  fVar1 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
  local_4c = (fVar1 + fVar1) * 3.1415927;
  local_48 = 0;
  if (0xfe < (int)param_2) {
    param_2 = 0xff;
  }
  local_44 = param_2 & 0xff | 0x10000000;
  FUN_0055a780(&local_5c);
  FUN_0055e7b0(&local_5c);
  return;
}

