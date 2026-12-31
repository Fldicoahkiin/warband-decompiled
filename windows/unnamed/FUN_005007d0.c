// FUN_005007d0  Windows 0x5007d0

void __fastcall FUN_005007d0(int param_1)

{
  float *pfVar1;
  float local_6c;
  int local_68;
  int local_64;
  float *local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_38;
  undefined1 local_34 [52];
  
  local_38 = 10000.0;
  _memset(local_34,0,0x34);
  local_64 = 0;
  if (-1 < *(int *)(param_1 + 0x9fc)) {
    local_60 = (float *)(param_1 + 0xa54);
    do {
      local_68 = 0;
      pfVar1 = local_60;
      if (-1 < *(int *)(param_1 + 0x9f8)) {
        do {
          if (((*(int *)(param_1 + 0x158) == -1) ||
              (((uint)pfVar1[-0xc] & 1 << ((byte)*(int *)(param_1 + 0x158) & 0x1f)) != 0)) &&
             (pfVar1[-0x11] <= local_38)) {
            local_6c = ((1.0 - pfVar1[-9]) - *(float *)(&DAT_00f93084 + param_1)) * 12.0;
            if (0.0 <= local_6c) {
              if (1.0 <= local_6c) {
                local_6c = 1.0;
              }
            }
            else {
              local_6c = 0.0;
            }
            *pfVar1 = 1.0 - local_6c;
          }
          if (-1 < *(int *)(param_1 + 0x1f8)) {
            local_5c = (float)local_68;
            local_58 = (float)local_64;
            local_54 = 0;
            FUN_004263e0(0x41700000,0x3f19999a,3,0,&local_5c,&local_4c);
            local_6c = (local_48 + local_4c + local_44) * 4.5 + 0.7;
            if (0.0 <= local_6c) {
              if (!(NAN(local_6c) || 1.0 < local_6c == (local_6c == 1.0))) {
                local_6c = 1.0;
              }
            }
            else {
              local_6c = 0.0;
            }
            pfVar1[1] = local_6c * *pfVar1;
            if (0.99 < local_6c) {
              *pfVar1 = 0.0;
            }
          }
          if (((&DAT_00f93111)[param_1] != '\0') && (pfVar1[-0x11] < 0.0)) {
            pfVar1[2] = 1.0;
          }
          local_68 = local_68 + 1;
          pfVar1 = pfVar1 + 0x2447;
        } while (local_68 <= *(int *)(param_1 + 0x9f8));
      }
      local_64 = local_64 + 1;
      local_60 = local_60 + 0x25;
    } while (local_64 <= *(int *)(param_1 + 0x9fc));
  }
  return;
}

