// FUN_006d0cc0  Windows 0x6d0cc0

void __thiscall FUN_006d0cc0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined1 local_89;
  undefined **local_88;
  int local_84;
  int local_80;
  int local_7c;
  undefined1 *local_78;
  undefined4 local_74;
  undefined1 local_70 [16];
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_50;
  undefined4 local_30;
  undefined4 local_20;
  
  local_74 = param_4;
  local_88 = hkpKdTreeCollidableRaycaster::vftable;
  local_84 = param_2;
  if (param_3 == 0) {
    local_80 = 0;
    local_7c = 0;
  }
  else {
    local_80 = param_3 + 0x14;
    local_7c = param_3 + 0x10;
  }
  local_5c = 0xffffffff;
  local_60 = 0x3f800000;
  local_50 = 0xffffffff;
  local_78 = local_70;
  local_30 = 0;
  local_20 = 0;
  FUN_0075d190(&local_89,*(undefined4 *)(param_1 + 0x14),param_2,param_2 + 0x10,&local_88);
  return;
}

