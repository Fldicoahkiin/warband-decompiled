// Agent::try_equip_weapon(int const&)  Windows 0x4d8a60

void __thiscall FUN_004d8a60(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int local_c;
  int local_8 [2];
  
  local_8[1] = *(int *)(param_1 + 0x834);
  local_8[0] = *(int *)(param_1 + 0x830);
  iVar1 = *param_2;
  if ((local_8[1] == iVar1) && (*(int *)(param_1 + 0x840) == 0)) {
    local_8[1] = 0xffffffff;
    FUN_004d4230(local_8);
    return;
  }
  if ((local_8[0] != iVar1) && (-1 < *(int *)(param_1 + 0x7d4 + iVar1 * 8))) {
    param_2 = (int *)CONCAT31(param_2._1_3_,-1 < local_8[0]);
    local_c = iVar1;
    iVar2 = FUN_004a2b90(&local_c,&param_2);
    if ((((-1 < iVar2) && (local_8[iVar2] = iVar1, iVar2 != 0)) && (-1 < local_8[0])) &&
       (*(int *)(param_1 + 0x840) != 0)) {
      local_8[0] = -1;
    }
  }
  FUN_004d4230(local_8);
  return;
}

