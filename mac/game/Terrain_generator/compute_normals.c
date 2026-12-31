// Terrain_generator::compute_normals()  macOS 0x1009793fc

void FUN_1009793fc(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  bool bVar4;
  ulong uVar5;
  long lVar6;
  float *pfVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  undefined4 *puVar13;
  ulong uVar14;
  float *pfVar15;
  undefined4 *puVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  int iVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float local_88;
  float fStack_84;
  float local_80;
  float local_78 [2];
  undefined8 local_70;
  float local_68;
  float local_64;
  float local_60;
  uint local_58;
  int local_54;
  uint local_50 [6];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar20 = *(int *)(param_1 + 0xb64);
  if (0 < iVar20) {
    uVar10 = (ulong)*(uint *)(param_1 + 0xb60);
    uVar11 = 0;
    do {
      uVar1 = uVar11 + 1;
      if (0 < (int)uVar10) {
        iVar20 = (int)uVar11;
        uVar18 = 0;
        do {
          lVar17 = uVar18 * 28000 + param_1;
          uVar2 = uVar18 + 1;
          lVar19 = 0;
          do {
            local_50[2] = (uint)uVar18;
            local_50[0] = (uint)uVar2;
            uVar10 = uVar18;
            uVar5 = uVar1;
            if (*(int *)(uVar11 * 0x70 + 0x8e51e4 + lVar17) == 0) {
              uVar14 = uVar2;
              local_58 = local_50[0];
              if (lVar19 != 0) {
                goto LAB_1009794ed;
              }
              local_50[0] = local_50[2];
              local_50[3] = iVar20;
            }
            else {
              if (lVar19 == 0) {
                uVar10 = uVar2;
                uVar5 = uVar11;
              }
              uVar14 = uVar18;
              local_58 = local_50[2];
LAB_1009794ed:
              local_50[2] = (uint)uVar10;
              local_50[3] = (int)uVar1;
              uVar10 = uVar2;
            }
            uVar10 = uVar10 & 0xffffffff;
            uVar8 = uVar5 & 0xffffffff;
            local_50[1] = (int)uVar5;
            lVar6 = (long)(int)uVar14 * 0x911c + param_1;
            uVar3 = *(undefined8 *)((long)iVar20 * 0x94 + 0xb70 + lVar6);
            local_80 = (float)*(undefined8 *)((long)iVar20 * 0x94 + 0xb78 + lVar6);
            local_88 = (float)uVar3;
            fStack_84 = (float)((ulong)uVar3 >> 0x20);
            pfVar7 = local_78;
            lVar6 = 0;
            local_54 = iVar20;
            while( true ) {
              lVar12 = (long)(int)uVar10 * 0x911c + param_1;
              lVar9 = (long)(int)uVar8 * 0x94;
              uVar3 = *(undefined8 *)(lVar9 + 0xb70 + lVar12);
              *(undefined8 *)(pfVar7 + 2) = *(undefined8 *)(lVar9 + 0xb78 + lVar12);
              *(undefined8 *)pfVar7 = uVar3;
              if (lVar6 == 1) break;
              uVar10 = (ulong)local_50[lVar6 * 2 + 2];
              uVar8 = (ulong)local_50[lVar6 * 2 + 3];
              lVar6 = lVar6 + 1;
              pfVar7 = pfVar7 + 4;
            }
            fVar22 = (float)stack0xffffffffffffff8c - fStack_84;
            fVar24 = (float)((ulong)stack0xffffffffffffff8c >> 0x20) - local_80;
            fVar23 = fVar22 * (local_60 - local_80) - (local_64 - fStack_84) * fVar24;
            fVar25 = fVar24 * (local_68 - local_88) -
                     (local_60 - local_80) * (local_78[0] - local_88);
            fVar21 = (local_78[0] - local_88) * (local_64 - fStack_84) -
                     (local_68 - local_88) * fVar22;
            fVar27 = SQRT(fVar21 * fVar21 + fVar25 * fVar25 + fVar23 * fVar23);
            fVar26 = 0.0;
            fVar22 = 0.0;
            fVar24 = 1.0;
            if (1e-10 < fVar27) {
              fVar27 = 1.0 / fVar27;
              fVar22 = fVar27 * fVar23;
              fVar24 = fVar27 * fVar25;
              fVar26 = fVar21 * fVar27;
            }
            lVar6 = lVar17 + uVar11 * 0x70;
            *(ulong *)(lVar19 * 0x10 + 0x8e51f0 + lVar6) = CONCAT44(fVar24,fVar22);
            *(ulong *)(lVar19 * 0x10 + 0x8e51f8 + lVar6) = (ulong)(uint)fVar26;
            lVar19 = lVar19 + 1;
          } while (lVar19 != 2);
          uVar10 = (ulong)*(int *)(param_1 + 0xb60);
          uVar18 = uVar2;
        } while ((long)uVar2 < (long)uVar10);
        iVar20 = *(int *)(param_1 + 0xb64);
      }
      uVar11 = uVar1;
    } while ((long)uVar1 < (long)iVar20);
  }
  if (-1 < iVar20) {
    uVar11 = (ulong)*(uint *)(param_1 + 0xb60);
    puVar16 = (undefined4 *)(param_1 + 0xb98);
    lVar17 = 0;
    do {
      if (-1 < (int)uVar11) {
        lVar19 = -1;
        puVar13 = puVar16;
        do {
          *(undefined8 *)(puVar13 + -2) = 0;
          *puVar13 = 0;
          uVar11 = (ulong)*(int *)(param_1 + 0xb60);
          lVar19 = lVar19 + 1;
          puVar13 = puVar13 + 0x2447;
        } while (lVar19 < (long)uVar11);
        iVar20 = *(int *)(param_1 + 0xb64);
      }
      puVar16 = puVar16 + 0x25;
      bVar4 = lVar17 < iVar20;
      lVar17 = lVar17 + 1;
    } while (bVar4);
    if (0 < iVar20) {
      uVar10 = 0;
      do {
        uVar1 = uVar10 + 1;
        if (0 < (int)uVar11) {
          uVar18 = 0;
          do {
            lVar19 = uVar18 * 28000 + param_1;
            uVar2 = uVar18 + 1;
            lVar17 = 0;
            do {
              local_50[2] = (uint)uVar18;
              local_54 = (int)uVar10;
              local_50[0] = (uint)uVar2;
              local_50[1] = (uint)uVar1;
              uVar11 = uVar1;
              uVar5 = uVar18;
              if (*(int *)(uVar10 * 0x70 + 0x8e51e4 + lVar19) == 0) {
                uVar14 = uVar2;
                local_58 = local_50[0];
                if (lVar17 != 0) {
                  goto LAB_100979767;
                }
                local_50[0] = local_50[2];
                local_50[3] = local_54;
              }
              else {
                uVar14 = uVar18;
                local_58 = local_50[2];
                if (lVar17 == 0) {
                  uVar11 = uVar10;
                  uVar5 = uVar2;
                }
LAB_100979767:
                local_50[2] = (uint)uVar5;
                local_50[3] = local_50[1];
                local_50[1] = (int)uVar11;
              }
              uVar14 = uVar14 & 0xffffffff;
              pfVar7 = (float *)(lVar17 * 0x10 + 0x8e51f0 + lVar19 + uVar10 * 0x70);
              uVar11 = uVar10 & 0xffffffff;
              lVar6 = 0;
              while( true ) {
                lVar12 = (long)(int)uVar14 * 0x911c + param_1;
                lVar9 = (long)(int)uVar11 * 0x94;
                *(float *)(lVar9 + 0xb90 + lVar12) = *pfVar7 + *(float *)(lVar9 + 0xb90 + lVar12);
                *(float *)(lVar9 + 0xb94 + lVar12) = pfVar7[1] + *(float *)(lVar9 + 0xb94 + lVar12);
                *(float *)(lVar9 + 0xb98 + lVar12) = pfVar7[2] + *(float *)(lVar9 + 0xb98 + lVar12);
                if (lVar6 == 2) break;
                uVar14 = (ulong)local_50[lVar6 * 2];
                uVar11 = (ulong)local_50[lVar6 * 2 + 1];
                lVar6 = lVar6 + 1;
              }
              lVar17 = lVar17 + 1;
            } while (lVar17 != 2);
            uVar11 = (ulong)*(int *)(param_1 + 0xb60);
            uVar18 = uVar2;
          } while ((long)uVar2 < (long)uVar11);
          iVar20 = *(int *)(param_1 + 0xb64);
        }
        uVar10 = uVar1;
      } while ((long)uVar1 < (long)iVar20);
    }
    if (-1 < iVar20) {
      pfVar7 = (float *)(param_1 + 0xb90);
      lVar17 = 0;
      do {
        if (-1 < (int)uVar11) {
          lVar19 = -1;
          pfVar15 = pfVar7;
          do {
            fVar22 = *pfVar15;
            fVar24 = (float)*(undefined8 *)(pfVar15 + 1);
            fVar27 = (float)((ulong)*(undefined8 *)(pfVar15 + 1) >> 0x20);
            fVar21 = SQRT(fVar27 * fVar27 + fVar22 * fVar22 + fVar24 * fVar24);
            if (fVar21 <= 1e-10) {
              pfVar15[0] = 0.0;
              pfVar15[1] = 1.0;
              fVar27 = 0.0;
            }
            else {
              fVar21 = 1.0 / fVar21;
              *pfVar15 = fVar22 * fVar21;
              pfVar15[1] = fVar24 * fVar21;
              fVar27 = fVar27 * fVar21;
            }
            pfVar15[2] = fVar27;
            uVar11 = (ulong)*(int *)(param_1 + 0xb60);
            pfVar15 = pfVar15 + 0x2447;
            lVar19 = lVar19 + 1;
          } while (lVar19 < (long)uVar11);
          iVar20 = *(int *)(param_1 + 0xb64);
        }
        pfVar7 = pfVar7 + 0x25;
        bVar4 = lVar17 < iVar20;
        lVar17 = lVar17 + 1;
      } while (bVar4);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

