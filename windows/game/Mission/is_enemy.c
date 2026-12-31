// Mission::is_enemy(int const&, int const&) const  Windows 0x4e80d0

undefined4 __thiscall FUN_004e80d0(int param_1,int *param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  if ((*param_2 < 0) || (uVar1 = *param_3, (int)uVar1 < 0)) {
    return CONCAT31((int3)((uint)*param_2 >> 8),1);
  }
  uVar2 = FUN_004adcc0((uVar1 & 0xf) * 0x6200 +
                       *(int *)(*(int *)(param_1 + 0x20) + (uVar1 >> 4) * 4));
  return uVar2;
}

