// FUN_004ff200  Windows 0x4ff200

void __thiscall FUN_004ff200(int param_1,float *param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (*param_2 <= 0.0) {
    uVar1 = FUN_00624870();
  }
  else {
    uVar1 = FUN_00624870();
  }
  if ((int)uVar1 < 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0x7f;
    if ((int)uVar1 < 0x80) {
      uVar2 = uVar1;
    }
  }
  uVar1 = DAT_0085f3e0 - 1;
  if (uVar1 < uVar2) {
    uVar2 = uVar1;
  }
  *(uint *)(param_1 + 0x10) = ~(uVar1 * 0x80) & *(uint *)(param_1 + 0x10) | uVar2 << 7;
  return;
}

