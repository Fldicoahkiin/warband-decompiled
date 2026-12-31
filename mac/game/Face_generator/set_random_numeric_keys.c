// Face_generator::set_random_numeric_keys(unsigned long long const*, unsigned long long const*, int)  macOS 0x100a33a4e

void FUN_100a33a4e(int *param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  uint uVar14;
  float fVar15;
  float local_138 [64];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  DAT_103886bec = param_4 * 0x1ddcf5f + 0x1cf5af52;
  FUN_10090db10();
  iVar3 = *param_1;
  iVar9 = param_1[1];
  iVar4 = param_1[5];
  uVar11 = param_1[3];
  fVar1 = (float)param_1[0x4c];
  fVar2 = (float)param_1[0x4d];
  _memcpy(local_138,param_1 + 0xd,0xfc);
  FUN_10090db10(param_1,param_3);
  iVar5 = *param_1;
  iVar6 = param_1[1];
  uVar14 = DAT_103886bec * 0x1ddcf5f + 0x1cf5af52;
  fVar15 = (float)_floorf();
  param_1[1] = (int)fVar15 + iVar9 +
               (uint)(0.5 < (float)(iVar6 - iVar9) * ((float)(uVar14 % 0x3dc9) / 15817.0) - fVar15);
  uVar14 = uVar14 * 0x1ddcf5f + 0x1cf5af52;
  fVar15 = (float)_floorf();
  *param_1 = (int)fVar15 + iVar3 +
             (uint)(0.5 < (float)(iVar5 - iVar3) * ((float)(uVar14 % 0x3dc9) / 15817.0) - fVar15);
  iVar3 = param_1[5];
  uVar14 = uVar14 * 0x1ddcf5f + 0x1cf5af52;
  fVar15 = (float)_floorf();
  iVar9 = (int)fVar15 + iVar4 +
          (uint)(0.5 < (float)(iVar3 - iVar4) * ((float)(uVar14 % 0x3dc9) / 15817.0) - fVar15);
  param_1[5] = iVar9;
  param_1[3] = -1;
  iVar3 = param_1[2];
  lVar7 = *(long *)(param_1 + 6);
  lVar12 = *(long *)(lVar7 + 0x428 + (long)iVar3 * 0x478);
  lVar10 = (long)iVar9 * 0x150;
  lVar8 = *(long *)(lVar12 + 0xb0 + lVar10);
  uVar13 = (ulong)(*(long *)(lVar12 + 0xb8 + lVar10) - lVar8) >> 2;
  uVar14 = uVar14 * 0x1ddcf5f + 0x1cf5af52;
  if ((int)uVar13 < 1) {
    DAT_103886bec = uVar14;
    fVar15 = (float)_floorf();
    iVar9 = (int)fVar15 + uVar11 +
            (uint)(0.5 < (float)(int)~uVar11 * ((float)(uVar14 % 0x3dc9) / 15817.0) - fVar15);
  }
  else {
    iVar9 = *(int *)(lVar8 + (long)(int)((ulong)uVar14 % (uVar13 & 0xffffffff)) * 4);
  }
  param_1[3] = iVar9;
  uVar11 = uVar14 * 0x1ddcf5f + 0x1cf5af52;
  param_1[0x4c] =
       (int)(((float)param_1[0x4c] - fVar1) * ((float)(uVar11 % 0x3dc9) / 15817.0) + fVar1);
  DAT_103886bec = uVar11 * 0x1ddcf5f + 0x1cf5af52;
  param_1[0x4d] =
       (int)(((float)param_1[0x4d] - fVar2) * ((float)(DAT_103886bec % 0x3dc9) / 15817.0) + fVar2);
  lVar12 = 0;
  do {
    uVar11 = DAT_103886bec * 0x1ddcf5f + 0x1cf5af52;
    DAT_103886bec = uVar11 * 0x1ddcf5f + 0x1cf5af52;
    param_1[lVar12 + 0xd] =
         (int)(((float)param_1[lVar12 + 0xd] - local_138[lVar12]) *
               ((float)(DAT_103886bec % 0x3dc9) / 15817.0 + (float)(uVar11 % 0x3dc9) / 15817.0) *
               0.5 + local_138[lVar12]);
    lVar12 = lVar12 + 1;
  } while (lVar12 != 0x3f);
  FUN_100930cec(lVar7 + (long)iVar3 * 0x478,0xffffffff,param_1 + 0xd);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

