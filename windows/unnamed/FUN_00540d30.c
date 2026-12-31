// FUN_00540d30  Windows 0x540d30

undefined4 __thiscall FUN_00540d30(int param_1,int param_2,int param_3)

{
  int iVar1;
  float local_4;
  
  local_4 = 1.0;
  if (param_3 < 1) {
    if (-1 < param_3) goto LAB_00540d9a;
    local_4 = 1.0 / (1.0 - (float)param_3 * 0.2);
  }
  else {
    local_4 = (float)param_3 * 0.2 + 1.0;
  }
  if (0.5 <= local_4) {
    if (2.0 < local_4) {
      local_4 = 2.0;
    }
  }
  else {
    local_4 = 0.5;
  }
LAB_00540d9a:
  iVar1 = *(int *)(param_1 + 0x140f0);
  param_3 = FUN_00624870();
  if ((*(uint *)(iVar1 + param_2 * 0xfc8 + 0x248) & 0x10) != 0) {
    param_3 = param_3 + 10;
  }
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  if (3.0 <= ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * local_4 *
             (float)param_3) {
    return 0;
  }
  return 1;
}

