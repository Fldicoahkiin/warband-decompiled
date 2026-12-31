// FUN_005009e0  Windows 0x5009e0

void __fastcall FUN_005009e0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *local_78;
  float *local_74;
  int local_70;
  int local_6c;
  undefined4 *local_68;
  float *local_64;
  int local_60 [20];
  int local_10 [4];
  
  local_6c = 0;
  if (0 < *(int *)(param_1 + 0x9fc)) {
    local_64 = (float *)(param_1 + 0x9bc0);
    local_68 = (undefined4 *)(&DAT_008e507c + param_1);
    do {
      iVar2 = *(int *)(param_1 + 0x9f8);
      local_70 = 0;
      if (0 < iVar2) {
        local_10[3] = 0;
        local_10[0] = 8;
        local_10[1] = 2;
        local_10[2] = 1;
        local_78 = local_68;
        local_74 = local_64;
        do {
          iVar5 = 0;
          do {
            iVar1 = *(int *)(&UNK_008113c0 + *(int *)((int)local_10 + iVar5) * 8) + local_70;
            iVar3 = *(int *)(&UNK_008113c4 + *(int *)((int)local_10 + iVar5) * 8) + local_6c;
            if ((((iVar1 < 0) || (iVar2 < iVar1)) || (iVar3 < 0)) ||
               (*(int *)(param_1 + 0x9fc) < iVar3)) {
              *(undefined4 *)((int)local_60 + iVar5) = 0xffffffff;
            }
            else {
              iVar7 = 0;
              iVar6 = 1;
              pfVar4 = (float *)((iVar1 * 0xfb + iVar3) * 0x94 + 0xa58 + param_1);
              do {
                if (0.4 < pfVar4[-1]) {
                  iVar7 = iVar6;
                }
                if (0.4 < *pfVar4) {
                  iVar7 = iVar6 + 1;
                }
                iVar6 = iVar6 + 2;
                pfVar4 = pfVar4 + 2;
              } while (iVar6 < 0xf);
              *(int *)((int)local_60 + iVar5) = iVar7;
            }
            iVar5 = iVar5 + 4;
          } while (iVar5 < 0x10);
          iVar2 = -1;
          if ((local_60[1] != local_60[0]) && (local_60[3] != local_60[0])) {
            iVar2 = 0;
          }
          if ((local_60[2] != local_60[1]) && (local_60[0] != local_60[1])) {
            iVar2 = 1;
          }
          if ((local_60[3] != local_60[2]) && (local_60[1] != local_60[2])) {
            iVar2 = 2;
          }
          if ((local_60[0] == local_60[3]) || (local_60[2] == local_60[3])) {
            if (iVar2 == -1) {
              if (((local_74[-0x2448] - local_74[-0x246d]) * (local_74[-0x27] - local_74[-0x246e]) -
                  (local_74[-0x26] - local_74[-0x246d]) * (local_74[-0x2449] - local_74[-0x246e])) *
                  (*local_74 - local_74[-0x246c]) +
                  ((local_74[-0x2449] - local_74[-0x246e]) * (local_74[-0x25] - local_74[-0x246c]) -
                  (local_74[-0x27] - local_74[-0x246e]) * (local_74[-0x2447] - local_74[-0x246c])) *
                  (local_74[-1] - local_74[-0x246d]) +
                  (local_74[-2] - local_74[-0x246e]) *
                  ((local_74[-0x26] - local_74[-0x246d]) * (local_74[-0x2447] - local_74[-0x246c]) -
                  (local_74[-0x25] - local_74[-0x246c]) * (local_74[-0x2448] - local_74[-0x246d]))
                  <= 0.0) goto LAB_00500b3c;
              *local_78 = 0;
            }
            else {
              if ((iVar2 != 0) && (iVar2 != 2)) goto LAB_00500b3c;
              *local_78 = 0;
            }
          }
          else {
LAB_00500b3c:
            *local_78 = 1;
          }
          iVar2 = *(int *)(param_1 + 0x9f8);
          local_78 = local_78 + 7000;
          local_70 = local_70 + 1;
          local_74 = local_74 + 0x2447;
        } while (local_70 < iVar2);
      }
      local_68 = local_68 + 0x1c;
      local_64 = local_64 + 0x25;
      local_6c = local_6c + 1;
    } while (local_6c < *(int *)(param_1 + 0x9fc));
  }
  return;
}

