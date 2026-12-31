// Mission::display_order_message(int const&, int const&, int const&, int const&)  macOS 0x100a390b8

void FUN_100a390b8(long param_1,int param_2,int param_3,uint *param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int local_98;
  uint uStack_94;
  undefined4 local_90;
  undefined4 local_8c;
  int local_88;
  undefined4 local_c;
  
  uVar1 = *param_4;
  iVar2 = *(int *)(*(long *)(*(long *)(param_1 + 0x28) + (ulong)(uVar1 >> 4) * 8) + 0x3c +
                  (ulong)(uVar1 & 0xf) * 0x94a0);
  if ((long)iVar2 < 0) {
    iVar3 = -1;
  }
  else {
    iVar3 = -1;
    if ((&DAT_101846f28)[(long)iVar2 * 0x40f2] == 2) {
      iVar3 = iVar2;
    }
  }
  _local_98 = CONCAT44(uVar1,iVar3);
  local_90 = 1;
  local_c = 1;
  local_8c = param_5;
  if (param_3 < 0) {
    FUN_100a391a2(param_1 + 0xa6e8 + (long)param_2 * 0x20,param_4,&local_98);
  }
  else {
    if (param_3 < 9) {
      local_88 = param_3;
    }
    else {
      local_88 = -1;
    }
    local_c = 2;
  }
  FUN_100aaa0b8(&local_98);
  return;
}

