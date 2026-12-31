// void std::vector<long long, std::allocator<long long>>::_M_emplace_back_aux<long long const&>(long long const&)  Windows 0x47b220

void __thiscall
FUN_0047b220(int *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  uint local_1c;
  int local_8;
  int local_4;
  
  iVar1 = *param_1;
  iVar2 = param_1[2];
  if (iVar1 != 0) {
    FUN_00479cb0((param_3 - iVar2 >> 2) * 0x20 + param_4);
  }
  local_4 = 0;
  local_8 = iVar2;
  if (iVar1 != 0) {
    FUN_00479cb0((param_5 - iVar2 >> 2) * 0x20 + param_6);
    FUN_00479cb0(iVar1);
  }
  local_1c = local_1c & 0xffffff00;
  FUN_0047ae70(&local_8,local_8,local_4,iVar2,0,iVar2,0,param_2,param_2,local_1c);
  FUN_0047b1c0((local_8 - param_1[2] >> 2) * 0x20 + local_4);
  iVar1 = param_1[2];
  FUN_00479cb0(0);
  *param_2 = iVar1;
  param_2[1] = 0;
  return;
}

