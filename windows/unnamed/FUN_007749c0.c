// FUN_007749c0  Windows 0x7749c0

void FUN_007749c0(int *param_1,uint *param_2,int param_3,int param_4,undefined4 *param_5,
                 int *param_6,undefined4 *param_7)

{
  uint uVar1;
  code *pcVar2;
  ushort uVar3;
  ushort uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  uint *puVar11;
  uint uVar12;
  short sVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 *local_8f8;
  undefined4 *local_8f4;
  float local_8f0;
  undefined4 local_8ec;
  ushort local_8e8;
  ushort local_8e6;
  undefined4 local_8e4;
  ushort local_8e0;
  ushort local_8de;
  undefined4 *local_8dc;
  uint local_8d8;
  undefined4 *local_8d4;
  int local_8d0;
  undefined4 uStack_8cc;
  uint local_8c4;
  uint local_8c0;
  undefined4 *local_8bc;
  uint local_8b8;
  char local_8b1;
  int local_8b0 [8];
  undefined4 *local_890;
  int local_88c;
  int local_888;
  float local_884;
  int local_880 [256];
  int local_480 [287];
  
  piVar5 = local_880 + 2;
  iVar15 = 0;
  iVar8 = 0x40;
  do {
    piVar5[-2] = 0;
    piVar5[-1] = 0;
    *piVar5 = 0;
    piVar5[1] = 0;
    piVar5 = piVar5 + 4;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  piVar5 = local_480 + 2;
  iVar8 = 0x40;
  do {
    piVar5[-2] = 0;
    piVar5[-1] = 0;
    *piVar5 = 0;
    piVar5[1] = 0;
    piVar5 = piVar5 + 4;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  puVar11 = (uint *)*param_1;
  local_8d8 = 1;
  if (10 < param_4) {
    local_8d8 = 2;
  }
  if (100 < param_4) {
    local_8d8 = 3;
  }
  if (1000 < param_4) {
    local_8d8 = 4;
  }
  if (10000 < param_4) {
    local_8d8 = 5;
  }
  if (0 < param_4) {
    local_8b0[4] = local_8d8 * 0x10;
    do {
      uVar12 = *puVar11;
      uVar6 = puVar11[1];
      uVar1 = puVar11[2];
      iVar15 = iVar15 + local_8d8;
      local_880[((uVar12 & 0xffff) >> 10) * 4] = local_880[((uVar12 & 0xffff) >> 10) * 4] + 1;
      local_880[(uVar12 >> 0x1a) * 4 + 1] = local_880[(uVar12 >> 0x1a) * 4 + 1] + 1;
      local_880[((uVar6 & 0xffff) >> 10) * 4 + 2] = local_880[((uVar6 & 0xffff) >> 10) * 4 + 2] + 1;
      uVar12 = puVar11[3];
      puVar11 = puVar11 + local_8d8 * 4;
      local_480[((uVar1 & 0xffff) >> 10) * 4] = local_480[((uVar1 & 0xffff) >> 10) * 4] + 1;
      local_480[(uVar1 >> 0x1a) * 4 + 1] = local_480[(uVar1 >> 0x1a) * 4 + 1] + 1;
      local_480[(uint)(ushort)((ushort)uVar12 >> 10) * 4 + 2] =
           local_480[(uint)(ushort)((ushort)uVar12 >> 10) * 4 + 2] + 1;
    } while (iVar15 < param_4);
  }
  local_884 = 3.40282e+38;
  local_8d0 = param_4 / (int)local_8d8;
  local_8b0[5] = 0;
  local_8b0[6] = 0;
  local_8b0[7] = 0;
  local_890 = (undefined4 *)0x0;
  local_8d8 = 0xffffffff;
  local_88c = -1;
  local_888 = -1;
  local_8b0[4] = -1;
  local_8c4 = 0;
  local_8dc = (undefined4 *)0x0;
  do {
    local_8f4 = (undefined4 *)0x7f7fffee;
    iVar8 = *(int *)((int)local_880 + (int)local_8dc);
    iVar15 = 0;
    iVar9 = local_8d0 - *(int *)((int)local_480 + (int)local_8dc);
    local_8e4 = 0;
    local_8ec = 0.0;
    iVar14 = 1;
    puVar16 = local_8dc;
    do {
      iVar8 = iVar8 + *(int *)((int)local_880 + (int)puVar16 + 0x10U);
      iVar9 = iVar9 - *(int *)((int)local_480 + (int)puVar16 + 0x10U);
      if (ABS((float)(iVar8 - iVar9)) < (float)local_8f4) {
        local_8ec = (float)iVar9;
        local_8e4 = iVar14;
        iVar15 = iVar8;
        local_8f4 = (undefined4 *)ABS((float)(iVar8 - iVar9));
      }
      iVar8 = iVar8 + *(int *)((int)local_880 + (int)puVar16 + 0x20U);
      iVar9 = iVar9 - *(int *)((int)local_480 + (int)puVar16 + 0x20U);
      if (ABS((float)(iVar8 - iVar9)) < (float)local_8f4) {
        local_8ec = (float)iVar9;
        local_8e4 = iVar14 + 1;
        iVar15 = iVar8;
        local_8f4 = (undefined4 *)ABS((float)(iVar8 - iVar9));
      }
      iVar8 = iVar8 + *(int *)((int)local_880 + (int)puVar16 + 0x30U);
      iVar9 = iVar9 - *(int *)((int)local_480 + (int)puVar16 + 0x30U);
      if (ABS((float)(iVar8 - iVar9)) < (float)local_8f4) {
        local_8ec = (float)iVar9;
        local_8e4 = iVar14 + 2;
        iVar15 = iVar8;
        local_8f4 = (undefined4 *)ABS((float)(iVar8 - iVar9));
      }
      iVar8 = iVar8 + *(int *)((int)local_880 + (int)puVar16 + 0x40U);
      iVar9 = iVar9 - *(int *)((int)local_480 + (int)puVar16 + 0x40U);
      if (ABS((float)(iVar8 - iVar9)) < (float)local_8f4) {
        local_8ec = (float)iVar9;
        local_8e4 = iVar14 + 3;
        iVar15 = iVar8;
        local_8f4 = (undefined4 *)ABS((float)(iVar8 - iVar9));
      }
      iVar8 = iVar8 + *(int *)((int)local_880 + (int)puVar16 + 0x50U);
      iVar9 = iVar9 - *(int *)((int)local_480 + (int)puVar16 + 0x50U);
      if (ABS((float)(iVar8 - iVar9)) < (float)local_8f4) {
        local_8ec = (float)iVar9;
        local_8e4 = iVar14 + 4;
        iVar15 = iVar8;
        local_8f4 = (undefined4 *)ABS((float)(iVar8 - iVar9));
      }
      iVar8 = iVar8 + *(int *)((int)local_880 + (int)puVar16 + 0x60U);
      iVar9 = iVar9 - *(int *)((int)local_480 + (int)puVar16 + 0x60U);
      if (ABS((float)(iVar8 - iVar9)) < (float)local_8f4) {
        local_8ec = (float)iVar9;
        local_8e4 = iVar14 + 5;
        iVar15 = iVar8;
        local_8f4 = (undefined4 *)ABS((float)(iVar8 - iVar9));
      }
      iVar8 = iVar8 + *(int *)((int)local_880 + (int)puVar16 + 0x70U);
      iVar9 = iVar9 - *(int *)((int)local_480 + (int)puVar16 + 0x70U);
      if (ABS((float)(iVar8 - iVar9)) < (float)local_8f4) {
        local_8ec = (float)iVar9;
        local_8e4 = iVar14 + 6;
        iVar15 = iVar8;
        local_8f4 = (undefined4 *)ABS((float)(iVar8 - iVar9));
      }
      iVar8 = iVar8 + *(int *)((int)local_880 + (int)puVar16 + 0x80U);
      iVar9 = iVar9 - *(int *)((int)local_480 + (int)puVar16 + 0x80U);
      if (ABS((float)(iVar8 - iVar9)) < (float)local_8f4) {
        local_8ec = (float)iVar9;
        local_8e4 = iVar14 + 7;
        iVar15 = iVar8;
        local_8f4 = (undefined4 *)ABS((float)(iVar8 - iVar9));
      }
      iVar14 = iVar14 + 8;
      puVar16 = (undefined4 *)((int)puVar16 + 0x80);
    } while (iVar14 < 0x37);
    if (iVar14 < 0x3e) {
      iVar17 = (local_8c4 + iVar14 * 4) * 4;
      do {
        iVar8 = iVar8 + *(int *)((int)local_880 + iVar17);
        iVar9 = iVar9 - *(int *)((int)local_480 + iVar17);
        if (ABS((float)(iVar8 - iVar9)) < (float)local_8f4) {
          local_8ec = (float)iVar9;
          local_8e4 = iVar14;
          iVar15 = iVar8;
          local_8f4 = (undefined4 *)ABS((float)(iVar8 - iVar9));
        }
        iVar14 = iVar14 + 1;
        iVar17 = iVar17 + 0x10;
      } while (iVar14 < 0x3e);
    }
    iVar8 = (int)local_8ec;
    local_8f0 = 3.40282e+38;
    iVar9 = 0;
    iVar14 = 0;
    local_8bc = (undefined4 *)0x0;
    local_8b8 = 0;
    local_8c0 = 0;
    if (3 < local_8e4) {
      iVar17 = 2;
      puVar16 = local_8dc;
      do {
        iVar9 = iVar9 + *(int *)((int)local_880 + (int)puVar16);
        iVar15 = iVar15 - *(int *)((int)local_480 + (int)puVar16);
        if (ABS((float)(iVar9 - iVar15)) < local_8f0) {
          local_8b8 = iVar9;
          local_8c0 = iVar15;
          local_8bc = (undefined4 *)iVar14;
          local_8f0 = ABS((float)(iVar9 - iVar15));
        }
        iVar9 = iVar9 + *(int *)((int)local_880 + (int)puVar16 + 0x10U);
        iVar15 = iVar15 - *(int *)((int)local_480 + (int)puVar16 + 0x10U);
        if (ABS((float)(iVar9 - iVar15)) < local_8f0) {
          local_8b8 = iVar9;
          local_8c0 = iVar15;
          local_8bc = (undefined4 *)(iVar17 + -1);
          local_8f0 = ABS((float)(iVar9 - iVar15));
        }
        iVar9 = iVar9 + *(int *)((int)local_880 + (int)puVar16 + 0x20U);
        iVar15 = iVar15 - *(int *)((int)local_480 + (int)puVar16 + 0x20U);
        if (ABS((float)(iVar9 - iVar15)) < local_8f0) {
          local_8b8 = iVar9;
          local_8c0 = iVar15;
          local_8bc = (undefined4 *)iVar17;
          local_8f0 = ABS((float)(iVar9 - iVar15));
        }
        iVar9 = iVar9 + *(int *)((int)local_880 + (int)puVar16 + 0x30U);
        iVar15 = iVar15 - *(int *)((int)local_480 + (int)puVar16 + 0x30U);
        if (ABS((float)(iVar9 - iVar15)) < local_8f0) {
          local_8b8 = iVar9;
          local_8c0 = iVar15;
          local_8bc = (undefined4 *)(iVar17 + 1);
          local_8f0 = ABS((float)(iVar9 - iVar15));
        }
        iVar14 = iVar14 + 4;
        iVar17 = iVar17 + 4;
        puVar16 = (undefined4 *)((int)puVar16 + 0x40);
      } while (iVar14 < local_8e4 + -3);
    }
    if (iVar14 < local_8e4) {
      iVar17 = (local_8c4 + iVar14 * 4) * 4;
      do {
        iVar9 = iVar9 + *(int *)((int)local_880 + iVar17);
        iVar15 = iVar15 - *(int *)((int)local_480 + iVar17);
        if (ABS((float)(iVar9 - iVar15)) < local_8f0) {
          local_8b8 = iVar9;
          local_8c0 = iVar15;
          local_8bc = (undefined4 *)iVar14;
          local_8f0 = ABS((float)(iVar9 - iVar15));
        }
        iVar14 = iVar14 + 1;
        iVar17 = iVar17 + 0x10;
      } while (iVar14 < local_8e4);
    }
    local_8ec = 3.40282e+38;
    local_8d4 = (undefined4 *)0x0;
    local_8f4 = (undefined4 *)0x0;
    iVar9 = local_8e4 + 1;
    iVar15 = 0;
    local_8f8 = (undefined4 *)0x0;
    local_8b0[2] = 0;
    if (3 < 0x3f - iVar9) {
      iVar14 = local_8e4 + 3;
      iVar17 = (local_8c4 + iVar9 * 4) * 4;
      do {
        iVar15 = iVar15 + *(int *)((int)local_880 + iVar17);
        iVar8 = iVar8 - *(int *)((int)local_480 + iVar17);
        if (ABS((float)(iVar15 - iVar8)) < local_8ec) {
          local_8ec = ABS((float)(iVar15 - iVar8));
          local_8d4 = (undefined4 *)iVar9;
          local_8f8 = (undefined4 *)iVar15;
          local_8f4 = (undefined4 *)iVar8;
        }
        iVar15 = iVar15 + *(int *)((int)local_880 + iVar17 + 0x10);
        iVar8 = iVar8 - *(int *)((int)local_480 + iVar17 + 0x10);
        if (ABS((float)(iVar15 - iVar8)) < local_8ec) {
          local_8ec = ABS((float)(iVar15 - iVar8));
          local_8d4 = (undefined4 *)(iVar14 + -1);
          local_8f8 = (undefined4 *)iVar15;
          local_8f4 = (undefined4 *)iVar8;
        }
        iVar15 = iVar15 + *(int *)((int)local_880 + iVar17 + 0x20);
        iVar8 = iVar8 - *(int *)((int)local_480 + iVar17 + 0x20);
        if (ABS((float)(iVar15 - iVar8)) < local_8ec) {
          local_8ec = ABS((float)(iVar15 - iVar8));
          local_8d4 = (undefined4 *)iVar14;
          local_8f8 = (undefined4 *)iVar15;
          local_8f4 = (undefined4 *)iVar8;
        }
        iVar15 = iVar15 + *(int *)((int)local_880 + iVar17 + 0x30);
        iVar8 = iVar8 - *(int *)((int)local_480 + iVar17 + 0x30);
        if (ABS((float)(iVar15 - iVar8)) < local_8ec) {
          local_8ec = ABS((float)(iVar15 - iVar8));
          local_8d4 = (undefined4 *)(iVar14 + 1);
          local_8f8 = (undefined4 *)iVar15;
          local_8f4 = (undefined4 *)iVar8;
        }
        iVar14 = iVar14 + 4;
        iVar9 = iVar9 + 4;
        iVar17 = iVar17 + 0x40;
      } while (iVar14 < 0x3e);
      local_8b0[2] = (int)local_8f8;
    }
    if (iVar9 < 0x3f) {
      iVar14 = (local_8c4 + iVar9 * 4) * 4;
      do {
        iVar15 = iVar15 + *(int *)((int)local_880 + iVar14);
        iVar8 = iVar8 - *(int *)((int)local_480 + iVar14);
        if (ABS((float)(iVar15 - iVar8)) < local_8ec) {
          local_8ec = ABS((float)(iVar15 - iVar8));
          local_8d4 = (undefined4 *)iVar9;
          local_8b0[2] = iVar15;
          local_8f4 = (undefined4 *)iVar8;
        }
        iVar9 = iVar9 + 1;
        iVar14 = iVar14 + 0x10;
      } while (iVar9 < 0x3f);
    }
    local_8f8 = (undefined4 *)0x0;
    local_8b0[1] = local_8c0;
    local_8b0[0] = local_8b8;
    local_8b0[3] = (int)local_8f4;
    iVar8 = 0;
    iVar15 = 4;
    do {
      iVar9 = iVar8;
      if (3 < iVar15) {
        iVar14 = local_8b0[iVar8];
        iVar17 = iVar8;
        do {
          iVar9 = iVar17 + 4;
          local_8ec = (float)(iVar14 - local_8b0[iVar17]);
          local_8ec = ABS((float)(iVar14 - local_8b0[iVar17]));
          local_8f8 = (undefined4 *)
                      (local_8ec + (float)local_8f8 + ABS((float)(iVar14 - local_8b0[iVar17 + 1])) +
                       ABS((float)(iVar14 - local_8b0[iVar17 + 2])) +
                      ABS((float)(iVar14 - local_8b0[iVar17 + 3])));
          iVar17 = iVar9;
        } while (iVar9 < 1);
      }
      if (iVar9 < 4) {
        do {
          piVar5 = local_8b0 + iVar9;
          iVar9 = iVar9 + 1;
          local_8ec = ABS((float)(local_8b0[iVar8] - *piVar5));
          local_8f8 = (undefined4 *)(ABS((float)(local_8b0[iVar8] - *piVar5)) + (float)local_8f8);
        } while (iVar9 < 4);
      }
      iVar15 = iVar15 + -1;
      iVar8 = iVar8 + 1;
    } while (1 < iVar15);
    if ((float)local_8f8 < local_884) {
      local_884 = (float)local_8f8;
      local_88c = (int)local_8bc;
      local_888 = local_8e4;
      local_8b0[4] = (int)local_8d4;
      local_8d8 = local_8c4;
      local_8b0[5] = local_8b8;
      local_8b0[6] = local_8c0;
      local_8b0[7] = local_8b0[2];
      local_890 = local_8f4;
    }
    uVar12 = local_8d8;
    local_8c4 = local_8c4 + 1;
    local_8dc = (undefined4 *)((int)local_8dc + 4);
  } while ((int)local_8dc < 0xc);
  local_8ec._0_2_ = *(ushort *)((int)param_7 + local_8d8 * 2 + 8);
  local_8ec._2_2_ = (ushort)local_8ec;
  local_8e8 = (ushort)local_8ec;
  local_8e6 = (ushort)local_8ec;
  local_8e4._0_2_ = *(ushort *)((int)param_7 + local_8d8 * 2);
  local_8f4 = (undefined4 *)*param_1;
  local_8e4._2_2_ = (ushort)local_8e4;
  local_8e0 = (ushort)local_8e4;
  local_8de = (ushort)local_8e4;
  local_88c = (local_88c + 1) * 0x400;
  local_888 = (local_888 + 1) * 0x400;
  local_8b0[4] = (local_8b0[4] + 1) * 0x400;
  puVar16 = local_8f4 + param_4 * 4;
  local_8b0[0] = 0;
  local_8b0[1] = 0;
  local_8b0[2] = 0;
  local_8b0[3] = 0;
  local_8bc = puVar16;
  if ((((local_8b0[5] == 0) || (local_8b0[6] == 0)) || (local_8b0[7] == 0)) ||
     (local_890 == (undefined4 *)0x0)) {
    local_8b1 = '\x01';
  }
  else {
    local_8b1 = '\0';
  }
  sVar13 = (short)local_8d8;
  if (local_8b1 == '\0') {
    if (local_8f4 < puVar16) {
      do {
        uVar3 = *(ushort *)(sVar13 * 2 + (int)local_8f4);
        uVar4 = *(ushort *)(sVar13 * 2 + 8 + (int)local_8f4);
        uVar6 = (uint)uVar3;
        local_8dc = (undefined4 *)(uint)uVar4;
        if ((int)uVar6 < local_88c) {
          local_8b0[0] = local_8b0[0] + 1;
          if (uVar3 <= (ushort)local_8ec) {
            local_8ec._0_2_ = uVar3;
          }
          if ((ushort)local_8e4 <= uVar4) {
            local_8e4._0_2_ = uVar4;
          }
        }
        else if ((int)uVar6 < local_888) {
          local_8b0[1] = local_8b0[1] + 1;
          if (uVar3 <= local_8ec._2_2_) {
            local_8ec._2_2_ = uVar3;
          }
          if (local_8e4._2_2_ <= uVar4) {
            local_8e4._2_2_ = uVar4;
          }
        }
        else if ((int)uVar6 < local_8b0[4]) {
          local_8b0[2] = local_8b0[2] + 1;
          if (uVar3 <= local_8e8) {
            local_8e8 = uVar3;
          }
          if (local_8e0 <= uVar4) {
            local_8e0 = uVar4;
          }
        }
        else {
          local_8b0[3] = local_8b0[3] + 1;
          if (uVar3 <= local_8e6) {
            local_8e6 = uVar3;
          }
          if (local_8de <= uVar4) {
            local_8de = uVar4;
          }
        }
        local_8f4 = local_8f4 + 4;
      } while (local_8f4 < puVar16);
      if (((local_8b0[0] != 0) && (local_8b0[1] != 0)) &&
         ((local_8b0[2] != 0 && (local_8b0[3] != 0)))) goto LAB_00775c81;
    }
    local_8ec._0_2_ = *(ushort *)((int)param_7 + local_8d8 * 2 + 8);
    local_8ec._2_2_ = (ushort)local_8ec;
    local_8e8 = (ushort)local_8ec;
    local_8e6 = (ushort)local_8ec;
    local_8e4._0_2_ = *(ushort *)((int)param_7 + local_8d8 * 2);
    local_8e4._2_2_ = (ushort)local_8e4;
    local_8e0 = (ushort)local_8e4;
    local_8de = (ushort)local_8e4;
    local_8f4 = (undefined4 *)*param_1;
    local_8b1 = '\x01';
    local_8b0[0] = 0;
    local_8b0[1] = 0;
    local_8b0[2] = 0;
    local_8b0[3] = 0;
  }
  local_8b0[3] = 0;
  local_8b0[2] = 0;
  local_8b0[1] = 0;
  local_8b0[0] = 0;
  local_8d0 = (int)(param_4 + (param_4 >> 0x1f & 3U)) >> 2;
  local_8e8 = local_8ec._2_2_;
  local_8e6 = local_8ec._2_2_;
  local_8e0 = local_8e4._2_2_;
  local_8de = local_8e4._2_2_;
  local_8ec._0_2_ = local_8ec._2_2_;
  local_8e4._0_2_ = local_8e4._2_2_;
  if (param_3 < local_8d0 * 8 + 8) {
    FUN_00651c90(local_880,0x200);
    FUN_00651600("Not enough memory allocated for balanced fallback");
    iVar8 = (**(code **)(*DAT_02dad2d0 + 0xc))
                      (3,0x5010d60c,local_880,".\\KdTree\\Build\\hkKdTreeBuilder.cpp",0x198);
    if (iVar8 != 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_00651520();
  }
  iVar8 = *param_1;
  local_8b0[5] = local_8d0 * 0x10 + iVar8;
  local_8b0[6] = local_8d0 * 0x20 + iVar8;
  local_8b0[7] = local_8d0 * 0x30 + iVar8;
  local_890 = puVar16;
  local_8d4 = (undefined4 *)0x0;
  local_8f8 = (undefined4 *)0x0;
  do {
    puVar10 = *(undefined4 **)((int)local_8b0 + (int)local_8d4 + 0x14);
    if (local_8f4 < puVar10) {
      local_8c4 = *(int *)((int)local_8b0 + (int)local_8d4);
      iVar8 = sVar13 * 2 + 8;
      local_8d0 = sVar13 * 2 - iVar8;
      local_8c0 = (uint)*(ushort *)((int)local_8b0 + (int)local_8f8 + -0x3c);
      local_8b8 = (uint)*(ushort *)((int)local_8b0 + (int)local_8f8 + -0x34);
      local_8dc = (undefined4 *)((int)local_8f4 + iVar8);
      iVar8 = ((uint)((int)puVar10 + (-1 - (int)local_8f4)) >> 4) + 1;
      local_8f4 = local_8f4 + iVar8 * 4;
      local_8c4 = *(int *)((int)local_8b0 + (int)local_8d4) + iVar8;
      do {
        local_8c0 = FUN_006ce310(local_8c0,*(undefined2 *)(local_8d0 + (int)local_8dc));
        local_8c0 = local_8c0 & 0xffff;
        uVar3 = FUN_00729be0(local_8b8,*(undefined2 *)local_8dc);
        puVar16 = local_8bc;
        local_8dc = (undefined4 *)((int)local_8dc + 0x10);
        iVar8 = iVar8 + -1;
        local_8b8 = (uint)uVar3;
      } while (iVar8 != 0);
      *(uint *)((int)local_8b0 + (int)local_8d4) = local_8c4;
      *(ushort *)((int)local_8b0 + (int)local_8f8 + -0x34) = uVar3;
      *(undefined2 *)((int)local_8b0 + (int)local_8f8 + -0x3c) = (undefined2)local_8c0;
    }
    local_8f8 = (undefined4 *)((int)local_8f8 + 2);
    local_8d4 = (undefined4 *)((int)local_8d4 + 4);
  } while ((int)local_8d4 < 0x10);
LAB_00775c81:
  local_8dc = (undefined4 *)param_1[1];
  local_8f8 = local_8dc + local_8b0[0] * 4;
  iVar8 = local_8b0[1] + local_8b0[0];
  local_8d4 = local_8dc + iVar8 * 4;
  puVar7 = local_8dc + (local_8b0[1] + local_8b0[2] + local_8b0[0]) * 4;
  puVar10 = (undefined4 *)*param_1;
  if (local_8b1 == '\0') {
    if (puVar10 < puVar16) {
      do {
        uVar6 = (uint)*(ushort *)(sVar13 * 2 + (int)puVar10);
        if ((int)uVar6 < local_88c) {
          *local_8dc = *puVar10;
          local_8dc[1] = puVar10[1];
          local_8dc[2] = puVar10[2];
          local_8dc[3] = puVar10[3];
          local_8dc = local_8dc + 4;
        }
        else if ((int)uVar6 < local_888) {
          *local_8f8 = *puVar10;
          local_8f8[1] = puVar10[1];
          local_8f8[2] = puVar10[2];
          local_8f8[3] = puVar10[3];
          local_8f8 = local_8f8 + 4;
        }
        else if ((int)uVar6 < local_8b0[4]) {
          *local_8d4 = *puVar10;
          local_8d4[1] = puVar10[1];
          local_8d4[2] = puVar10[2];
          local_8d4[3] = puVar10[3];
          local_8d4 = local_8d4 + 4;
        }
        else {
          *puVar7 = *puVar10;
          puVar7[1] = puVar10[1];
          puVar7[2] = puVar10[2];
          puVar7[3] = puVar10[3];
          puVar7 = puVar7 + 4;
        }
        puVar10 = puVar10 + 4;
      } while (puVar10 < local_8bc);
    }
  }
  else {
    iVar15 = (int)(param_4 + (param_4 >> 0x1f & 3U)) >> 2;
    local_8f4 = puVar10;
    if (puVar10 < puVar10 + iVar15 * 4) {
      uVar12 = ((uint)((int)(puVar10 + iVar15 * 4) + (-1 - (int)puVar10)) >> 4) + 1;
      local_8f4 = puVar10 + uVar12 * 4;
      puVar16 = puVar10;
      for (iVar9 = (uVar12 & 0xfffffff) * 4; iVar9 != 0; iVar9 = iVar9 + -1) {
        *local_8dc = *puVar16;
        puVar16 = puVar16 + 1;
        local_8dc = local_8dc + 1;
      }
      uVar12 = local_8d8;
    }
    if (local_8f4 < puVar10 + iVar15 * 8) {
      uVar6 = ((uint)((int)(puVar10 + iVar15 * 8) + (-1 - (int)local_8f4)) >> 4) + 1;
      puVar16 = local_8f4;
      for (iVar9 = (uVar6 & 0xfffffff) * 4; iVar9 != 0; iVar9 = iVar9 + -1) {
        *local_8f8 = *puVar16;
        puVar16 = puVar16 + 1;
        local_8f8 = local_8f8 + 1;
      }
      uVar12 = local_8d8;
      local_8f4 = local_8f4 + uVar6 * 4;
    }
    if (local_8f4 < puVar10 + iVar15 * 0xc) {
      uVar6 = ((uint)((int)(puVar10 + iVar15 * 0xc) + (-1 - (int)local_8f4)) >> 4) + 1;
      puVar16 = local_8f4;
      for (iVar15 = (uVar6 & 0xfffffff) * 4; iVar15 != 0; iVar15 = iVar15 + -1) {
        *local_8d4 = *puVar16;
        puVar16 = puVar16 + 1;
        local_8d4 = local_8d4 + 1;
      }
      uVar12 = local_8d8;
      local_8f4 = local_8f4 + uVar6 * 4;
    }
    if (local_8f4 < local_8bc) {
      uVar12 = ((uint)((int)local_8bc + (-1 - (int)local_8f4)) >> 2 & 0xfffffffc) + 4 & 0x3ffffffc;
      for (; uVar12 != 0; uVar12 = uVar12 - 1) {
        *puVar7 = *local_8f4;
        local_8f4 = local_8f4 + 1;
        puVar7 = puVar7 + 1;
      }
      uVar12 = local_8d8;
    }
  }
  if ((ushort)local_8e4 < local_8e4._2_2_) {
    uVar3 = local_8e4._2_2_;
  }
  else {
    uVar3 = (ushort)local_8e4;
  }
  if (local_8e8 < local_8e6) {
    uVar4 = local_8e8;
  }
  else {
    uVar4 = local_8e6;
  }
  uStack_8cc = CONCAT22(uVar3,uVar4);
  param_2[1] = uStack_8cc;
  uStack_8cc = CONCAT22((ushort)local_8e4,local_8ec._2_2_);
  uVar6 = uVar12 & 3 | 0x80000010;
  *param_2 = uVar6;
  param_2[4] = uVar6;
  param_2[5] = uStack_8cc;
  param_2[6] = uVar12 & 3 | 0x80000018;
  uStack_8cc = CONCAT22(local_8e0,local_8e6);
  param_2[7] = uStack_8cc;
  iVar15 = param_1[1];
  iVar9 = *param_1;
  piVar5 = (int *)*param_5;
  *piVar5 = iVar15;
  piVar5[1] = iVar9;
  param_5[3] = 0;
  param_5[1] = 0;
  param_5[4] = local_8b0[0];
  param_5[8] = *param_7;
  param_5[9] = param_7[1];
  param_5[10] = param_7[2];
  param_5[0xb] = param_7[3];
  *(ushort *)((int)param_5 + uVar12 * 2 + 0x20) = (ushort)local_8ec;
  *(ushort *)((int)param_5 + uVar12 * 2 + 0x28) = (ushort)local_8e4;
  param_5[2] = param_3;
  *param_6 = local_8b0[0] * 2;
  piVar5 = (int *)param_5[0x10];
  *piVar5 = iVar15;
  piVar5[1] = iVar9;
  param_5[0x13] = local_8b0[0];
  param_5[0x14] = iVar8;
  param_5[0x11] = 0;
  param_5[0x18] = *param_7;
  param_5[0x19] = param_7[1];
  param_5[0x1a] = param_7[2];
  param_5[0x1b] = param_7[3];
  *(ushort *)((int)param_5 + uVar12 * 2 + 0x60) = local_8ec._2_2_;
  *(ushort *)((int)param_5 + uVar12 * 2 + 0x68) = local_8e4._2_2_;
  param_5[0x12] = param_3;
  param_6[1] = local_8b0[1] * 2;
  piVar5 = (int *)param_5[0x20];
  *piVar5 = iVar15;
  piVar5[1] = iVar9;
  param_5[0x23] = iVar8;
  iVar8 = iVar8 + local_8b0[2];
  param_5[0x24] = iVar8;
  param_5[0x21] = 0;
  param_5[0x28] = *param_7;
  param_5[0x29] = param_7[1];
  param_5[0x2a] = param_7[2];
  param_5[0x2b] = param_7[3];
  *(ushort *)((int)param_5 + local_8d8 * 2 + 0xa0) = local_8e8;
  *(ushort *)((int)param_5 + local_8d8 * 2 + 0xa8) = local_8e0;
  param_5[0x22] = param_3;
  param_6[2] = local_8b0[2] * 2;
  piVar5 = (int *)param_5[0x30];
  *piVar5 = iVar15;
  piVar5[1] = iVar9;
  param_5[0x33] = iVar8;
  param_5[0x34] = iVar8 + local_8b0[3];
  param_5[0x31] = 0;
  param_5[0x38] = *param_7;
  param_5[0x39] = param_7[1];
  param_5[0x3a] = param_7[2];
  param_5[0x3b] = param_7[3];
  *(ushort *)((int)param_5 + local_8d8 * 2 + 0xe0) = local_8e6;
  *(ushort *)((int)param_5 + local_8d8 * 2 + 0xe8) = local_8de;
  param_5[0x32] = param_3;
  param_6[3] = local_8b0[3] * 2;
  return;
}

