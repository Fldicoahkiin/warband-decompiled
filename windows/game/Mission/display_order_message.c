// Mission::display_order_message(int const&, int const&, int const&, int const&)  Windows 0x4e74d0

void __thiscall
FUN_004e74d0(int param_1,undefined4 param_2,int *param_3,uint *param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int local_98 [37];
  undefined4 local_4;
  
  local_98[2] = 0xffffffff;
  local_98[3] = 0xffffffff;
  uVar1 = *param_4;
  iVar2 = *(int *)(param_1 + 0x20);
  local_98[4] = 2;
  local_4 = 0;
  if ((*(int *)(*(int *)(iVar2 + (uVar1 >> 4) * 4) + 0x38 + (uVar1 & 0xf) * 0x6200) < 0) ||
     ((&DAT_00dd9df0)
      [*(int *)(*(int *)(iVar2 + (uVar1 >> 4) * 4) + 0x38 + (uVar1 & 0xf) * 0x6200) * 0x4084] != 2))
  {
    piVar3 = local_98;
    local_98[0] = -1;
  }
  else {
    piVar3 = (int *)(*(int *)(iVar2 + (uVar1 >> 4) * 4) + 0x38 + (uVar1 & 0xf) * 0x6200);
  }
  local_98[1] = 1;
  FUN_004dec20(piVar3,param_4,local_98 + 1);
  FUN_004dec40(param_5);
  if (*param_3 < 0) {
    FUN_004a5e90(param_4,local_98 + 2);
  }
  else {
    if (8 < *param_3) {
      param_3 = local_98;
      local_98[0] = -1;
    }
    FUN_004dec40(param_3);
  }
  FUN_004df7c0();
  return;
}

