// FUN_00500e70  Windows 0x500e70

void __fastcall FUN_00500e70(int param_1)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float local_1c;
  int local_18;
  float *local_14;
  int local_10 [4];
  
  local_18 = 0;
  if (0 < *(int *)(param_1 + 0x9fc)) {
    local_14 = (float *)(&DAT_008e50e4 + param_1);
    do {
      iVar4 = 0;
      if (0 < *(int *)(param_1 + 0x9f8)) {
        local_10[0] = 8;
        local_10[1] = 2;
        local_10[2] = 1;
        local_10[3] = 0;
        pfVar5 = local_14;
        do {
          iVar7 = 0;
          do {
            local_1c = 1.0;
            iVar6 = 3;
            pfVar2 = pfVar5;
            pfVar3 = (float *)(((*(int *)(&UNK_008113c0 + local_10[iVar7] * 8) + iVar4) * 0xfb +
                                *(int *)(&UNK_008113c4 + local_10[iVar7] * 8) + local_18) * 0x94 +
                               param_1 + 0xa84);
            do {
              fVar1 = pfVar3[1];
              iVar6 = iVar6 + -1;
              pfVar2[1] = local_1c * fVar1 * 0.25 + pfVar2[1];
              local_1c = local_1c - local_1c * fVar1;
              fVar1 = local_1c * *pfVar3;
              *pfVar2 = fVar1 * 0.25 + *pfVar2;
              local_1c = local_1c - fVar1;
              fVar1 = local_1c * pfVar3[-1];
              pfVar2[-1] = fVar1 * 0.25 + pfVar2[-1];
              local_1c = local_1c - fVar1;
              fVar1 = local_1c * pfVar3[-2];
              pfVar2[-2] = fVar1 * 0.25 + pfVar2[-2];
              local_1c = local_1c - fVar1;
              fVar1 = local_1c * pfVar3[-3];
              pfVar2[-3] = fVar1 * 0.25 + pfVar2[-3];
              local_1c = local_1c - fVar1;
              pfVar2 = pfVar2 + -5;
              pfVar3 = pfVar3 + -5;
            } while (iVar6 != 0);
            iVar7 = iVar7 + 1;
          } while (iVar7 < 4);
          iVar4 = iVar4 + 1;
          pfVar5 = pfVar5 + 7000;
        } while (iVar4 < *(int *)(param_1 + 0x9f8));
      }
      local_18 = local_18 + 1;
      local_14 = local_14 + 0x1c;
    } while (local_18 < *(int *)(param_1 + 0x9fc));
  }
  return;
}

