// Terrain_generator::setup_grass_entities()  macOS 0x100978048

void FUN_100978048(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  void *pvVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  undefined1 local_d0 [8];
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined8 *)(param_1 + 0xfb72ac) = 0;
  lVar11 = 0xf99ed8;
  lVar12 = 0xf97aa8;
  lVar13 = 0;
  do {
    lVar10 = 0x30;
    lVar6 = lVar11;
    lVar9 = lVar12;
    do {
      *(undefined8 *)(param_1 + -0xf9c2a8 + lVar9 * 2) = 0;
      *(undefined4 *)(param_1 + lVar9) = 0;
      *(undefined8 *)(param_1 + -0x30 + lVar6) = 0x4cbebc204cbebc20;
      *(undefined4 *)(param_1 + -0x28 + lVar6) = 0x4cbebc20;
      *(undefined8 *)(param_1 + -0x20 + lVar6) = 0xccbebc20ccbebc20;
      *(undefined4 *)(param_1 + -0x18 + lVar6) = 0xccbebc20;
      *(undefined4 *)(param_1 + lVar6) = 0;
      *(undefined8 *)(param_1 + -0x10 + lVar6) = 0;
      *(undefined4 *)(param_1 + -8 + lVar6) = 0;
      lVar6 = lVar6 + 0x34;
      lVar9 = lVar9 + 4;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
    lVar13 = lVar13 + 1;
    lVar11 = lVar11 + 0x9c0;
    lVar12 = lVar12 + 0xc0;
  } while (lVar13 != 0x30);
  if (9 < DAT_101465178) {
    fVar18 = *(float *)(param_1 + 0xb5c);
    fVar17 = (float)_ceilf(*(float *)(param_1 + 0xb58) / 20.0);
    iVar16 = (int)fVar17;
    *(int *)(param_1 + 0xfb72ac) = iVar16;
    fVar18 = (float)_ceilf(fVar18 / 20.0);
    *(int *)(param_1 + 0xfb72b0) = (int)fVar18;
    lVar11 = -1;
    while( true ) {
      if (0x30 < iVar16) {
        *(undefined4 *)(param_1 + 0xfb72b0 + lVar11 * 4) = 0x30;
      }
      if (lVar11 == 0) break;
      iVar16 = *(int *)(param_1 + 0xfb72b4 + lVar11 * 4);
      lVar11 = lVar11 + 1;
    }
    FUN_100ab16ee(local_d0,"grass_no_shadow");
    uVar1 = FUN_100a5d506(&DAT_10384ba20,local_d0);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    FUN_100ab16ee(local_d0,"grass");
    uVar2 = FUN_100a5d506(&DAT_10384ba20,local_d0);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    iVar16 = *(int *)(param_1 + 0xfb72b0);
    if (0 < iVar16) {
      uVar7 = (ulong)*(uint *)(param_1 + 0xfb72ac);
      puVar14 = (undefined8 *)(param_1 + 0xf932a8);
      lVar11 = 0;
      do {
        if (0 < (int)uVar7) {
          lVar12 = 0;
          puVar15 = puVar14;
          do {
            uVar3 = FUN_100a45afc(*(undefined8 *)(param_1 + 0xf921a8),9);
            *puVar15 = uVar3;
            pvVar4 = operator_new(0x3d0);
            FUN_1008d6e5c(pvVar4);
            if ((DAT_1014651cc == 2) && ((~DAT_102822d78 & 1) == 0)) {
              uVar3 = uVar2;
            }
            else {
              uVar3 = uVar1;
            }
            FUN_1008d7250(pvVar4,uVar3);
            if (*(int *)((long)pvVar4 + 0x2c4) != 0) {
              *(undefined4 *)((long)pvVar4 + 0x2c4) = 0;
              *(undefined1 *)((long)pvVar4 + 0x3c9) = 0;
            }
            FUN_1009018aa(*puVar15,pvVar4);
            lVar12 = lVar12 + 1;
            uVar7 = (ulong)*(int *)(param_1 + 0xfb72ac);
            puVar15 = puVar15 + 0x30;
          } while (lVar12 < (long)uVar7);
          iVar16 = *(int *)(param_1 + 0xfb72b0);
        }
        lVar11 = lVar11 + 1;
        puVar14 = puVar14 + 1;
      } while (lVar11 < iVar16);
    }
    if (0 < *(int *)(param_1 + 0xf929e8)) {
      iVar16 = 0;
      do {
        lVar11 = FUN_100948e84(param_1 + 0xf929e8,iVar16);
        iVar8 = (int)(*(float *)(lVar11 + 0x44) / 20.0);
        iVar5 = 0;
        if ((-1 < iVar8) && (iVar5 = iVar8, *(int *)(param_1 + 0xfb72ac) <= iVar8)) {
          iVar5 = *(int *)(param_1 + 0xfb72ac) + -1;
        }
        iVar8 = (int)(*(float *)(lVar11 + 0x48) / 20.0);
        if (iVar8 < 0) {
          iVar8 = 0;
        }
        else if (*(int *)(param_1 + 0xfb72b0) <= iVar8) {
          iVar8 = *(int *)(param_1 + 0xfb72b0) + -1;
        }
        FUN_1008dd186((long)iVar8 * 0x34 + 0xf99ea8 + (long)iVar5 * 0x9c0 + param_1,lVar11 + 0x44);
        iVar16 = iVar16 + 1;
      } while (iVar16 < *(int *)(param_1 + 0xf929e8));
      iVar16 = *(int *)(param_1 + 0xfb72b0);
    }
    if (0 < iVar16) {
      uVar7 = (ulong)*(uint *)(param_1 + 0xfb72ac);
      lVar11 = param_1 + 0xf99ea8;
      lVar12 = 0;
      do {
        if (0 < (int)uVar7) {
          lVar6 = 0;
          lVar13 = lVar11;
          do {
            FUN_1008dd106(lVar13);
            lVar6 = lVar6 + 1;
            uVar7 = (ulong)*(int *)(param_1 + 0xfb72ac);
            lVar13 = lVar13 + 0x9c0;
          } while (lVar6 < (long)uVar7);
          iVar16 = *(int *)(param_1 + 0xfb72b0);
        }
        lVar12 = lVar12 + 1;
        lVar11 = lVar11 + 0x34;
      } while (lVar12 < iVar16);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

