// Mission::is_friend(int const&, int const&) const  Windows 0x4e8120

uint __thiscall FUN_004e8120(int param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  
  if (((int)*param_2 < 0) || (uVar1 = *param_3, (int)uVar1 < 0)) {
    return *param_2 & 0xffffff00;
  }
  uVar1 = FUN_004ade60((uVar1 & 0xf) * 0x6200 +
                       *(int *)(*(int *)(param_1 + 0x20) + (uVar1 >> 4) * 4));
  return uVar1;
}

