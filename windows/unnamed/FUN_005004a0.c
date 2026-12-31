// FUN_005004a0  Windows 0x5004a0

void __fastcall FUN_005004a0(int param_1)

{
  int iVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  float local_18;
  float local_14;
  int local_10;
  float *local_4;
  
  local_10 = 0;
  if (-1 < *(int *)(param_1 + 0x9fc)) {
    local_4 = (float *)(param_1 + -0x870c);
    iVar4 = *(int *)(param_1 + 0x9f8);
    do {
      if (-1 < iVar4) {
        iVar6 = local_10 + -1;
        iVar8 = -0xfb;
        iVar3 = -1;
        pfVar9 = local_4;
        do {
          local_18 = pfVar9[0x2447];
          iVar1 = iVar3 + 1;
          local_14 = 1.0;
          if ((((-1 < iVar1) && (iVar1 <= iVar4)) && (iVar5 = local_10 + 1, -1 < iVar5)) &&
             (iVar5 <= *(int *)(param_1 + 0x9fc))) {
            local_18 = *(float *)((iVar5 + iVar8) * 0x94 + 0x9b2c + param_1) + local_18;
            local_14 = 2.0;
          }
          iVar5 = iVar3 + 2;
          if (-1 < iVar5) {
            if (((iVar5 <= iVar4) && (iVar7 = local_10 + 1, -1 < iVar7)) &&
               (iVar7 <= *(int *)(param_1 + 0x9fc))) {
              local_18 = *(float *)((iVar7 + iVar8) * 0x94 + 0x12c48 + param_1) + local_18;
              local_14 = local_14 + 1.0;
            }
            if (-1 < iVar5) {
              if (((iVar5 <= iVar4) && (-1 < local_10)) && (local_10 <= *(int *)(param_1 + 0x9fc)))
              {
                local_18 = pfVar9[0x488e] + local_18;
                local_14 = local_14 + 1.0;
              }
              if ((((-1 < iVar5) && (iVar5 <= iVar4)) && (-1 < iVar6)) &&
                 (iVar6 <= *(int *)(param_1 + 0x9fc))) {
                local_18 = *(float *)((iVar6 + iVar8) * 0x94 + 0x12c48 + param_1) + local_18;
                local_14 = local_14 + 1.0;
              }
            }
          }
          if (((-1 < iVar1) && (iVar1 <= iVar4)) &&
             ((-1 < iVar6 && (iVar6 <= *(int *)(param_1 + 0x9fc))))) {
            local_18 = *(float *)((iVar6 + iVar8) * 0x94 + 0x9b2c + param_1) + local_18;
            local_14 = local_14 + 1.0;
          }
          if (-1 < iVar3) {
            if (iVar3 <= iVar4) {
              if ((-1 < iVar6) && (iVar6 <= *(int *)(param_1 + 0x9fc))) {
                local_18 = *(float *)((iVar6 + iVar8) * 0x94 + 0xa10 + param_1) + local_18;
                local_14 = local_14 + 1.0;
              }
              if (((iVar3 <= iVar4) && (-1 < local_10)) && (local_10 <= *(int *)(param_1 + 0x9fc)))
              {
                local_18 = *pfVar9 + local_18;
                local_14 = local_14 + 1.0;
              }
            }
            if (((-1 < iVar3) && (iVar3 <= iVar4)) &&
               ((iVar4 = local_10 + 1, -1 < iVar4 && (iVar4 <= *(int *)(param_1 + 0x9fc))))) {
              local_18 = *(float *)((iVar4 + iVar8) * 0x94 + 0xa10 + param_1) + local_18;
              local_14 = local_14 + 1.0;
            }
          }
          local_14 = local_18 / local_14 - pfVar9[0x2447];
          if (-10.0 <= local_14) {
            if (2.0 < local_14) {
              local_14 = 2.0;
            }
          }
          else {
            local_14 = -10.0;
          }
          DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
          pfVar10 = pfVar9 + 0x2447;
          iVar8 = iVar8 + 0xfb;
          iVar5 = iVar3 + 2;
          fVar2 = (((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.4 + 0.2) *
                  local_14 + *pfVar10;
          *pfVar10 = fVar2;
          pfVar9[0x2466] = fVar2;
          iVar4 = *(int *)(param_1 + 0x9f8);
          iVar3 = iVar1;
          pfVar9 = pfVar10;
        } while (iVar5 <= iVar4);
      }
      local_10 = local_10 + 1;
      local_4 = local_4 + 0x25;
    } while (local_10 <= *(int *)(param_1 + 0x9fc));
  }
  return;
}

