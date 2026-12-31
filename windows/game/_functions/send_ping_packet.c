// _send_ping_packet  Windows 0x497d80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00497d80(undefined4 *param_1,int *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined4 local_c14;
  undefined4 local_c10;
  int local_c0c;
  undefined4 local_c08;
  undefined4 local_c04;
  undefined4 local_c00;
  undefined4 local_bfc;
  undefined1 local_bf8 [1500];
  int local_61c;
  undefined1 *local_618;
  undefined4 local_614;
  undefined4 local_610;
  undefined8 local_608;
  int local_1c;
  undefined4 local_18;
  uint local_14;
  
  local_608 = 0;
  iVar1 = *param_2;
  local_618 = local_bf8;
  local_c00 = 0;
  local_bfc = 12000;
  local_61c = 0;
  local_610 = 0;
  local_614 = 0;
  local_c14 = 0;
  FUN_004747a0(&local_c14);
  local_c04 = 1;
  local_c10 = 1;
  local_c14 = 0;
  FUN_0046dc10(&local_c10,&local_c04,&local_c14);
  FUN_0047d310(&local_c00,&DAT_00dd9e44 + iVar1 * 0x4084,&DAT_00dd9e40 + iVar1 * 0x10210);
  local_c08 = local_18;
  local_c0c = (uint)((local_14 & 7) != 0) + ((int)local_14 >> 3);
  iVar1 = FUN_00498ac0(*param_1,&DAT_00dd9e48 + iVar1 * 0x4084,&local_c0c);
  if (-1 < iVar1) {
    _DAT_0087c554 = _DAT_0087c554 + local_c0c;
    *(int *)(&DAT_00de9194 + *param_2 * 0x10210) =
         *(int *)(&DAT_00de9194 + *param_2 * 0x10210) + local_c0c;
    *(undefined8 *)(&DAT_00de9110 + *param_2 * 0x10210) = *param_3;
    (&DAT_00de9160)[*param_2 * 0x2042] = *param_3;
  }
  if (local_1c != 0) {
    FUN_00624159(local_1c);
    local_1c = 0;
  }
  if (local_61c != 0) {
    FUN_00624159(local_61c);
  }
  return;
}

