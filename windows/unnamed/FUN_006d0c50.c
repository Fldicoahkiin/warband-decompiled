// FUN_006d0c50  Windows 0x6d0c50

void __thiscall FUN_006d0c50(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined **local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = param_4;
  local_18 = hkpKdTreeCollidableRaycaster::vftable;
  local_4 = 0;
  local_14 = param_2;
  if (param_3 == 0) {
    local_10 = 0;
    local_c = 0;
  }
  else {
    local_10 = param_3 + 0x14;
    local_c = param_3 + 0x10;
  }
  FUN_0075d190(&param_4,*(undefined4 *)(param_1 + 0x14),param_2,param_2 + 0x10,&local_18);
  return;
}

