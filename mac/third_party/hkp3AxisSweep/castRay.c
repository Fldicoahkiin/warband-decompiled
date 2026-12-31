// hkp3AxisSweep::castRay(hkpBroadPhase::hkpCastRayInput const&, hkpBroadPhaseCastCollector*, int) const  macOS 0x1008753b0

void FUN_1008753b0(long param_1,float *param_2,long *param_3,int param_4)

{
  float *pfVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort uVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float fVar10;
  void *pvVar11;
  long lVar12;
  ulong uVar13;
  byte bVar14;
  uint uVar15;
  uint *puVar16;
  long lVar17;
  ulong uVar18;
  ushort *puVar19;
  long *plVar20;
  uint uVar21;
  uint uVar22;
  ulong uVar23;
  uint *puVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  long *local_108;
  long local_100;
  float local_f8 [4];
  float local_e8 [4];
  float local_d8 [6];
  uint *local_c0;
  long local_b8 [4];
  ushort *local_98 [4];
  ushort *local_78 [4];
  uint local_58 [4];
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100879130(param_1,param_2,local_58);
  iVar9 = *(int *)(param_1 + 0xb8);
  local_48._0_4_ = 0;
  local_c0 = (uint *)0x0;
  puVar24 = (uint *)0x0;
  if (iVar9 + 0x10 != 0) {
    local_48 = CONCAT44(local_48._4_4_,iVar9 + 0x10);
    puVar24 = (uint *)(**(code **)(DAT_103b87f50 + 0x20))(&DAT_103b87f50,&local_48);
    iVar9 = *(int *)(param_1 + 0xb8);
  }
  uVar22 = 0x80000000;
  if ((uint)local_48 != 0) {
    uVar22 = (uint)local_48;
  }
  local_48 = 0;
  uStack_40 = 0;
  if (-1 < iVar9 >> 4) {
    iVar9 = (iVar9 >> 4) + 1;
    puVar16 = puVar24;
    do {
      puVar16[0] = 0;
      puVar16[1] = 0;
      puVar16[2] = 0;
      puVar16[3] = 0;
      puVar16 = puVar16 + 4;
      iVar9 = iVar9 + -1;
    } while (0 < iVar9);
  }
  lVar12 = *(long *)(param_2 + 10);
  if (lVar12 == 0) {
    lVar12 = param_1 + 0xc0;
  }
  bVar14 = 0x11;
  lVar17 = 0;
  do {
    iVar9 = *(int *)(lVar12 + 8 + lVar17 * 0x10);
    lVar5 = *(long *)(lVar12 + lVar17 * 0x10);
    uVar21 = local_58[lVar17];
    if (uVar21 < *(ushort *)(lVar5 + (long)(iVar9 >> 1) * 4)) {
      if (iVar9 + -4 < 2) {
        puVar19 = (ushort *)(lVar5 + 4);
      }
      else {
        puVar2 = (ushort *)(lVar5 + 0x12);
        do {
          puVar19 = puVar2;
          if (uVar21 < puVar19[-1]) {
            puVar19 = puVar19 + -7;
            goto LAB_10087561d;
          }
          *(byte *)((long)puVar24 + (ulong)puVar19[-6]) =
               *(byte *)((long)puVar24 + (ulong)puVar19[-6]) ^ bVar14;
          *(byte *)((long)puVar24 + (ulong)puVar19[-4]) =
               *(byte *)((long)puVar24 + (ulong)puVar19[-4]) ^ bVar14;
          *(byte *)((long)puVar24 + (ulong)puVar19[-2]) =
               *(byte *)((long)puVar24 + (ulong)puVar19[-2]) ^ bVar14;
          *(byte *)((long)puVar24 + (ulong)*puVar19) =
               *(byte *)((long)puVar24 + (ulong)*puVar19) ^ bVar14;
          puVar2 = puVar19 + 8;
        } while (puVar19 + 1 < (ushort *)(lVar5 + (long)(iVar9 + -4) * 4));
        puVar19 = puVar19 + 1;
      }
LAB_10087561d:
      uVar4 = *puVar19;
      while (uVar4 <= uVar21) {
        *(byte *)((long)puVar24 + (ulong)puVar19[1]) =
             *(byte *)((long)puVar24 + (ulong)puVar19[1]) ^ bVar14;
        puVar2 = puVar19 + 2;
        puVar19 = puVar19 + 2;
        uVar4 = *puVar2;
      }
    }
    else {
      puVar19 = (ushort *)(lVar5 + (long)(iVar9 + -2) * 4);
      if (3 < iVar9 + -2) {
        do {
          if (puVar19[-6] <= uVar21) break;
          *(byte *)((long)puVar24 + (ulong)puVar19[1]) =
               *(byte *)((long)puVar24 + (ulong)puVar19[1]) ^ bVar14;
          *(byte *)((long)puVar24 + (ulong)puVar19[-1]) =
               *(byte *)((long)puVar24 + (ulong)puVar19[-1]) ^ bVar14;
          *(byte *)((long)puVar24 + (ulong)puVar19[-3]) =
               *(byte *)((long)puVar24 + (ulong)puVar19[-3]) ^ bVar14;
          *(byte *)((long)puVar24 + (ulong)puVar19[-5]) =
               *(byte *)((long)puVar24 + (ulong)puVar19[-5]) ^ bVar14;
          puVar19 = puVar19 + -8;
        } while ((ushort *)(lVar5 + 0x10) <= puVar19);
      }
      uVar4 = *puVar19;
      while (uVar21 < uVar4) {
        *(byte *)((long)puVar24 + (ulong)puVar19[1]) =
             *(byte *)((long)puVar24 + (ulong)puVar19[1]) ^ bVar14;
        puVar2 = puVar19 + -2;
        puVar19 = puVar19 + -2;
        uVar4 = *puVar2;
      }
      puVar19 = puVar19 + 2;
    }
    local_78[lVar17] = puVar19;
    bVar14 = bVar14 * '\x02';
    lVar17 = lVar17 + 1;
  } while (lVar17 != 3);
  fVar10 = param_2[4];
  local_c0 = puVar24;
  pvVar11 = _pthread_getspecific(DAT_103b88b88);
  uVar21 = (int)fVar10 * 4 + 0x7fU & 0xffffff80;
  if ((int)uVar21 <= *(int *)((long)pvVar11 + 0x10)) {
    lVar12 = *(long *)((long)pvVar11 + 0x18);
    uVar23 = lVar12 + (int)uVar21;
    if (uVar23 <= *(ulong *)((long)pvVar11 + 0x20)) {
      *(ulong *)((long)pvVar11 + 0x18) = uVar23;
      goto LAB_1008756bb;
    }
  }
  lVar12 = FUN_1008137f0(pvVar11);
LAB_1008756bb:
  fVar10 = param_2[4];
  lVar17 = 0;
  if (0 < (int)fVar10) {
    do {
      *(undefined4 *)(lVar12 + lVar17 * 4) = 0x3f800000;
      lVar17 = lVar17 + 1;
      fVar10 = param_2[4];
    } while ((int)lVar17 < (int)fVar10);
  }
  iVar9 = *(int *)(param_1 + 0xb8);
  if (puVar24 < puVar24 + ((iVar9 >> 2) + 1)) {
    local_100 = *(long *)(param_1 + 0xb0);
    lVar17 = (long)param_4;
    puVar16 = puVar24;
    do {
      if ((*puVar16 + 0x1010101 & 0x8080808) == 0) {
        if ((puVar16[1] + 0x1010101 & 0x8080808) == 0) {
          if ((puVar16[2] + 0x1010101 & 0x8080808) == 0) {
            local_100 = local_100 + 0x120;
            puVar16 = puVar16 + 3;
          }
          else {
            puVar16 = puVar16 + 2;
            local_100 = local_100 + 0xc0;
          }
        }
        else {
          puVar16 = puVar16 + 1;
          local_100 = local_100 + 0x60;
        }
      }
      else {
        if (((*puVar16 & 0xff) == 0x77) &&
           (uVar23 = *(ulong *)(local_100 + 0x10), (uVar23 & 1) == 0)) {
          uVar18 = 0;
          plVar20 = param_3;
          if (0 < (int)fVar10) {
            while( true ) {
              fVar10 = *(float *)(lVar12 + uVar18 * 4);
              fVar31 = (float)(**(code **)(*plVar20 + 0x10))(plVar20,uVar23,uVar18 & 0xffffffff);
              if (fVar31 <= fVar10) {
                fVar10 = fVar31;
              }
              *(float *)(lVar12 + uVar18 * 4) = fVar10;
              uVar18 = uVar18 + 1;
              fVar10 = param_2[4];
              if ((int)fVar10 <= (int)uVar18) break;
              plVar20 = (long *)((long)plVar20 + lVar17);
              uVar23 = *(ulong *)(local_100 + 0x10);
            }
          }
        }
        if ((*(char *)((long)puVar16 + 1) == 'w') &&
           (uVar23 = *(ulong *)(local_100 + 0x28), (uVar23 & 1) == 0)) {
          uVar18 = 0;
          plVar20 = param_3;
          if (0 < (int)fVar10) {
            while( true ) {
              fVar10 = *(float *)(lVar12 + uVar18 * 4);
              fVar31 = (float)(**(code **)(*plVar20 + 0x10))(plVar20,uVar23,uVar18 & 0xffffffff);
              if (fVar31 <= fVar10) {
                fVar10 = fVar31;
              }
              *(float *)(lVar12 + uVar18 * 4) = fVar10;
              uVar18 = uVar18 + 1;
              fVar10 = param_2[4];
              if ((int)fVar10 <= (int)uVar18) break;
              plVar20 = (long *)((long)plVar20 + lVar17);
              uVar23 = *(ulong *)(local_100 + 0x28);
            }
          }
        }
        if ((*(char *)((long)puVar16 + 2) == 'w') &&
           (uVar23 = *(ulong *)(local_100 + 0x40), (uVar23 & 1) == 0)) {
          uVar18 = 0;
          plVar20 = param_3;
          if (0 < (int)fVar10) {
            while( true ) {
              fVar10 = *(float *)(lVar12 + uVar18 * 4);
              fVar31 = (float)(**(code **)(*plVar20 + 0x10))(plVar20,uVar23,uVar18 & 0xffffffff);
              if (fVar31 <= fVar10) {
                fVar10 = fVar31;
              }
              *(float *)(lVar12 + uVar18 * 4) = fVar10;
              uVar18 = uVar18 + 1;
              fVar10 = param_2[4];
              if ((int)fVar10 <= (int)uVar18) break;
              plVar20 = (long *)((long)plVar20 + lVar17);
              uVar23 = *(ulong *)(local_100 + 0x40);
            }
          }
        }
        if ((*(char *)((long)puVar16 + 3) == 'w') &&
           (uVar23 = *(ulong *)(local_100 + 0x58), (uVar23 & 1) == 0)) {
          uVar18 = 0;
          plVar20 = param_3;
          if (0 < (int)fVar10) {
            while( true ) {
              fVar10 = *(float *)(lVar12 + uVar18 * 4);
              fVar31 = (float)(**(code **)(*plVar20 + 0x10))(plVar20,uVar23,uVar18 & 0xffffffff);
              if (fVar31 <= fVar10) {
                fVar10 = fVar31;
              }
              *(float *)(lVar12 + uVar18 * 4) = fVar10;
              uVar18 = uVar18 + 1;
              fVar10 = param_2[4];
              if ((int)fVar10 <= (int)uVar18) break;
              plVar20 = (long *)((long)plVar20 + lVar17);
              uVar23 = *(ulong *)(local_100 + 0x58);
            }
          }
        }
        local_100 = local_100 + 0x60;
        puVar16 = puVar16 + 1;
      }
    } while (puVar16 < puVar24 + ((iVar9 >> 2) + 1));
  }
  *(undefined1 *)puVar24 = 0x88;
  if (0 < (int)param_2[4]) {
    iVar9 = *(int *)(param_1 + 0xb8);
    uVar23 = 0;
    local_108 = param_3;
    do {
      puVar24 = local_c0;
      fVar10 = *(float *)(lVar12 + uVar23 * 4);
      local_98[0] = local_78[0];
      local_98[1] = local_78[1];
      local_98[2] = local_78[2];
      pfVar1 = (float *)((long)((int)param_2[8] * (int)uVar23) + *(long *)(param_2 + 6));
      fVar6 = *(float *)(param_1 + 0x70);
      fVar7 = *(float *)(param_1 + 0x74);
      fVar8 = *(float *)(param_1 + 0x78);
      fVar28 = (*pfVar1 - *param_2) * fVar6;
      fVar29 = (pfVar1[1] - param_2[1]) * fVar7;
      fVar30 = (pfVar1[2] - param_2[2]) * fVar8;
      fVar31 = (pfVar1[3] - param_2[3]) * *(float *)(param_1 + 0x7c);
      local_d8[0] = (float)((int)((int)fVar28 + 0x7f800000U ^ (uint)fVar28) >> 0x1f &
                           0x7f000000U - (int)fVar28);
      local_d8[1] = (float)((int)((int)fVar29 + 0x7f800000U ^ (uint)fVar29) >> 0x1f &
                           0x7f000000U - (int)fVar29);
      local_d8[2] = (float)((int)((int)fVar30 + 0x7f800000U ^ (uint)fVar30) >> 0x1f &
                           0x7f000000U - (int)fVar30);
      local_d8[3] = (float)((int)((int)fVar31 + 0x7f800000U ^ (uint)fVar31) >> 0x1f &
                           0x7f000000U - (int)fVar31);
      local_d8[0] = (2.0 - fVar28 * local_d8[0]) * local_d8[0];
      local_d8[1] = (2.0 - fVar29 * local_d8[1]) * local_d8[1];
      local_d8[2] = (2.0 - fVar30 * local_d8[2]) * local_d8[2];
      local_d8[3] = (2.0 - fVar31 * local_d8[3]) * local_d8[3];
      local_d8[0] = (2.0 - fVar28 * local_d8[0]) * local_d8[0];
      local_d8[1] = (2.0 - fVar29 * local_d8[1]) * local_d8[1];
      local_d8[2] = (2.0 - fVar30 * local_d8[2]) * local_d8[2];
      local_d8[3] = (2.0 - fVar31 * local_d8[3]) * local_d8[3];
      fVar25 = (*param_2 + *(float *)(param_1 + 0x50)) * fVar6;
      fVar26 = (param_2[1] + *(float *)(param_1 + 0x54)) * fVar7;
      fVar27 = (param_2[2] + *(float *)(param_1 + 0x58)) * fVar8;
      local_d8[0] = (2.0 - fVar28 * local_d8[0]) * local_d8[0];
      local_d8[1] = (2.0 - fVar29 * local_d8[1]) * local_d8[1];
      local_d8[2] = (2.0 - fVar30 * local_d8[2]) * local_d8[2];
      local_d8[3] = (2.0 - fVar31 * local_d8[3]) * local_d8[3];
      fVar31 = *(float *)(param_1 + 0x100);
      local_e8[3] = ((param_2[3] + *(float *)(param_1 + 0x5c)) * *(float *)(param_1 + 0x7c) - fVar31
                    ) * local_d8[3];
      local_e8[0] = (fVar25 - fVar31) * local_d8[0];
      local_e8[1] = (fVar26 - fVar31) * local_d8[1];
      local_e8[2] = (fVar27 - fVar31) * local_d8[2];
      if ((ABS(fVar28) < ABS(fVar25 * 1.1920929e-07)) ||
         (ABS(fVar28) < ABS(fVar6 * (*pfVar1 + *(float *)(param_1 + 0x50)) * 1.1920929e-07))) {
        local_d8[0] = 0.0;
        local_e8[0] = -2.0;
      }
      else {
        local_b8[0] = 4;
        if (fVar28 < 0.0) {
          local_b8[0] = -4;
          local_98[0] = local_78[0] + -2;
        }
      }
      if (ABS(fVar7 * (*(float *)(param_1 + 0x54) + pfVar1[1]) * 1.1920929e-07) <= ABS(fVar29) &&
          ABS(fVar26 * 1.1920929e-07) <= ABS(fVar29)) {
        local_b8[1] = 4;
        if (fVar29 < 0.0) {
          local_b8[1] = 0xfffffffffffffffc;
          local_98[1] = local_78[1] + -2;
        }
      }
      else {
        local_d8[1] = 0.0;
        local_e8[1] = -2.0;
      }
      if (ABS(fVar8 * (*(float *)(param_1 + 0x58) + pfVar1[2]) * 1.1920929e-07) <= ABS(fVar30) &&
          ABS(fVar27 * 1.1920929e-07) <= ABS(fVar30)) {
        local_b8[2] = 4;
        if (fVar30 < 0.0) {
          local_b8[2] = 0xfffffffffffffffc;
          local_98[2] = local_78[2] + -2;
        }
      }
      else {
        local_d8[2] = 0.0;
        local_e8[2] = -2.0;
      }
      local_f8[0] = local_d8[0] * (float)*local_98[0] - local_e8[0];
      local_f8[1] = local_d8[1] * (float)*local_98[1] - local_e8[1];
      local_f8[2] = local_d8[2] * (float)*local_98[2] - local_e8[2];
      local_f8[3] = local_d8[3] * 0.0 - local_e8[3];
      uVar18 = (ulong)(local_f8[1] < local_f8[0]);
      fVar31 = local_f8[1];
      if (local_f8[0] <= local_f8[1]) {
        fVar31 = local_f8[0];
      }
      if (local_f8[2] < fVar31) {
        uVar18 = 2;
      }
      fVar31 = *(float *)(uVar18 << 2 | (ulong)local_f8);
      while (fVar31 <= fVar10) {
        puVar19 = local_98[uVar18];
        do {
          uVar4 = puVar19[1];
          uVar13 = (ulong)uVar4;
          uVar15 = (uint)*(byte *)((long)puVar24 + uVar13) ^ 1 << ((byte)uVar18 | 4);
          *(char *)((long)puVar24 + uVar13) = (char)uVar15;
          if (0x6f < (uVar15 & 0xf0)) {
            if (uVar4 == 0) {
              fVar31 = 2.0;
              goto LAB_100875eac;
            }
            uVar13 = *(ulong *)(*(long *)(param_1 + 0xb0) + 0x10 + uVar13 * 0x18);
            if ((uVar13 & 1) == 0) {
              fVar31 = (float)(**(code **)(*local_108 + 0x10))(local_108,uVar13,uVar23 & 0xffffffff)
              ;
              if (fVar31 <= fVar10) {
                fVar10 = fVar31;
              }
            }
          }
          puVar2 = (ushort *)(local_b8[uVar18] + (long)puVar19);
          uVar4 = *puVar19;
          local_98[uVar18] = puVar2;
          puVar3 = (ushort *)(local_b8[uVar18] + (long)puVar19);
          puVar19 = puVar2;
        } while (uVar4 == *puVar3);
        fVar31 = (float)*puVar2 * local_d8[uVar18] - local_e8[uVar18];
LAB_100875eac:
        local_f8[uVar18] = fVar31;
        fVar31 = local_f8[1];
        if (local_f8[0] <= local_f8[1]) {
          fVar31 = local_f8[0];
        }
        uVar18 = 2;
        if (fVar31 <= local_f8[2]) {
          uVar18 = (ulong)(local_f8[1] < local_f8[0]);
        }
        fVar31 = local_f8[uVar18];
      }
      fVar10 = param_2[4];
      if (((int)uVar23 < (int)fVar10 + -1) &&
         (puVar16 = puVar24 + ((iVar9 >> 2) + 1), puVar24 < puVar16)) {
        do {
          *puVar24 = (*puVar24 & 0xf0f0f0f) << 4 | *puVar24 & 0xf0f0f0f;
          puVar24[1] = (puVar24[1] & 0xf0f0f0f) << 4 | puVar24[1] & 0xf0f0f0f;
          puVar24 = puVar24 + 2;
        } while (puVar24 < puVar16);
        fVar10 = param_2[4];
      }
      local_108 = (long *)((long)local_108 + (long)param_4);
      uVar23 = uVar23 + 1;
    } while ((int)uVar23 < (int)fVar10);
  }
  pvVar11 = _pthread_getspecific(DAT_103b88b88);
  if (((*(int *)((long)pvVar11 + 0x10) < (int)uVar21) ||
      ((int)uVar21 + lVar12 != *(long *)((long)pvVar11 + 0x18))) ||
     (*(long *)((long)pvVar11 + 0x28) == lVar12)) {
    FUN_100813ba0(pvVar11,lVar12);
  }
  else {
    *(long *)((long)pvVar11 + 0x18) = lVar12;
  }
  if (-1 < (int)uVar22) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_c0,uVar22 & 0x3fffffff);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

