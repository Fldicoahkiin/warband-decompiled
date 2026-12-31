// FUN_00569e70  Windows 0x569e70

void __thiscall FUN_00569e70(int param_1,byte param_2,float param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_10;
  float *local_c;
  int local_8;
  float local_4;
  
  fVar2 = param_3;
  uVar3 = 1 << (param_2 & 0x1f);
  local_10 = 0;
  if (-1 < *(int *)(param_1 + 0x9fc)) {
    do {
      if (-1 < *(int *)(param_1 + 0x9f8)) {
        local_c = (float *)(local_10 * 0x94 + 0x9b2c + param_1);
        local_8 = -1;
        iVar5 = -0xfb;
        do {
          if (((uint)local_c[-0x2442] & uVar3) == 0) {
            iVar7 = 0;
            iVar6 = local_10 + 1;
            iVar8 = local_8 + 1;
            if ((((-1 < iVar8) && (iVar8 <= *(int *)(param_1 + 0x9f8))) && (-1 < iVar6)) &&
               ((iVar6 <= *(int *)(param_1 + 0x9fc) &&
                (iVar4 = (iVar5 + 0xfb + iVar6) * 0x94 + param_1,
                (*(uint *)(iVar4 + 0xa24) & uVar3) != 0)))) {
              param_3 = *(float *)(iVar4 + 0xa10);
              iVar7 = 2;
            }
            iVar4 = local_8 + 2;
            if (((-1 < iVar4) && (iVar4 <= *(int *)(param_1 + 0x9f8))) &&
               ((-1 < iVar6 &&
                ((iVar6 <= *(int *)(param_1 + 0x9fc) &&
                 (iVar6 = (iVar5 + 0x1f6 + iVar6) * 0x94 + param_1,
                 (*(uint *)(iVar6 + 0xa24) & uVar3) != 0)))))) {
              if (iVar7 == 0) {
                iVar7 = 1;
              }
              param_3 = *(float *)(iVar6 + 0xa10);
            }
            if ((((-1 < iVar4) && (iVar4 <= *(int *)(param_1 + 0x9f8))) && (-1 < local_10)) &&
               ((local_10 <= *(int *)(param_1 + 0x9fc) && (((uint)local_c[5] & uVar3) != 0)))) {
              param_3 = *local_c;
              iVar7 = 2;
            }
            iVar6 = local_10 + -1;
            if (((-1 < iVar4) && (iVar4 <= *(int *)(param_1 + 0x9f8))) &&
               ((-1 < iVar6 &&
                ((iVar6 <= *(int *)(param_1 + 0x9fc) &&
                 (iVar4 = (iVar5 + 0x1f6 + iVar6) * 0x94 + param_1,
                 (*(uint *)(iVar4 + 0xa24) & uVar3) != 0)))))) {
              if (iVar7 == 0) {
                iVar7 = 1;
              }
              param_3 = *(float *)(iVar4 + 0xa10);
            }
            if ((((-1 < iVar8) && (iVar8 <= *(int *)(param_1 + 0x9f8))) && (-1 < iVar6)) &&
               ((iVar6 <= *(int *)(param_1 + 0x9fc) &&
                (iVar8 = (iVar5 + 0xfb + iVar6) * 0x94 + param_1,
                (*(uint *)(iVar8 + 0xa24) & uVar3) != 0)))) {
              param_3 = *(float *)(iVar8 + 0xa10);
              iVar7 = 2;
            }
            if ((-1 < local_8) && (local_8 <= *(int *)(param_1 + 0x9f8))) {
              if ((-1 < iVar6) &&
                 ((iVar6 <= *(int *)(param_1 + 0x9fc) &&
                  (iVar6 = (iVar6 + iVar5) * 0x94 + param_1, (*(uint *)(iVar6 + 0xa24) & uVar3) != 0
                  )))) {
                if (iVar7 == 0) {
                  iVar7 = 1;
                }
                param_3 = *(float *)(iVar6 + 0xa10);
              }
              if ((((local_8 <= *(int *)(param_1 + 0x9f8)) && (-1 < local_10)) &&
                  (local_10 <= *(int *)(param_1 + 0x9fc))) &&
                 (((uint)local_c[-0x4889] & uVar3) != 0)) {
                param_3 = local_c[-0x488e];
                iVar7 = 2;
              }
            }
            if (((-1 < local_8) && (local_8 <= *(int *)(param_1 + 0x9f8))) &&
               ((iVar6 = local_10 + 1, -1 < iVar6 &&
                ((iVar6 <= *(int *)(param_1 + 0x9fc) &&
                 (iVar6 = (iVar5 + iVar6) * 0x94, (*(uint *)(iVar6 + 0xa24 + param_1) & uVar3) != 0)
                 ))))) {
              if (iVar7 == 0) {
                iVar7 = 1;
              }
              param_3 = *(float *)(iVar6 + param_1 + 0xa10);
            }
            if (iVar7 != 0) {
              local_4 = fVar2;
              if (iVar7 == 1) {
                local_4 = fVar2 * 0.7;
              }
              fVar1 = (param_3 - local_c[-0x2447]) * local_4 + local_c[-0x2447];
              local_c[-0x2447] = fVar1;
              local_c[-0x2428] = fVar1;
            }
          }
          local_c = local_c + 0x2447;
          iVar6 = local_8 + 2;
          iVar5 = iVar5 + 0xfb;
          local_8 = local_8 + 1;
        } while (iVar6 <= *(int *)(param_1 + 0x9f8));
      }
      local_10 = local_10 + 1;
    } while (local_10 <= *(int *)(param_1 + 0x9fc));
  }
  return;
}

