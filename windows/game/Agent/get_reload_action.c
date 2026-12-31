// Agent::get_reload_action(Item_kind const&)  Windows 0x4a3740

void __thiscall FUN_004a3740(int param_1,int param_2)

{
  uint uVar1;
  
  *(undefined4 *)(param_1 + 0x5e44) = 0xffffffff;
  if (*(int *)(param_1 + 0x114) == -1) {
    if (DAT_00a6f270 == 0) {
      *(undefined4 *)(param_1 + 0x5e44) = 0xb8;
    }
    else if (-1 < *(int *)(param_1 + 0x830)) {
      *(uint *)(param_1 + 0x5e44) =
           (*(int *)(param_1 + 0x7d8 + *(int *)(param_1 + 0x830) * 8) >> 8 & 0xfU) + 0x1d9;
    }
  }
  else if ((*(uint *)(param_2 + 0xbd0) & 0x100000) == 0) {
    if (DAT_00a6f270 == 0) {
      *(undefined4 *)(param_1 + 0x5e44) = 0xb9;
    }
    else if (-1 < *(int *)(param_1 + 0x830)) {
      *(uint *)(param_1 + 0x5e44) =
           (*(int *)(param_1 + 0x7d8 + *(int *)(param_1 + 0x830) * 8) >> 8 & 0xfU) + 0x1d9;
    }
  }
  uVar1 = *(uint *)(param_2 + 0xbdc) & 0xf0;
  if (uVar1 != 0) {
    if (uVar1 == 0x70) {
      if (DAT_00a6f27c == 0) {
        *(undefined4 *)(param_1 + 0x5e44) = 0xc4;
        return;
      }
      if ((-1 < *(int *)(param_1 + 0x830)) &&
         (*(undefined4 *)(param_1 + 0x5e44) = 0xc4,
         (*(uint *)(param_1 + 0x7d8 + *(int *)(param_1 + 0x830) * 8) & 0xf00) != 0)) {
        *(undefined4 *)(param_1 + 0x5e44) = 0x1e3;
        return;
      }
    }
    else if (uVar1 == 0x80) {
      if (DAT_00a6f27c == 0) {
        *(undefined4 *)(param_1 + 0x5e44) = 199;
      }
      else if (-1 < *(int *)(param_1 + 0x830)) {
        *(uint *)(param_1 + 0x5e44) =
             (*(int *)(param_1 + 0x7d8 + *(int *)(param_1 + 0x830) * 8) >> 8 & 0xfU) + 0x1d9;
        return;
      }
    }
  }
  return;
}

