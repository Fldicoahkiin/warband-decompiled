// FUN_00548280  Windows 0x548280

bool __thiscall FUN_00548280(int param_1,uint param_2)

{
  uint uVar1;
  
  if (param_2 < *(uint *)(param_1 + 0x138e0)) {
    uVar1 = FUN_004a1f70(param_2);
    if (-1 < (int)uVar1) {
      return *(int *)(*(int *)(*(int *)(param_1 + 0x138d4) + (uVar1 >> 4) * 4) + 4 +
                     (uVar1 & 0xf) * 0x5d28) == 1;
    }
  }
  return false;
}

