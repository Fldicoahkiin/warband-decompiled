// FUN_10097f0b8  macOS 0x10097f0b8

void FUN_10097f0b8(float param_1,float param_2,long param_3,undefined8 *param_4)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *local_68;
  long local_58;
  int local_48 [4];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar1 = *(uint *)(param_3 + 0x10);
  fVar10 = *(float *)(param_3 + 0xf921b0);
  lVar5 = 0;
  do {
    fVar9 = *(float *)((long)param_4 + lVar5 * 4);
    fVar7 = (float)_ceilf((fVar9 - param_1) / fVar10);
    fVar8 = (float)_floorf();
    iVar3 = (int)fVar8 + (uint)(0.5 < fVar7 - fVar8);
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    local_48[lVar5 + 2] = iVar3;
    fVar9 = (float)_floorf((fVar9 + param_1) / fVar10);
    fVar7 = (float)_floorf();
    iVar4 = (int)fVar7 + (uint)(0.5 < fVar9 - fVar7);
    iVar3 = *(int *)(param_3 + 0xb60 + lVar5 * 4);
    if (iVar3 < iVar4) {
      iVar4 = iVar3;
    }
    local_48[lVar5] = iVar4;
    lVar5 = lVar5 + 1;
  } while (lVar5 != 2);
  if (local_48[3] <= local_48[1]) {
    local_68 = (float *)(param_3 + 0xb78 +
                        ((long)local_48[3] * 0x25 + (long)local_48[2] * 0x2447) * 4);
    local_58 = (long)local_48[3];
    do {
      if (local_48[2] <= local_48[0]) {
        pfVar6 = local_68;
        lVar5 = (long)local_48[2] + -1;
        iVar3 = local_48[2];
        do {
          fVar10 = (float)iVar3 * *(float *)(param_3 + 0xf921b0) - (float)*param_4;
          fVar9 = (float)(int)local_58 * *(float *)(param_3 + 0xf921b0) -
                  (float)((ulong)*param_4 >> 0x20);
          fVar10 = SQRT(fVar9 * fVar9 + fVar10 * fVar10) / param_1;
          if (fVar10 < 1.0) {
            fVar10 = (float)_cosf(fVar10 * 3.1415927);
            fVar10 = (fVar10 + 1.0) * 0.5 * param_2 * pfVar6[4] * (float)(uVar1 >> 7 & 0x7f) * 0.01
                     + *pfVar6;
            *pfVar6 = fVar10;
            pfVar6[0x1f] = fVar10;
          }
          lVar5 = lVar5 + 1;
          pfVar6 = pfVar6 + 0x2447;
          iVar3 = iVar3 + 1;
        } while (lVar5 < local_48[0]);
      }
      local_68 = local_68 + 0x25;
      bVar2 = local_58 < local_48[1];
      local_58 = local_58 + 1;
    } while (bVar2);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

