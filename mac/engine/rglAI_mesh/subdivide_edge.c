// rglAI_mesh::subdivide_edge()  macOS 0x100a30536

void FUN_100a30536(long param_1)

{
  size_t sVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  int iVar13;
  ulong uVar14;
  int iVar15;
  int iVar16;
  long lVar17;
  long *plVar18;
  ulong uVar19;
  long *plVar20;
  int *piVar21;
  ulong uVar22;
  int local_84 [3];
  long local_78 [4];
  undefined8 local_58 [4];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  plVar12 = *(long **)(param_1 + 0x68);
  if (plVar12 != (long *)0x0) {
    plVar20 = (long *)0x0;
    iVar13 = 0;
    do {
      if (*(byte *)((long)plVar12 + 0x2c) != 0) {
        plVar20 = plVar12;
      }
      iVar13 = iVar13 + (uint)*(byte *)((long)plVar12 + 0x2c);
      plVar12 = (long *)*plVar12;
    } while (plVar12 != (long *)0x0);
    if (iVar13 == 1) {
      puVar8 = *(undefined8 **)(param_1 + 0x70);
      lVar10 = FUN_10090d34e((long *)(param_1 + 0x48));
      uVar4 = *(undefined8 *)(plVar20[1] + 8);
      uVar5 = *(undefined8 *)(plVar20[2] + 8);
      fVar2 = *(float *)(plVar20[1] + 0x10);
      fVar3 = *(float *)(plVar20[2] + 0x10);
      *(ulong *)(lVar10 + 8) =
           CONCAT44(((float)((ulong)uVar5 >> 0x20) + (float)((ulong)uVar4 >> 0x20)) * 0.5,
                    ((float)uVar5 + (float)uVar4) * 0.5);
      *(float *)(lVar10 + 0x10) = (fVar2 + fVar3) * 0.5;
      lVar11 = FUN_10090d3aa((long *)(param_1 + 0x68));
      *(long *)(lVar11 + 8) = plVar20[1];
      *(long *)(lVar11 + 0x10) = lVar10;
      *(undefined1 *)(lVar11 + 0x2c) = 1;
      uVar6 = *(uint *)(plVar20 + 5);
      if (0 < (int)uVar6) {
        uVar22 = 0;
        do {
          plVar12 = (long *)*puVar8;
          plVar9 = *(long **)(local_84 + uVar22 * 2 + -0x1d);
          uVar7 = *(uint *)(plVar9 + 0xe);
          if (0 < (int)uVar7) {
            sVar1 = (ulong)(uVar7 - 1) * 8 + 8;
            _memcpy(local_58,plVar9,sVar1);
            _memcpy(local_78,plVar9 + 10,sVar1);
          }
          lVar11 = *plVar9;
          if (lVar11 != 0) {
            if (*(long **)(lVar11 + 0x18) == plVar9) {
              *(long **)(lVar11 + 0x18) = *(long **)(lVar11 + 0x20);
LAB_100a306cb:
              *(undefined8 *)(lVar11 + 0x20) = 0;
              *(int *)(lVar11 + 0x28) = *(int *)(lVar11 + 0x28) + -1;
            }
            else if (*(long **)(lVar11 + 0x20) == plVar9) goto LAB_100a306cb;
            *plVar9 = 0;
          }
          lVar11 = plVar9[1];
          if (lVar11 != 0) {
            if (*(long **)(lVar11 + 0x18) == plVar9) {
              *(long **)(lVar11 + 0x18) = *(long **)(lVar11 + 0x20);
LAB_100a306fb:
              *(undefined8 *)(lVar11 + 0x20) = 0;
              *(int *)(lVar11 + 0x28) = *(int *)(lVar11 + 0x28) + -1;
            }
            else if (*(long **)(lVar11 + 0x20) == plVar9) goto LAB_100a306fb;
            plVar9[1] = 0;
          }
          lVar11 = plVar9[2];
          if (lVar11 != 0) {
            if (*(long **)(lVar11 + 0x18) == plVar9) {
              *(long **)(lVar11 + 0x18) = *(long **)(lVar11 + 0x20);
LAB_100a3072c:
              *(undefined8 *)(lVar11 + 0x20) = 0;
              *(int *)(lVar11 + 0x28) = *(int *)(lVar11 + 0x28) + -1;
            }
            else if (*(long **)(lVar11 + 0x20) == plVar9) goto LAB_100a3072c;
            plVar9[2] = 0;
          }
          lVar11 = plVar9[3];
          if (lVar11 != 0) {
            if (*(long **)(lVar11 + 0x18) == plVar9) {
              *(long **)(lVar11 + 0x18) = *(long **)(lVar11 + 0x20);
LAB_100a3075d:
              *(undefined8 *)(lVar11 + 0x20) = 0;
              *(int *)(lVar11 + 0x28) = *(int *)(lVar11 + 0x28) + -1;
            }
            else if (*(long **)(lVar11 + 0x20) == plVar9) goto LAB_100a3075d;
            plVar9[3] = 0;
          }
          if ((int)uVar7 < 1) {
            uVar19 = 0;
          }
          else {
            lVar11 = plVar20[1];
            uVar14 = 0;
            uVar19 = 0;
            do {
              if ((local_78[uVar14] != lVar11) && (local_78[uVar14] != plVar20[2])) {
                local_84[(long)(int)uVar19 + 1] = (int)uVar14;
                uVar19 = (ulong)((int)uVar19 + 1);
              }
              iVar13 = local_84[1];
              uVar14 = uVar14 + 1;
            } while (uVar7 != uVar14);
            if ((int)uVar19 == 2) {
              iVar15 = local_84[1] - local_84[2];
              iVar16 = -iVar15;
              if (0 < iVar15) {
                iVar16 = iVar15;
              }
              uVar19 = 2;
              if (iVar16 != 1) {
                local_84[1] = local_84[2];
                local_84[2] = iVar13;
              }
            }
            else if ((int)uVar19 < 1) goto LAB_100a30931;
            piVar21 = local_84;
            uVar14 = uVar19;
            do {
              piVar21 = piVar21 + 1;
              lVar11 = FUN_10090d288((long *)(param_1 + 0x88));
              *(undefined4 *)(lVar11 + 0x70) = 3;
              iVar13 = *piVar21;
              iVar16 = (int)((uVar7 - 1) + iVar13) % (int)uVar7;
              *(long *)(lVar11 + 0x50) = local_78[iVar16];
              *(long *)(lVar11 + 0x58) = local_78[iVar13];
              *(long *)(lVar11 + 0x60) = lVar10;
              local_84[0] = 0;
              FUN_10090d42a(lVar11,local_84,local_58[iVar16]);
              if (*(long *)(lVar11 + 0x60) == plVar12[1]) {
                lVar17 = plVar12[2];
                if (*(long *)(lVar11 + 0x50) != lVar17) goto LAB_100a30889;
              }
              else {
                lVar17 = plVar12[2];
LAB_100a30889:
                if ((*(long *)(lVar11 + 0x60) != lVar17) || (*(long *)(lVar11 + 0x50) != plVar12[1])
                   ) {
                  plVar12 = plVar20;
                }
              }
              local_84[0] = 2;
              FUN_10090d42a(lVar11,local_84,plVar12);
              plVar12 = (long *)FUN_10090d3aa((long *)(param_1 + 0x68));
              local_84[0] = 1;
              FUN_10090d42a(lVar11,local_84,plVar12);
              plVar12[1] = *(long *)(lVar11 + 0x58);
              plVar12[2] = *(long *)(lVar11 + 0x60);
              uVar14 = uVar14 - 1;
            } while (uVar14 != 0);
          }
LAB_100a30931:
          *(undefined4 *)(plVar9 + 0xe) = 3;
          iVar13 = local_84[(int)uVar19];
          plVar9[10] = local_78[iVar13];
          plVar9[0xb] = local_78[(iVar13 + 1) % (int)uVar7];
          plVar9[0xc] = lVar10;
          local_84[0] = 0;
          FUN_10090d42a(plVar9,local_84,local_58[iVar13]);
          plVar18 = (long *)*puVar8;
          if (plVar9[0xb] == plVar18[1]) {
            lVar11 = plVar18[2];
            if (plVar9[0xc] != lVar11) goto LAB_100a309b2;
          }
          else {
            lVar11 = plVar18[2];
LAB_100a309b2:
            if ((plVar9[0xb] != lVar11) || (plVar9[0xc] != plVar18[1])) {
              plVar18 = plVar20;
            }
          }
          local_84[0] = 1;
          FUN_10090d42a(plVar9,local_84,plVar18);
          local_84[0] = 2;
          FUN_10090d42a(plVar9,local_84,plVar12);
          uVar22 = uVar22 + 1;
        } while (uVar22 != uVar6);
      }
      plVar20[1] = lVar10;
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

