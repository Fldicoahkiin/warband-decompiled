// FUN_00500cd0  Windows 0x500cd0

void __fastcall FUN_00500cd0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int local_30;
  int *local_2c;
  int local_28;
  int *local_24;
  int local_20 [4];
  int local_10 [4];
  
  local_30 = 0;
  if (0 < *(int *)(param_1 + 0x9fc)) {
    local_2c = (int *)(&DAT_008e5084 + param_1);
    do {
      iVar2 = *(int *)(param_1 + 0x9f8);
      local_28 = 0;
      if (0 < iVar2) {
        local_10[0] = 8;
        local_10[1] = 2;
        local_10[2] = 1;
        local_10[3] = 0;
        local_24 = local_2c;
        do {
          iVar5 = 0;
          do {
            iVar3 = *(int *)(&UNK_008113c4 + *(int *)((int)local_10 + iVar5) * 8) + local_30;
            iVar1 = *(int *)(&UNK_008113c0 + *(int *)((int)local_10 + iVar5) * 8) + local_28;
            if ((((iVar1 < 0) || (iVar2 < iVar1)) || (iVar3 < 0)) ||
               (*(int *)(param_1 + 0x9fc) < iVar3)) {
              *(undefined4 *)((int)local_20 + iVar5) = 0xffffffff;
            }
            else {
              iVar7 = 0;
              iVar4 = 1;
              pfVar6 = (float *)((iVar1 * 0xfb + iVar3) * 0x94 + param_1 + 0xa58);
              do {
                if (0.4 < pfVar6[-1]) {
                  iVar7 = iVar4;
                }
                if (0.4 < *pfVar6) {
                  iVar7 = iVar4 + 1;
                }
                iVar4 = iVar4 + 2;
                pfVar6 = pfVar6 + 2;
              } while (iVar4 < 0xf);
              *(int *)((int)local_20 + iVar5) = iVar7;
            }
            iVar5 = iVar5 + 4;
          } while (iVar5 < 0x10);
          if (local_24[-2] == 0) {
            if (local_20[1] < 1) {
              iVar2 = local_20[2];
              if (local_20[2] < 1) {
                iVar2 = local_20[3];
              }
            }
            else {
              iVar2 = local_20[1];
            }
            *local_24 = iVar2;
            iVar2 = local_20[1];
            if ((local_20[1] < 1) && (iVar2 = local_20[3], local_20[3] < 1)) {
              iVar2 = local_20[0];
            }
          }
          else {
            if (local_20[0] < 1) {
              iVar2 = local_20[2];
              if (local_20[2] < 1) {
                iVar2 = local_20[3];
              }
            }
            else {
              iVar2 = local_20[0];
            }
            *local_24 = iVar2;
            iVar2 = local_20[0];
            if ((local_20[0] < 1) && (iVar2 = local_20[1], local_20[1] < 1)) {
              iVar2 = local_20[2];
            }
          }
          local_24[-1] = iVar2;
          iVar2 = *(int *)(param_1 + 0x9f8);
          local_28 = local_28 + 1;
          local_24 = local_24 + 7000;
        } while (local_28 < iVar2);
      }
      local_2c = local_2c + 0x1c;
      local_30 = local_30 + 1;
    } while (local_30 < *(int *)(param_1 + 0x9fc));
  }
  return;
}

