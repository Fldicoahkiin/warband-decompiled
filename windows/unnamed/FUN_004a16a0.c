// FUN_004a16a0  Windows 0x4a16a0

uint __thiscall FUN_004a16a0(int param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  
  uVar1 = *param_2;
  if (uVar1 == *(uint *)(param_1 + 4)) {
    if (uVar1 == 0xffffffff) {
      uVar1 = 0;
    }
    else {
      uVar1 = *param_3;
    }
    if (uVar1 == *(uint *)(param_1 + 0x18)) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}

