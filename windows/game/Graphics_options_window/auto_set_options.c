// Graphics_options_window::auto_set_options(int, bool, _D3DFORMAT)  Windows 0x58dd30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0058dd30(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_c;
  undefined4 local_8;
  
  local_3c = 0xffffffff;
  local_40 = 0xffffffff;
  iVar5 = 0;
  uVar2 = 0;
  uVar3 = 0;
  uVar6 = 0;
  uVar4 = 0;
  iVar1 = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_c = 0;
  switch(param_2) {
  case 1:
    local_38 = 0;
    local_34 = 0;
    local_8 = 0x42960000;
    local_30 = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_3c = 0;
    local_40 = 0;
    local_18 = 0;
    uVar2 = 0;
    uVar3 = 0;
    uVar6 = 0;
    uVar4 = 0;
    iVar1 = 0;
    local_2c = 1;
    local_c = 0x1e;
    iVar5 = 3 - (uint)(DAT_008b8270 != 0);
    break;
  case 2:
    iVar1 = 1;
    local_28 = 0;
    local_8 = 0x42c80000;
    local_24 = 0;
    local_3c = 3;
    local_40 = 3;
    local_c = 0x46;
    uVar2 = 1;
    uVar3 = 1;
    uVar6 = 1;
    uVar4 = 1;
    local_38 = 1;
    local_34 = 1;
    local_30 = 1;
    local_2c = 1;
    local_20 = 1;
    local_1c = 1;
    local_18 = 0x32;
    iVar5 = 1;
    break;
  case 3:
    local_8 = 0x42fa0000;
    uVar3 = 1;
    uVar2 = 2;
    local_3c = 5;
    local_40 = 5;
    uVar6 = 1;
    uVar4 = 1;
    local_38 = 2;
    local_34 = 1;
    local_30 = 1;
    local_2c = 0;
    iVar1 = 2 - (uint)(DAT_00a6f2c0 != 0);
    local_28 = 0;
    local_24 = 1;
    local_20 = 2;
    local_1c = 2;
    local_18 = 100;
    local_c = 100;
    break;
  case 4:
    uVar2 = 2;
    local_8 = 0x43160000;
    uVar3 = 1;
    local_20 = 2;
    local_1c = 2;
    local_3c = 5;
    local_40 = 5;
    uVar6 = 1;
    uVar4 = 1;
    local_38 = 2;
    local_34 = 1;
    local_30 = 1;
    local_2c = 0;
    iVar1 = 2 - (uint)(DAT_00a6f2c0 != 0);
    local_28 = 1;
    local_24 = 1;
    local_18 = 100;
    local_c = 100;
    break;
  default:
    iVar5 = param_2;
  }
  if ((((param_2 == 1) || (param_2 == 2)) || (param_2 == 3)) || (param_2 == 4)) {
    DAT_0086196c = local_38;
    DAT_0086191c = local_30;
    DAT_00861908 = local_34;
    DAT_00861a0c = local_24;
    DAT_008619b8 = local_2c;
    DAT_00861a04 = local_28;
    _DAT_008618e0 = local_3c;
    DAT_00861a00 = local_20;
    DAT_008619f8 = local_1c;
    DAT_00861900 = uVar2;
    DAT_00861904 = uVar3;
    DAT_0086190c = uVar6;
    DAT_00861910 = uVar4;
    DAT_00861a08 = iVar1;
    FUN_00405540();
    FUN_00417380(local_40);
    DAT_00861918 = local_18;
    iVar1 = FUN_00624870();
    _DAT_00861974 = (float)iVar1;
    iVar1 = FUN_00624870();
    _DAT_00861978 = (float)iVar1;
    DAT_00861988 = local_c;
    _DAT_00861a10 = local_8;
    DAT_00861a14 = iVar5;
    *(undefined1 *)(param_1 + 0x250) = 1;
  }
  if (DAT_00861a08 == 0) {
    DAT_008b8043 = 0;
  }
  else {
    DAT_008b8043 = FUN_0056fe00();
  }
  if (DAT_00861a04 == 0) {
    DAT_008b8042 = 0;
  }
  else {
    DAT_008b8042 = FUN_00578390();
  }
  FUN_0058d5f0(param_3,param_4,local_3c,local_40);
  FUN_00580fc0();
  return;
}

