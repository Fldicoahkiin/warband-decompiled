// Presentation_container::tick(float const&)  macOS 0x100939418

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100939418(long *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 in_RAX;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  bool bVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 local_38;
  
  local_38._4_4_ = (float)((ulong)in_RAX >> 0x20);
  if (-1 < (long)(int)param_1[3]) {
    _DAT_10145d638 =
         (ulong)(int)(((float)((&DAT_101843d90)[(int)param_1[4]] - param_1[5]) / 100000.0) * 1000.0)
    ;
    lVar6 = (long)(int)param_1[3] * 0xc0;
    if (0 < *(int *)(DAT_101846c48 + 0xa0 + lVar6)) {
      piVar1 = (int *)(DAT_101846c48 + 0xa0 + lVar6);
      lVar9 = 0;
      lVar6 = 0;
      local_38 = in_RAX;
      do {
        FUN_100ae6ea2(*(long *)(piVar1 + 2) + lVar9,0xffffffc3);
        lVar6 = lVar6 + 1;
        lVar9 = lVar9 + 0xc0;
      } while (lVar6 < *piVar1);
    }
    fVar12 = (float)_fmodf((float)DAT_101843d90 / 100000.0,0x3f800000);
    local_38._0_4_ = fVar12 * 40.0 + 100.0;
    if ((DAT_10383f008 != 0) && (lVar6 = *param_1, param_1[1] != lVar6)) {
      local_38._4_4_ = 1e+10;
      iVar4 = -1;
      uVar7 = 0;
      uVar10 = 1;
      do {
        iVar3 = (**(code **)(**(long **)(lVar6 + uVar7 * 8) + 0x1d8))();
        if (iVar3 == 8) {
          lVar6 = *param_1;
          lVar9 = *(long *)(lVar6 + uVar7 * 8);
          fVar12 = *(float *)(lVar9 + 0x1bc) + *(float *)(lVar9 + 0x1a4);
          fVar15 = *(float *)(lVar9 + 0x1a4) + *(float *)(lVar9 + 0x1b4);
          if ((DAT_10383a180 < fVar12) || (fVar13 = 0.0, fVar15 <= DAT_10383a180)) {
            fVar13 = ABS(DAT_10383a180 - fVar12);
            fVar12 = ABS(DAT_10383a180 - fVar15);
            if (fVar12 <= fVar13) {
              fVar13 = fVar12;
            }
          }
          iVar3 = (int)uVar10 + -1;
          fVar12 = *(float *)(lVar9 + 0x1c0) + *(float *)(lVar9 + 0x1a8);
          fVar15 = *(float *)(lVar9 + 0x1a8) + *(float *)(lVar9 + 0x1b8);
          if ((DAT_10383a184 < fVar12) || (fVar14 = 0.0, fVar15 <= DAT_10383a184)) {
            fVar14 = ABS(DAT_10383a184 - fVar12);
            fVar12 = ABS(DAT_10383a184 - fVar15);
            if (fVar12 <= fVar14) {
              fVar14 = fVar12;
            }
          }
          fVar12 = fVar14 * fVar14 + fVar13 * fVar13;
          if (local_38._4_4_ <= fVar12) {
            iVar3 = iVar4;
            fVar12 = local_38._4_4_;
          }
          iVar4 = iVar3;
          local_38._4_4_ = fVar12;
        }
        else {
          lVar6 = *param_1;
        }
        bVar11 = uVar10 < (ulong)(param_1[1] - lVar6 >> 3);
        uVar7 = uVar10;
        uVar10 = (ulong)((int)uVar10 + 1);
      } while (bVar11);
      if (-1 < iVar4) {
        FUN_100930c5a((float)DAT_10383f008,
                      *(undefined8 *)(*(long *)(lVar6 + (long)iVar4 * 8) + 0x820));
        plVar8 = *(long **)(*(long *)(*param_1 + (long)iVar4 * 8) + 0x820);
        (**(code **)(*plVar8 + 0xc0))(plVar8,0x10000);
      }
    }
    lVar6 = *param_1;
    if (param_1[1] != lVar6) {
      uVar7 = 0;
      do {
        plVar8 = *(long **)(lVar6 + uVar7 * 8);
        if ((char)plVar8[0x33] != '\0') {
          lVar9 = 0;
          do {
            if (plVar8[lVar9 + 0x39] != 0) {
              FUN_100919210(plVar8[lVar9 + 0x39],&local_38);
              lVar6 = *param_1;
            }
            bVar11 = lVar9 != 9;
            lVar9 = lVar9 + 1;
            plVar8 = *(long **)(lVar6 + uVar7 * 8);
          } while (bVar11);
        }
        cVar2 = (**(code **)(*plVar8 + 0xb8))(plVar8,2);
        if (cVar2 != '\0') {
          _DAT_10145d640 = 0;
          lVar6 = (long)(int)param_1[3] * 0xc0;
          _DAT_10145d638 = uVar7;
          if (0 < *(int *)(DAT_101846c48 + 0xa0 + lVar6)) {
            piVar1 = (int *)(DAT_101846c48 + 0xa0 + lVar6);
            lVar6 = 0;
            lVar9 = 0;
            do {
              FUN_100ae6ea2(*(long *)(piVar1 + 2) + lVar6,0xffffffc1);
              lVar9 = lVar9 + 1;
              lVar6 = lVar6 + 0xc0;
            } while (lVar9 < *piVar1);
          }
        }
        plVar8 = *(long **)(*param_1 + uVar7 * 8);
        cVar2 = (**(code **)(*plVar8 + 0xb8))(plVar8,4);
        if (cVar2 != '\0') {
          _DAT_10145d640 = 1;
          lVar6 = (long)(int)param_1[3] * 0xc0;
          _DAT_10145d638 = uVar7;
          if (0 < *(int *)(DAT_101846c48 + 0xa0 + lVar6)) {
            piVar1 = (int *)(DAT_101846c48 + 0xa0 + lVar6);
            lVar9 = 0;
            lVar6 = 0;
            do {
              FUN_100ae6ea2(*(long *)(piVar1 + 2) + lVar9,0xffffffc1);
              lVar6 = lVar6 + 1;
              lVar9 = lVar9 + 0xc0;
            } while (lVar6 < *piVar1);
          }
        }
        plVar8 = *(long **)(*param_1 + uVar7 * 8);
        cVar2 = (**(code **)(*plVar8 + 0xb8))(plVar8,0x10000);
        if (cVar2 != '\0') {
          _DAT_10145d638 = uVar7;
          iVar4 = (**(code **)(**(long **)(*param_1 + uVar7 * 8) + 0x1d8))();
          if ((iVar4 == 2) ||
             (iVar4 = (**(code **)(**(long **)(*param_1 + uVar7 * 8) + 0x1d8))(), iVar4 == 3)) {
            fVar12 = (float)(**(code **)(**(long **)(*param_1 + uVar7 * 8) + 0xa0))();
            uVar5 = (uint)fVar12;
LAB_100939907:
            _DAT_10145d640 = (long)(int)uVar5;
          }
          else {
            iVar4 = (**(code **)(**(long **)(*param_1 + uVar7 * 8) + 0x1d8))();
            if (((iVar4 == 5) ||
                (iVar4 = (**(code **)(**(long **)(*param_1 + uVar7 * 8) + 0x1d8))(), iVar4 == 0xb))
               || (iVar4 = (**(code **)(**(long **)(*param_1 + uVar7 * 8) + 0x1d8))(), iVar4 == 0xe)
               ) {
              uVar5 = (**(code **)(**(long **)(*param_1 + uVar7 * 8) + 0x90))();
              goto LAB_100939907;
            }
            iVar4 = (**(code **)(**(long **)(*param_1 + uVar7 * 8) + 0x1d8))();
            if ((iVar4 == 6) ||
               (iVar4 = (**(code **)(**(long **)(*param_1 + uVar7 * 8) + 0x1d8))(), iVar4 == 7)) {
              FUN_100ab1816(&DAT_10145fb38,*(long *)(*param_1 + uVar7 * 8) + 0x230);
            }
            else {
              iVar4 = (**(code **)(**(long **)(*param_1 + uVar7 * 8) + 0x1d8))();
              if (iVar4 == 9) {
                plVar8 = *(long **)(*param_1 + uVar7 * 8);
                if (*(int *)((long)plVar8 + 0x31c) == 1) {
                  uVar5 = (uint)*(byte *)(plVar8 + 99);
                  goto LAB_100939907;
                }
              }
              else {
                plVar8 = *(long **)(*param_1 + uVar7 * 8);
              }
              iVar4 = (**(code **)(*plVar8 + 0x1d8))();
              if (iVar4 == 0xc) {
                uVar5 = *(uint *)(*(long *)(*param_1 + uVar7 * 8) + 0x2f8);
                goto LAB_100939907;
              }
            }
          }
          lVar6 = (long)(int)param_1[3] * 0xc0;
          if (0 < *(int *)(DAT_101846c48 + 0xa0 + lVar6)) {
            piVar1 = (int *)(DAT_101846c48 + 0xa0 + lVar6);
            lVar9 = 0;
            lVar6 = 0;
            do {
              FUN_100ae6ea2(*(long *)(piVar1 + 2) + lVar9,0xffffffc2);
              lVar6 = lVar6 + 1;
              lVar9 = lVar9 + 0xc0;
            } while (lVar6 < *piVar1);
          }
        }
        plVar8 = *(long **)(*param_1 + uVar7 * 8);
        cVar2 = (**(code **)(*plVar8 + 0xb8))(plVar8,0x10);
        if (cVar2 != '\0') {
          _DAT_10145d640 = 0;
          lVar6 = (long)(int)param_1[3] * 0xc0;
          _DAT_10145d638 = uVar7;
          if (0 < *(int *)(DAT_101846c48 + 0xa0 + lVar6)) {
            piVar1 = (int *)(DAT_101846c48 + 0xa0 + lVar6);
            lVar9 = 0;
            lVar6 = 0;
            do {
              FUN_100ae6ea2(*(long *)(piVar1 + 2) + lVar9,0xffffffc0);
              lVar6 = lVar6 + 1;
              lVar9 = lVar9 + 0xc0;
            } while (lVar6 < *piVar1);
          }
        }
        plVar8 = *(long **)(*param_1 + uVar7 * 8);
        cVar2 = (**(code **)(*plVar8 + 0xb8))(plVar8,0x40);
        if (cVar2 != '\0') {
          _DAT_10145d640 = 1;
          lVar6 = (long)(int)param_1[3] * 0xc0;
          _DAT_10145d638 = uVar7;
          if (0 < *(int *)(DAT_101846c48 + 0xa0 + lVar6)) {
            piVar1 = (int *)(DAT_101846c48 + 0xa0 + lVar6);
            lVar9 = 0;
            lVar6 = 0;
            do {
              FUN_100ae6ea2(*(long *)(piVar1 + 2) + lVar9,0xffffffc0);
              lVar6 = lVar6 + 1;
              lVar9 = lVar9 + 0xc0;
            } while (lVar6 < *piVar1);
          }
        }
        plVar8 = *(long **)(*param_1 + uVar7 * 8);
        cVar2 = (**(code **)(*plVar8 + 0xb8))(plVar8,0x100);
        if (cVar2 != '\0') {
          _DAT_10145d640 = 2;
          lVar6 = (long)(int)param_1[3] * 0xc0;
          _DAT_10145d638 = uVar7;
          if (0 < *(int *)(DAT_101846c48 + 0xa0 + lVar6)) {
            piVar1 = (int *)(DAT_101846c48 + 0xa0 + lVar6);
            lVar9 = 0;
            lVar6 = 0;
            do {
              FUN_100ae6ea2(*(long *)(piVar1 + 2) + lVar9,0xffffffc0);
              lVar6 = lVar6 + 1;
              lVar9 = lVar9 + 0xc0;
            } while (lVar6 < *piVar1);
          }
        }
        uVar7 = (ulong)((int)uVar7 + 1);
        lVar6 = *param_1;
      } while (uVar7 < (ulong)(param_1[1] - lVar6 >> 3));
    }
  }
  return;
}

