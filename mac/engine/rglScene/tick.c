// rglScene::tick(float)  macOS 0x100a45ed0

void FUN_100a45ed0(undefined4 param_1,long param_2)

{
  long lVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 *puVar5;
  char cVar6;
  int iVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long *plVar12;
  long *plVar13;
  ulong uVar14;
  int iVar15;
  long lVar16;
  uint uVar17;
  long lVar18;
  ulong uVar19;
  uint uVar20;
  float fVar21;
  uint local_70 [4];
  long local_60;
  int local_54;
  ulong local_50;
  long *local_48;
  int local_3c;
  uint local_38;
  undefined4 local_34;
  
  puVar11 = *(undefined8 **)(param_2 + 0xf8);
  puVar8 = *(undefined8 **)(param_2 + 0x100);
  local_34 = param_1;
  if (puVar11 < puVar8) {
    do {
      (**(code **)(*(long *)*puVar11 + 0x20))();
      if (*(undefined8 **)(param_2 + 0xe8) == *(undefined8 **)(param_2 + 0xf0)) {
        FUN_100a45b7e(param_2 + 0xe0,puVar11);
      }
      else {
        **(undefined8 **)(param_2 + 0xe8) = *puVar11;
        *(long *)(param_2 + 0xe8) = *(long *)(param_2 + 0xe8) + 8;
      }
      puVar11 = puVar11 + 1;
      puVar8 = *(undefined8 **)(param_2 + 0x100);
    } while (puVar11 < puVar8);
    puVar11 = *(undefined8 **)(param_2 + 0xf8);
  }
  if (puVar11 != puVar8) {
    *(undefined8 **)(param_2 + 0x100) = puVar11;
  }
  puVar8 = *(undefined8 **)(param_2 + 0xe0);
  puVar11 = *(undefined8 **)(param_2 + 0xe8);
  if (puVar8 < puVar11) {
    do {
      (**(code **)(*(long *)*puVar8 + 0x48))((long *)*puVar8,&local_34);
      puVar8 = puVar8 + 1;
      puVar11 = *(undefined8 **)(param_2 + 0xe8);
    } while (puVar8 < puVar11);
    puVar8 = *(undefined8 **)(param_2 + 0xe0);
  }
  if (puVar8 < puVar11) {
    do {
      (**(code **)(*(long *)*puVar8 + 0x40))(local_34);
      puVar8 = puVar8 + 1;
      puVar11 = *(undefined8 **)(param_2 + 0xe8);
    } while (puVar8 < puVar11);
    puVar8 = *(undefined8 **)(param_2 + 0xe0);
  }
  if (puVar8 < puVar11) {
    do {
      cVar6 = (**(code **)(*(long *)*puVar8 + 0x68))();
      if (cVar6 != '\0') {
        FUN_100a46386(param_2,*puVar8);
        local_48 = (long *)*puVar8;
        lVar9 = (**(code **)(*local_48 + 0x88))();
        lVar16 = 0;
        do {
          fVar21 = (*(float *)(lVar9 + lVar16 * 4) - *(float *)(param_2 + 0x10 + lVar16 * 4)) /
                   *(float *)(param_2 + 0x20 + lVar16 * 4);
          uVar17 = 0;
          if (0.0 < fVar21) {
            uVar20 = *(int *)(param_2 + 8 + lVar16 * 4) - 1;
            uVar17 = (int)fVar21 + 1;
            if ((float)(int)uVar20 <= fVar21) {
              uVar17 = uVar20;
            }
          }
          local_70[lVar16] = uVar17;
          lVar16 = lVar16 + 1;
        } while (lVar16 != 2);
        lVar9 = (**(code **)(*local_48 + 0x80))();
        lVar16 = 0;
        do {
          fVar21 = (*(float *)(lVar9 + lVar16 * 4) - *(float *)(param_2 + 0x10 + lVar16 * 4)) /
                   *(float *)(param_2 + 0x20 + lVar16 * 4);
          uVar17 = 0;
          if (0.0 < fVar21) {
            uVar20 = *(int *)(param_2 + 8 + lVar16 * 4) - 1;
            uVar17 = (int)fVar21 + 1;
            if ((float)(int)uVar20 <= fVar21) {
              uVar17 = uVar20;
            }
          }
          local_70[lVar16 + 2] = uVar17;
          lVar16 = lVar16 + 1;
        } while (lVar16 != 2);
        local_50 = (ulong)local_70[0];
        local_54 = local_70[2];
        if ((int)local_70[0] <= (int)local_70[2]) {
          local_38 = local_70[1];
          local_3c = local_70[3];
          plVar12 = local_48;
          do {
            uVar14 = local_50;
            if ((int)local_38 <= local_3c) {
              lVar9 = (long)(int)local_50;
              uVar17 = local_38;
              local_60 = lVar9;
              do {
                puVar11 = *(undefined8 **)(param_2 + 0x50);
                if (puVar11 == (undefined8 *)0x0) {
                  uVar19 = (ulong)*(int *)(param_2 + 0x48);
                  auVar3._8_8_ = 0;
                  auVar3._0_8_ = uVar19;
                  uVar10 = SUB168(auVar3 * ZEXT816(0x18),0);
                  if (SUB168(auVar3 * ZEXT816(0x18),8) != 0) {
                    uVar10 = 0xffffffffffffffff;
                  }
                  puVar11 = operator_new__(uVar10);
                  plVar12 = operator_new(0x18);
                  plVar12[2] = (long)puVar11;
                  plVar12[1] = param_2 + 0x30;
                  lVar9 = *(long *)(param_2 + 0x30);
                  *plVar12 = lVar9;
                  *(long **)(lVar9 + 8) = plVar12;
                  *(long *)(param_2 + 0x40) = *(long *)(param_2 + 0x40) + 1;
                  *(long **)(param_2 + 0x30) = plVar12;
                  if (1 < (long)uVar19) {
                    uVar10 = uVar19 - 1 & 0xffffffff;
                    puVar5 = puVar11;
                    do {
                      *puVar5 = puVar5 + 3;
                      uVar10 = uVar10 - 1;
                      puVar5 = puVar5 + 3;
                    } while (uVar10 != 0);
                  }
                  puVar11[(uVar19 - 1) * 3] = 0;
                  *(undefined8 **)(param_2 + 0x50) = puVar11;
                  lVar9 = local_60;
                  plVar12 = local_48;
                }
                *(undefined8 *)(param_2 + 0x50) = *puVar11;
                puVar11[2] = plVar12;
                puVar11[1] = 0;
                lVar16 = *(long *)(param_2 + 0x28);
                lVar1 = (long)(int)uVar17 * 0x50;
                *puVar11 = *(undefined8 *)(*(long *)(lVar16 + lVar9 * 8) + 0x48 + lVar1);
                lVar18 = *(long *)(lVar16 + lVar9 * 8);
                lVar1 = *(long *)(lVar18 + 0x48 + lVar1);
                if (lVar1 != 0) {
                  *(undefined8 **)(lVar1 + 8) = puVar11;
                  lVar18 = *(long *)(lVar16 + lVar9 * 8);
                }
                *(undefined8 **)(lVar18 + 0x48 + (long)(int)uVar17 * 0x50) = puVar11;
                plVar13 = *(long **)(param_2 + 0x78);
                if (plVar13 == (long *)0x0) {
                  uVar10 = (ulong)*(int *)(param_2 + 0x70);
                  auVar4._8_8_ = 0;
                  auVar4._0_8_ = uVar10;
                  uVar19 = SUB168(auVar4 * ZEXT816(0x18),0);
                  if (SUB168(auVar4 * ZEXT816(0x18),8) != 0) {
                    uVar19 = 0xffffffffffffffff;
                  }
                  plVar13 = operator_new__(uVar19);
                  plVar12 = operator_new(0x18);
                  plVar12[2] = (long)plVar13;
                  plVar12[1] = param_2 + 0x58;
                  lVar9 = *(long *)(param_2 + 0x58);
                  *plVar12 = lVar9;
                  *(long **)(lVar9 + 8) = plVar12;
                  *(long *)(param_2 + 0x68) = *(long *)(param_2 + 0x68) + 1;
                  *(long **)(param_2 + 0x58) = plVar12;
                  if (1 < (long)uVar10) {
                    uVar19 = uVar10 - 1 & 0xffffffff;
                    plVar12 = plVar13;
                    do {
                      *plVar12 = (long)(plVar12 + 3);
                      uVar19 = uVar19 - 1;
                      plVar12 = plVar12 + 3;
                    } while (uVar19 != 0);
                  }
                  plVar13[(uVar10 - 1) * 3] = 0;
                  *(long **)(param_2 + 0x78) = plVar13;
                  lVar9 = local_60;
                  plVar12 = local_48;
                }
                *(long *)(param_2 + 0x78) = *plVar13;
                plVar13[1] = (long)puVar11;
                plVar13[2] = ((ulong)uVar17 << 0x20) + uVar14;
                *plVar13 = plVar12[4];
                plVar12[4] = (long)plVar13;
                bVar2 = (int)uVar17 < local_3c;
                uVar17 = uVar17 + 1;
              } while (bVar2);
            }
            iVar15 = (int)local_50;
            local_50 = (ulong)(iVar15 + 1);
          } while (iVar15 < local_54);
        }
      }
      puVar8 = puVar8 + 1;
    } while (puVar8 < *(undefined8 **)(param_2 + 0xe8));
  }
  plVar13 = *(long **)(param_2 + 0x3d0);
  plVar12 = *(long **)(param_2 + 0x3d8);
  if (plVar13 < plVar12) {
    do {
      FUN_100a65bf8(*plVar13,&local_34,*plVar13 + 0x108);
      plVar13 = plVar13 + 1;
      plVar12 = *(long **)(param_2 + 0x3d8);
    } while (plVar13 < plVar12);
    plVar13 = *(long **)(param_2 + 0x3d0);
  }
  uVar14 = (ulong)((long)plVar12 - (long)plVar13) >> 3;
  *(int *)(param_2 + 1000) = (int)uVar14;
  if (0 < (int)uVar14) {
    iVar15 = 0;
    while( true ) {
      lVar9 = plVar13[iVar15];
      if ((*(int *)(lVar9 + 0x1b0) < 1) && (*(long *)(lVar9 + 0x20) == *(long *)(lVar9 + 0x18))) {
        iVar7 = (int)uVar14;
        uVar14 = (ulong)(iVar7 - 1U);
        lVar16 = plVar13[(long)iVar7 + -1];
        plVar13[(long)iVar7 + -1] = lVar9;
        *(long *)(*(long *)(param_2 + 0x3d0) + (long)iVar15 * 8) = lVar16;
        *(uint *)(param_2 + 1000) = iVar7 - 1U;
      }
      else {
        iVar15 = iVar15 + 1;
      }
      if ((int)uVar14 <= iVar15) break;
      plVar13 = *(long **)(param_2 + 0x3d0);
    }
  }
  return;
}

