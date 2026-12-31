// Party_window::check(float)  macOS 0x1009bea9e

void FUN_1009bea9e(long param_1)

{
  uint *puVar1;
  void *pvVar2;
  long *plVar3;
  undefined8 *puVar4;
  code *pcVar5;
  bool bVar6;
  undefined1 auVar7 [12];
  char cVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  long lVar17;
  byte *pbVar18;
  int *piVar19;
  long lVar20;
  long lVar21;
  long *plVar22;
  undefined8 uVar23;
  void *pvVar24;
  long lVar25;
  int *piVar26;
  size_t sVar27;
  int iVar28;
  ulong uVar29;
  long lVar30;
  long lVar31;
  undefined4 *puVar32;
  undefined8 *puVar33;
  int iVar34;
  long *plVar35;
  int iVar36;
  uint uVar37;
  int iVar38;
  ulong uVar39;
  long lVar40;
  long lVar41;
  int iVar42;
  ulong uVar43;
  long lVar44;
  uint uVar45;
  float fVar46;
  uint local_344;
  undefined1 local_330 [8];
  undefined1 *local_328;
  undefined1 local_318 [128];
  float local_298;
  undefined4 local_294;
  undefined1 *local_290;
  undefined1 local_280 [128];
  undefined1 local_200 [8];
  undefined1 *local_1f8;
  undefined1 local_1e8 [128];
  undefined4 local_168 [2];
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined8 local_d0;
  undefined8 *local_c8;
  undefined8 local_c0;
  undefined8 local_b8 [16];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if ((DAT_103839b40 == '\0') && (iVar10 = ___cxa_guard_acquire(&DAT_103839b40), iVar10 != 0)) {
    DAT_103839b48 = DAT_10383ad98;
    ___cxa_guard_release(&DAT_103839b40);
  }
  if ((DAT_103839b50 == '\0') && (iVar10 = ___cxa_guard_acquire(&DAT_103839b50), iVar10 != 0)) {
    DAT_103839b58 = DAT_10383ad9c;
    ___cxa_guard_release(&DAT_103839b50);
  }
  if ((DAT_103839b48 != DAT_10383ad98) || (DAT_103839b58 != DAT_10383ad9c)) {
    FUN_1009c1604(*(undefined8 *)(param_1 + 0xf2f8),DAT_101846cac);
    DAT_103839b48 = DAT_10383ad98;
    DAT_103839b58 = DAT_10383ad9c;
  }
  lVar17 = *(long *)(param_1 + 600);
  if (((lVar17 == 0) ||
      (fVar46 = *(float *)(*(long *)(param_1 + 0x250) + 0x1b8),
      fVar46 < *(float *)(lVar17 + 0x1b8) || fVar46 == *(float *)(lVar17 + 0x1b8))) ||
     (0.5 <= DAT_10383a180)) {
    uVar43 = 0;
    if (DAT_10383a180 < 0.5) {
      uVar43 = (ulong)(*(int *)(param_1 + 0x62b0) == 2);
    }
    if (DAT_10383f008 != 0) {
      bVar6 = DAT_10383a184 < 0.33;
      lVar17 = uVar43 * 0x10 + param_1;
      FUN_100930c5a((float)DAT_10383f008,
                    *(undefined8 *)(*(long *)(lVar17 + 0x260 + (ulong)bVar6 * 8) + 0x820));
      lVar17 = *(long *)(lVar17 + 0x260 + (ulong)bVar6 * 8);
      goto LAB_1009bec32;
    }
  }
  else {
    auVar7._4_8_ = SUB168(ZEXT816(0),4);
    auVar7._0_4_ = (float)DAT_10383f008;
    FUN_100930c5a(auVar7._0_8_,*(undefined8 *)(lVar17 + 0x820));
    lVar17 = *(long *)(param_1 + 600);
LAB_1009bec32:
    (**(code **)(**(long **)(lVar17 + 0x820) + 0xc0))(*(long **)(lVar17 + 0x820),0x10000);
  }
  if (((-1 < (long)*(int *)(param_1 + 0x62cc)) && (DAT_1014a454c != 0 || DAT_1014a434c != 0)) &&
     ((DAT_1014a438c != 0 && ((DAT_1014a478c == 0 && (DAT_101465210 != 0)))))) {
    uVar15 = *(undefined4 *)
              ((long)*(int *)(param_1 + 0x62c8) * 0x800 +
               (long)*(int *)(param_1 + 0x62c4) * 0x1000 + param_1 + 0x42b0 +
              (long)*(int *)(param_1 + 0x62cc) * 4);
    puVar32 = (undefined4 *)(param_1 + 0x14);
    if ((long)*(int *)(param_1 + 0x62c4) == 0) {
      puVar32 = (undefined4 *)(DAT_1018450c0 + 0x738);
    }
    uVar16 = FUN_100909698(DAT_1018450c0 + 0x870,*puVar32);
    FUN_100910048(uVar16,uVar15,0xd2);
    FUN_1009c175e(param_1);
  }
  if ((*(int *)(param_1 + 8) == 5) || (*(int *)(param_1 + 8) == 0)) {
    lVar17 = 1;
  }
  else {
    lVar17 = 2;
  }
  lVar41 = param_1 + 0x2a0;
  uVar43 = 0;
  do {
    uVar39 = 0;
    lVar40 = lVar41;
    do {
      uVar29 = 0;
      do {
        plVar3 = *(long **)(lVar40 + uVar29 * 8);
        if ((plVar3 != (long *)0x0) &&
           (cVar8 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000), cVar8 != '\0')) {
          FUN_1009c3988(param_1,uVar43 & 0xffffffff,uVar39 & 0xffffffff,uVar29 & 0xffffffff);
        }
        uVar29 = uVar29 + 1;
      } while (uVar29 != 0x200);
      uVar39 = uVar39 + 1;
      lVar40 = lVar40 + 0x1000;
    } while (uVar39 != 2);
    uVar43 = uVar43 + 1;
    lVar41 = lVar41 + 0x2000;
  } while ((long)uVar43 < lVar17);
  cVar8 = (**(code **)(**(long **)(param_1 + 0x1b8) + 0xb8))(*(long **)(param_1 + 0x1b8),0x10000);
  if (cVar8 != '\0') {
    lVar17 = (long)*(int *)(param_1 + 0x62c4);
    lVar41 = (long)*(int *)((long)*(int *)(param_1 + 0x62c8) * 0x800 + lVar17 * 0x1000 + param_1 +
                            0x42b0 + (long)*(int *)(param_1 + 0x62cc) * 4);
    piVar19 = (int *)(param_1 + 0x14);
    if (lVar17 == 0) {
      piVar19 = (int *)(DAT_1018450c0 + 0x738);
    }
    iVar10 = *piVar19;
    piVar19 = (int *)(DAT_1018450c0 + 0x738);
    if (lVar17 == 0) {
      piVar19 = (int *)(param_1 + 0x14);
    }
    iVar36 = *piVar19;
    if (DAT_1014a454c == 0 && DAT_1014a434c == 0) {
      if (DAT_1014a43b0 == 0 && DAT_1014a4380 == 0) {
        iVar38 = 1;
      }
      else {
        lVar17 = FUN_100909698(DAT_1018450c0 + 0x870,iVar10);
        iVar14 = *(int *)(*(long *)(lVar17 + 0x260) + lVar41 * 0x20);
        iVar38 = 10;
        if (iVar14 < 10) goto LAB_1009bee36;
      }
LAB_1009bee9d:
      lVar17 = lVar41 * 0x20;
      bVar6 = false;
      iVar14 = 0;
      do {
        if ((*(byte *)(*(long *)(param_1 + 0x1b8) + 0x1c4) & 3) != 0) break;
        lVar30 = FUN_100909698(DAT_1018450c0 + 0x870,iVar10);
        lVar40 = DAT_1018450c0;
        iVar28 = *(int *)(*(long *)(lVar30 + 0x260) + 4 + lVar17);
        if (*(int *)(param_1 + 8) == 3) {
          iVar11 = FUN_1009c3a34(DAT_1018450c0,iVar28);
        }
        else {
          iVar11 = 0;
          if ((-1 < iVar28) && (*(int *)(param_1 + 8) == 2)) {
            DAT_10145d678 = 0;
            cVar8 = FUN_1008eb6ae(DAT_1018450c0,0xe,iVar28,*(undefined4 *)(DAT_1018450c0 + 0x738));
            if (cVar8 == '\0') {
              iVar11 = *(int *)(lVar40 + 0x141cc);
            }
            else {
              iVar11 = (uint)DAT_10145d678;
            }
          }
        }
        lVar40 = DAT_1018450c0;
        iVar28 = -iVar11;
        if (iVar36 != *(int *)(DAT_1018450c0 + 0x74c)) {
          iVar28 = iVar11;
        }
        if ((*(uint *)(param_1 + 8) & 0xfffffffe) == 2) {
          lVar30 = *(long *)(DAT_1018450c0 + 0x141a8);
          piVar19 = (int *)(lVar30 + 0x5f0 + (long)*(int *)(DAT_1018450c0 + 0x74c) * 0x1070);
          *piVar19 = *piVar19 + iVar28;
          piVar19 = (int *)(lVar30 + 0x5f0 + (long)*(int *)(param_1 + 0x18) * 0x1070);
          *piVar19 = *piVar19 - iVar28;
        }
        lVar40 = FUN_100909698(lVar40 + 0x870,iVar10);
        uVar15 = *(undefined4 *)(*(long *)(lVar40 + 0x260) + 4 + lVar17);
        uVar45 = *(uint *)(*(long *)(lVar40 + 0x260) + 8 + lVar17);
        lVar40 = FUN_100909698(DAT_1018450c0 + 0x870,iVar10);
        iVar28 = *(int *)(*(long *)(lVar40 + 0x260) + 0xc + lVar17);
        if (0 < iVar28) {
          lVar40 = FUN_100909698(DAT_1018450c0 + 0x870,iVar10);
          piVar19 = (int *)(*(long *)(lVar40 + 0x260) + 0xc + lVar17);
          *piVar19 = *piVar19 + -1;
        }
        lVar40 = FUN_100909698(DAT_1018450c0 + 0x870,iVar10);
        iVar11 = *(int *)(*(long *)(lVar40 + 0x260) + 0x10 + lVar17);
        if (0 < iVar11) {
          lVar40 = FUN_100909698(DAT_1018450c0 + 0x870,iVar10);
          piVar19 = (int *)(*(long *)(lVar40 + 0x260) + 0x10 + lVar17);
          *piVar19 = *piVar19 + -1;
        }
        lVar40 = FUN_100909698(DAT_1018450c0 + 0x870,iVar10);
        piVar19 = (int *)(*(long *)(lVar40 + 0x260) + lVar17);
        *piVar19 = *piVar19 + -1;
        lVar40 = FUN_100909698(DAT_1018450c0 + 0x870,iVar10);
        bVar6 = false;
        if (*(int *)(*(long *)(lVar40 + 0x260) + lVar17) < 1) {
          uVar16 = FUN_100909698(DAT_1018450c0 + 0x870,iVar10);
          lVar40 = DAT_1018450c0 + 0x164e8;
          if (*(int *)(DAT_1018450c0 + 0x738) != iVar10) {
            lVar40 = 0;
          }
          FUN_10090f634(&local_d0,uVar16,lVar41,lVar40);
          bVar6 = true;
        }
        uVar16 = FUN_100909698(DAT_1018450c0 + 0x870,iVar36);
        iVar12 = FUN_100912d9c(uVar16,uVar15,uVar45,1);
        lVar40 = FUN_100909698(DAT_1018450c0 + 0x870,iVar36);
        if (iVar12 == *(int *)(lVar40 + 0x278)) {
          lVar40 = FUN_100909698(DAT_1018450c0 + 0x870,iVar36);
          lVar30 = FUN_100909698(DAT_1018450c0 + 0x870,iVar36);
          iVar42 = *(int *)(lVar30 + 0x278) + 1;
          iVar34 = 0x20;
          if (0x1f < iVar42) {
            iVar34 = iVar42;
          }
          FUN_10090f7e0(lVar40 + 0x260,iVar34);
          *(int *)(lVar40 + 0x278) = iVar42;
          lVar40 = FUN_100909698(DAT_1018450c0 + 0x870,iVar36);
          lVar40 = *(long *)(lVar40 + 0x260);
          lVar30 = (long)iVar12 * 0x20;
          *(undefined8 *)(lVar40 + lVar30) = 0xffffffff00000000;
          *(undefined8 *)(lVar40 + 0x10 + lVar30) = 0;
          *(undefined8 *)(lVar40 + 8 + lVar30) = 0;
          *(undefined4 *)(lVar40 + 0x18 + lVar30) = 0;
          lVar40 = FUN_100909698(DAT_1018450c0 + 0x870,iVar36);
          *(undefined4 *)(*(long *)(lVar40 + 0x260) + 4 + lVar30) = uVar15;
          lVar40 = FUN_100909698(DAT_1018450c0 + 0x870,iVar36);
          *(uint *)(*(long *)(lVar40 + 0x260) + 8 + lVar30) = uVar45;
        }
        if ((iVar12 < 0x20) && (*(int *)(DAT_1018450c0 + 0x738) == iVar36)) {
          lVar30 = FUN_100909698(DAT_1018450c0 + 0x870,iVar36);
          lVar40 = DAT_1018450c0;
          lVar31 = (long)iVar12 * 0x20;
          if (*(int *)(*(long *)(lVar30 + 0x260) + lVar31) < 0x20) {
            DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
            uVar13 = DAT_1012c4b10 >> 0x10;
            lVar30 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
            *(uint *)((long)iVar12 * 0x80 + lVar40 + 0x164e8 +
                     (long)*(int *)(*(long *)(lVar30 + 0x260) + lVar31) * 4) = uVar13 & 0x7fff;
          }
        }
        lVar40 = FUN_100909698(DAT_1018450c0 + 0x870,iVar36);
        lVar30 = (long)iVar12 * 0x20;
        piVar19 = (int *)(*(long *)(lVar40 + 0x260) + lVar30);
        *piVar19 = *piVar19 + 1;
        lVar40 = FUN_100909698(DAT_1018450c0 + 0x870,iVar36);
        piVar19 = (int *)(*(long *)(lVar40 + 0x260) + 0xc + lVar30);
        *piVar19 = *piVar19 + (uint)(iVar28 < 1);
        if (0 < iVar11) {
          lVar40 = FUN_100909698(DAT_1018450c0 + 0x870,iVar36);
          piVar19 = (int *)(*(long *)(lVar40 + 0x260) + 0x10 + lVar30);
          *piVar19 = *piVar19 + 1;
        }
        lVar40 = FUN_100909698(DAT_1018450c0 + 0x870,iVar36);
        if (1 < *(int *)(lVar40 + 0x278)) {
          iVar28 = 1;
          do {
            FUN_100912eaa(lVar40,iVar28);
            iVar28 = iVar28 + 1;
          } while (iVar28 < *(int *)(lVar40 + 0x278));
        }
        *(undefined1 *)(lVar40 + 0x288) = 1;
        if ((uVar45 & 1) == 0) {
          FUN_100909698(DAT_1018450c0 + 0x870,iVar36);
        }
        if (bVar6) {
          if ((long)*(int *)(param_1 + 0x62cc) != -1) {
            plVar3 = *(long **)((long)*(int *)(param_1 + 0x62c8) * 0x1000 +
                                (long)*(int *)(param_1 + 0x62c4) * 0x2000 + param_1 + 0x2a0 +
                               (long)*(int *)(param_1 + 0x62cc) * 8);
            (**(code **)(*plVar3 + 0x88))(plVar3,0);
          }
          *(undefined4 *)(param_1 + 0x62cc) = 0xffffffff;
          *(undefined8 *)(param_1 + 0x62c4) = 0xffffffffffffffff;
        }
        FUN_1009c3a9c(param_1,0);
        FUN_1009c3a9c(param_1,1);
        FUN_1009c175e(param_1);
        iVar14 = iVar14 + 1;
      } while (iVar14 < iVar38);
      FUN_1009c175e(param_1);
      if (bVar6) {
        if ((long)*(int *)(param_1 + 0x62cc) != -1) {
          plVar3 = *(long **)((long)*(int *)(param_1 + 0x62c8) * 0x1000 +
                              (long)*(int *)(param_1 + 0x62c4) * 0x2000 + param_1 + 0x2a0 +
                             (long)*(int *)(param_1 + 0x62cc) * 8);
          (**(code **)(*plVar3 + 0x88))(plVar3,0);
        }
        *(undefined4 *)(param_1 + 0x62cc) = 0xffffffff;
        *(undefined8 *)(param_1 + 0x62c4) = 0xffffffffffffffff;
      }
    }
    else {
      lVar17 = FUN_100909698(DAT_1018450c0 + 0x870,iVar10);
      iVar14 = *(int *)(*(long *)(lVar17 + 0x260) + lVar41 * 0x20);
LAB_1009bee36:
      iVar38 = iVar14;
      if (0 < iVar14) goto LAB_1009bee9d;
      FUN_1009c175e(param_1);
    }
    FUN_1009c3a9c(param_1,0);
    FUN_1009c3a9c(param_1,1);
    FUN_1009c4efa(param_1);
  }
  cVar8 = (**(code **)(**(long **)(param_1 + 0x1a0) + 0xb8))(*(long **)(param_1 + 0x1a0),0x10000);
  cVar9 = (**(code **)(**(long **)(param_1 + 0x1a8) + 0xb8))(*(long **)(param_1 + 0x1a8),0x10000);
  if ((cVar8 != '\0') || (cVar9 != '\0')) {
    puVar32 = (undefined4 *)(param_1 + 0x14);
    if ((long)*(int *)(param_1 + 0x62c4) == 0) {
      puVar32 = (undefined4 *)(DAT_1018450c0 + 0x738);
    }
    uVar15 = *puVar32;
    iVar10 = *(int *)((long)*(int *)(param_1 + 0x62c8) * 0x800 +
                      (long)*(int *)(param_1 + 0x62c4) * 0x1000 + param_1 + 0x42b0 +
                     (long)*(int *)(param_1 + 0x62cc) * 4);
    lVar30 = (long)iVar10;
    lVar17 = FUN_100909698(DAT_1018450c0 + 0x870,uVar15);
    lVar17 = *(long *)(lVar17 + 0x260);
    lVar31 = lVar30 * 0x20;
    lVar41 = *(long *)(DAT_1018450c0 + 0x141a8);
    lVar40 = FUN_100909698(DAT_1018450c0 + 0x870,uVar15);
    iVar36 = *(int *)(*(long *)(lVar40 + 0x260) + 4 + lVar31);
    FUN_1008eb6ae(DAT_1018450c0,0x2c,*(undefined4 *)(lVar17 + 4 + lVar31),0);
    uVar45 = (uint)DAT_10145d678;
    if (DAT_1014a454c == 0 && DAT_1014a434c == 0) {
      local_344 = 1;
    }
    else {
      uVar13 = *(uint *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x5f0 +
                        (long)*(int *)(DAT_1018450c0 + 0x74c) * 0x1070);
      lVar40 = FUN_100909698(DAT_1018450c0 + 0x870,uVar15);
      if (uVar13 < *(int *)(*(long *)(lVar40 + 0x260) + 0x14 + lVar31) * uVar45) {
        uVar13 = *(uint *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x5f0 +
                          (long)*(int *)(DAT_1018450c0 + 0x74c) * 0x1070) / uVar45;
        local_344 = 1;
        if (0 < (int)uVar13) {
          local_344 = uVar13;
        }
      }
      else {
        lVar40 = FUN_100909698(DAT_1018450c0 + 0x870,uVar15);
        local_344 = *(uint *)(*(long *)(lVar40 + 0x260) + 0x14 + lVar31);
      }
    }
    puVar1 = (uint *)(lVar17 + lVar31);
    lVar40 = (long)iVar36 * 0x1070;
    piVar19 = (int *)(lVar41 + 0x288 + lVar40);
    piVar26 = (int *)(lVar41 + 0x28c + lVar40);
    lVar41 = 0;
    bVar6 = false;
    do {
      lVar40 = FUN_100909698(DAT_1018450c0 + 0x870,uVar15);
      lVar25 = 0;
      if (0 < (long)*(int *)(lVar40 + 0x278)) {
        pbVar18 = (byte *)(*(long *)(lVar40 + 0x260) + 8);
        lVar25 = 0;
        do {
          if ((*pbVar18 & 1) != 0) break;
          lVar25 = lVar25 + 1;
          pbVar18 = pbVar18 + 0x20;
        } while (lVar25 < *(int *)(lVar40 + 0x278));
      }
      if ((int)lVar25 <= lVar41) goto code_r0x0001009bf834;
      if (((cVar8 != '\0') &&
          (lVar40 = FUN_100909698(DAT_1018450c0 + 0x870,uVar15),
          *(int *)(*(long *)(lVar40 + 0x260) + 4 + lVar41 * 0x20) == *piVar19)) ||
         ((cVar9 != '\0' &&
          (lVar40 = FUN_100909698(DAT_1018450c0 + 0x870,uVar15),
          *(int *)(*(long *)(lVar40 + 0x260) + 4 + lVar41 * 0x20) == *piVar26)))) {
        bVar6 = true;
      }
      lVar41 = lVar41 + 1;
    } while( true );
  }
LAB_1009bfd6f:
  cVar8 = (**(code **)(**(long **)(param_1 + 0x1c0) + 0xb8))(*(long **)(param_1 + 0x1c0),0x10000);
  cVar9 = (**(code **)(**(long **)(param_1 + 0x1c8) + 0xb8))(*(long **)(param_1 + 0x1c8),0x10000);
  if ((cVar8 != '\0') || (cVar9 != '\0')) {
    iVar10 = 1;
    if (cVar8 != '\0') {
      iVar10 = -1;
    }
    iVar36 = *(int *)((long)*(int *)(param_1 + 0x62c8) * 0x800 +
                      (long)*(int *)(param_1 + 0x62c4) * 0x1000 + param_1 + 0x42b0 +
                     (long)*(int *)(param_1 + 0x62cc) * 4);
    lVar17 = (long)iVar36;
    puVar32 = (undefined4 *)(param_1 + 0x14);
    if ((long)*(int *)(param_1 + 0x62c4) == 0) {
      puVar32 = (undefined4 *)(DAT_1018450c0 + 0x738);
    }
    lVar40 = FUN_100909698(DAT_1018450c0 + 0x870,*puVar32);
    iVar36 = iVar36 + iVar10;
    lVar41 = *(long *)(lVar40 + 0x260);
    lVar31 = (long)iVar36 * 0x20;
    local_b8[0] = *(undefined8 *)(lVar41 + 0x18 + lVar31);
    local_c0 = *(undefined8 *)(lVar41 + 0x10 + lVar31);
    local_d0 = *(undefined8 **)(lVar41 + lVar31);
    local_c8 = *(undefined8 **)(lVar41 + 8 + lVar31);
    lVar30 = lVar17 * 0x20;
    *(undefined8 *)(lVar41 + 0x18 + lVar31) = *(undefined8 *)(lVar41 + 0x18 + lVar30);
    *(undefined8 *)(lVar41 + 0x10 + lVar31) = *(undefined8 *)(lVar41 + 0x10 + lVar30);
    uVar16 = *(undefined8 *)(lVar41 + lVar30);
    *(undefined8 *)(lVar41 + 8 + lVar31) = *(undefined8 *)(lVar41 + 8 + lVar30);
    *(undefined8 *)(lVar41 + lVar31) = uVar16;
    lVar41 = *(long *)(lVar40 + 0x260);
    *(undefined8 *)(lVar41 + 0x18 + lVar30) = local_b8[0];
    *(undefined8 *)(lVar41 + 0x10 + lVar30) = local_c0;
    *(undefined8 **)(lVar41 + 8 + lVar30) = local_c8;
    *(undefined8 **)(lVar41 + lVar30) = local_d0;
    if ((lVar17 < 0x20) && (iVar36 < 0x20)) {
      lVar17 = DAT_1018450c0 + 0x164e8 + lVar17 * 0x80;
      lVar41 = DAT_1018450c0 + 0x164e8 + (long)iVar36 * 0x80;
      lVar40 = 0;
      do {
        uVar15 = *(undefined4 *)(lVar41 + lVar40 * 4);
        *(undefined4 *)(lVar41 + lVar40 * 4) = *(undefined4 *)(lVar17 + lVar40 * 4);
        *(undefined4 *)(lVar17 + lVar40 * 4) = uVar15;
        lVar40 = lVar40 + 1;
      } while (lVar40 != 0x20);
    }
    FUN_1009c3988(param_1,*(undefined4 *)(param_1 + 0x62c4),*(undefined4 *)(param_1 + 0x62c8),
                  iVar10 + *(int *)(param_1 + 0x62cc));
    FUN_1009c3a9c(param_1,0);
    FUN_1009c175e(param_1);
  }
  cVar8 = (**(code **)(**(long **)(param_1 + 0x170) + 0xb8))(*(long **)(param_1 + 0x170),0x10000);
  lVar17 = DAT_1018450c0;
  if ((cVar8 == '\0') && ((DAT_1014a42dc != 0 || (DAT_1014a46dc == 0)))) {
    cVar8 = (**(code **)(**(long **)(param_1 + 0x178) + 0xb8))(*(long **)(param_1 + 0x178),0x10000);
    if (cVar8 != '\0') {
      FUN_1009c57c8(param_1,0);
      FUN_1009c57c8(param_1,1);
      if ((long)*(int *)(param_1 + 0x62cc) != -1) {
        plVar3 = *(long **)((long)*(int *)(param_1 + 0x62c8) * 0x1000 +
                            (long)*(int *)(param_1 + 0x62c4) * 0x2000 + param_1 + 0x2a0 +
                           (long)*(int *)(param_1 + 0x62cc) * 8);
        (**(code **)(*plVar3 + 0x88))(plVar3,0);
      }
      *(undefined4 *)(param_1 + 0x62cc) = 0xffffffff;
      *(undefined8 *)(param_1 + 0x62c4) = 0xffffffffffffffff;
      FUN_1009c3a9c(param_1,0);
      FUN_1009c3a9c(param_1,1);
      FUN_1009c175e(param_1);
      FUN_1009c4efa(param_1);
      goto LAB_1009c11bc;
    }
    cVar8 = (**(code **)(**(long **)(param_1 + 0x198) + 0xb8))(*(long **)(param_1 + 0x198),0x10000);
    if ((cVar8 == '\0') || ((long)*(int *)(param_1 + 0x62cc) < 0)) {
      cVar8 = (**(code **)(**(long **)(param_1 + 0x228) + 0xb8))
                        (*(long **)(param_1 + 0x228),0x10000);
      if (cVar8 == '\0') {
        plVar3 = *(long **)(param_1 + 0x1b0);
        if ((plVar3 == (long *)0x0) ||
           (cVar8 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000), cVar8 == '\0')) {
          lVar17 = *(long *)(DAT_1018450c0 + 0x818);
          lVar41 = *(long *)(DAT_1018450c0 + 0x820);
          lVar40 = lVar41 - lVar17;
          if ((lVar40 != 0) && (*(int *)(lVar41 + -8) == 0xf)) {
            plVar3 = (long *)(param_1 + 0x158);
            puVar33 = *(undefined8 **)(param_1 + 0x160);
            lVar40 = (long)puVar33 - *(long *)(param_1 + 0x158) >> 3;
            if ((lVar40 != 0) && (iVar10 = (int)lVar40 + -1, -1 < iVar10)) {
              lVar40 = (long)iVar10;
              while( true ) {
                iVar10 = 0;
                if (lVar41 != lVar17) {
                  iVar10 = *(int *)(lVar41 + -4);
                }
                lVar17 = *plVar3;
                puVar4 = *(undefined8 **)(lVar17 + lVar40 * 8);
                if ((iVar10 == *(int *)(puVar4 + 3)) || ((*(byte *)((long)puVar4 + 0x1c) & 2) == 0))
                {
                  DAT_1018450d0 = 0;
                  puVar4[1] = *puVar4;
                  if ((long *)puVar4[7] != (long *)0x0) {
                    (**(code **)(*(long *)puVar4[7] + 0x1e0))();
                    lVar17 = *plVar3;
                  }
                  puVar33 = *(undefined8 **)(lVar17 + lVar40 * 8);
                  if (puVar33 != (undefined8 *)0x0) {
                    DAT_1018450d0 = 0;
                    pvVar24 = (void *)*puVar33;
                    puVar33[1] = pvVar24;
                    if (pvVar24 != (void *)0x0) {
                      puVar33[1] = pvVar24;
                      operator_delete(pvVar24);
                    }
                    operator_delete(puVar33);
                    lVar17 = *plVar3;
                  }
                  pvVar24 = (void *)(lVar17 + lVar40 * 8);
                  pvVar2 = (void *)(lVar17 + 8 + lVar40 * 8);
                  sVar27 = *(long *)(param_1 + 0x160) - (long)pvVar2;
                  lVar17 = (long)sVar27 >> 3;
                  if (lVar17 != 0) {
                    _memmove(pvVar24,pvVar2,sVar27);
                  }
                  puVar33 = (undefined8 *)((long)pvVar24 + lVar17 * 8);
                  *(undefined8 **)(param_1 + 0x160) = puVar33;
                }
                if (lVar40 < 1) break;
                lVar40 = lVar40 + -1;
                lVar17 = *(long *)(DAT_1018450c0 + 0x818);
                lVar41 = *(long *)(DAT_1018450c0 + 0x820);
              }
            }
            local_d0 = operator_new(0x48);
            local_d0[2] = 0;
            local_d0[1] = 0;
            *local_d0 = 0;
            *(undefined4 *)(local_d0 + 4) = 0;
            local_d0[5] = DAT_101843d90;
            *(undefined4 *)(local_d0 + 6) = 0x3f800000;
            *(undefined4 *)(local_d0 + 3) = 0xffffffff;
            local_d0[7] = 0;
            if (puVar33 < *(undefined8 **)(param_1 + 0x168)) {
              *puVar33 = local_d0;
              lVar17 = *(long *)(param_1 + 0x160) + 8;
              *(long *)(param_1 + 0x160) = lVar17;
            }
            else {
              FUN_1009b7dae(plVar3,&local_d0);
              lVar17 = *(long *)(param_1 + 0x160);
            }
            uVar15 = 0;
            if (*(long *)(DAT_1018450c0 + 0x820) != *(long *)(DAT_1018450c0 + 0x818)) {
              uVar15 = *(undefined4 *)(*(long *)(DAT_1018450c0 + 0x820) + -4);
            }
            FUN_100939b00(*(undefined8 *)(lVar17 + -8),*(undefined8 *)(param_1 + 0x150),uVar15,
                          plVar3);
            lVar17 = *(long *)(DAT_1018450c0 + 0x818);
            lVar41 = *(long *)(DAT_1018450c0 + 0x820);
            lVar40 = lVar41 - lVar17;
          }
          lVar30 = DAT_1018450c0;
          lVar40 = lVar40 >> 3;
          if (lVar40 != 0) {
            pvVar24 = (void *)(lVar17 + lVar40 * 8);
            pvVar2 = (void *)(lVar17 + -8 + lVar40 * 8);
            sVar27 = lVar41 - (long)pvVar24;
            lVar17 = (long)sVar27 >> 3;
            if (lVar17 != 0) {
              _memmove(pvVar2,pvVar24,sVar27);
            }
            *(void **)(lVar30 + 0x820) = (void *)((long)pvVar2 + lVar17 * 8);
          }
        }
        else {
          puVar32 = (undefined4 *)(param_1 + 0x14);
          if ((long)*(int *)(param_1 + 0x62c4) == 0) {
            puVar32 = (undefined4 *)(DAT_1018450c0 + 0x738);
          }
          iVar10 = *(int *)((long)*(int *)(param_1 + 0x62c8) * 0x800 +
                            (long)*(int *)(param_1 + 0x62c4) * 0x1000 + param_1 + 0x42b0 +
                           (long)*(int *)(param_1 + 0x62cc) * 4);
          lVar17 = FUN_100909698(DAT_1018450c0 + 0x870,*puVar32);
          FUN_1008eb6ae(DAT_1018450c0,0x35,
                        *(undefined4 *)(*(long *)(lVar17 + 0x260) + 4 + (long)iVar10 * 0x20),0);
        }
      }
      else {
        puVar32 = (undefined4 *)(param_1 + 0x14);
        if ((long)*(int *)(param_1 + 0x62c4) == 0) {
          puVar32 = (undefined4 *)(DAT_1018450c0 + 0x738);
        }
        uVar15 = *puVar32;
        iVar10 = *(int *)((long)*(int *)(param_1 + 0x62c8) * 0x800 +
                          (long)*(int *)(param_1 + 0x62c4) * 0x1000 + param_1 + 0x42b0 +
                         (long)*(int *)(param_1 + 0x62cc) * 4);
        FUN_100924b96(&DAT_101846b18,0x1e);
        lVar17 = DAT_101846c08;
        lVar41 = FUN_100909698(DAT_1018450c0 + 0x870,uVar15);
        iVar10 = *(int *)(*(long *)(lVar41 + 0x260) + 4 + (long)iVar10 * 0x20);
        plVar3 = *(long **)(lVar17 + 0x150);
        FUN_100ab16ee(local_200,"");
        plVar22 = operator_new(0x468);
        FUN_1009c5972(plVar22);
        *(undefined8 *)((long)plVar22 + 0x1ac) = 0x3ca3d70a3d1374bc;
        plVar35 = (long *)plVar22[0x5d];
        if (plVar35 == (long *)0x0) {
          *(undefined8 *)((long)plVar22 + 0x1a4) = 0x3ca3d70a3d1374bc;
        }
        else {
          (**(code **)(*plVar35 + 0xe0))(plVar35,plVar22);
        }
        (**(code **)(*plVar22 + 0xe8))(plVar22);
        pcVar5 = *(code **)(*plVar22 + 0x208);
        FUN_100ab16ee(&local_d0,"button_drop_child");
        uVar16 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
        (*pcVar5)(plVar22,4,uVar16);
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
        pcVar5 = *(code **)(*plVar22 + 0x208);
        FUN_100ab16ee(&local_d0,"button_drop_child_clicked");
        uVar16 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
        (*pcVar5)(plVar22,3,uVar16);
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
        pcVar5 = *(code **)(*plVar22 + 0x208);
        FUN_100ab16ee(&local_d0,"button_drop_child_hl");
        uVar16 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
        (*pcVar5)(plVar22,5,uVar16);
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
        pcVar5 = *(code **)(*plVar22 + 0xf0);
        FUN_100ab16ee(&local_d0,"combobox_button_size_x");
        fVar46 = (float)FUN_100933d9a(&DAT_1017138e0,&local_d0);
        FUN_100ab16ee(local_168,"combobox_button_size_y");
        local_294 = FUN_100933d9a(&DAT_1017138e0,local_168);
        local_298 = fVar46 * 0.5;
        (*pcVar5)(plVar22);
        if (local_160 != local_150) {
          _free(local_160);
        }
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
        FUN_100ab16ee(&local_d0,"combobox_child_button_size_x");
        uVar15 = FUN_100933d9a(&DAT_1017138e0,&local_d0);
        *(undefined4 *)(plVar22 + 0x88) = uVar15;
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
        FUN_100ab16ee(&local_d0,"combobox_child_button_size_y");
        uVar15 = FUN_100933d9a(&DAT_1017138e0,&local_d0);
        *(undefined4 *)((long)plVar22 + 0x444) = uVar15;
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
        FUN_100ab16ee(&local_d0,"combobox_child_button_position_x");
        uVar15 = FUN_100933d9a(&DAT_1017138e0,&local_d0);
        *(undefined4 *)(plVar22 + 0x89) = uVar15;
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
        FUN_100ab16ee(&local_d0,"combobox_child_button_text_size_x");
        fVar46 = (float)FUN_100933d9a(&DAT_1017138e0,&local_d0);
        FUN_100ab16ee(local_168,"combobox_child_button_text_size_y");
        lVar41 = FUN_100933d9a(&DAT_1017138e0,local_168);
        *(ulong *)((long)plVar22 + 0x44c) = (ulong)(uint)(fVar46 + fVar46) | lVar41 << 0x20;
        if (local_160 != local_150) {
          _free(local_160);
        }
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
        FUN_100ab16ee(&local_d0,"combobox_child_button_text_position_x");
        uVar45 = FUN_100933d9a(&DAT_1017138e0,&local_d0);
        FUN_100ab16ee(local_168,"combobox_child_button_text_position_y");
        lVar41 = FUN_100933d9a(&DAT_1017138e0,local_168);
        *(ulong *)((long)plVar22 + 0x454) = (ulong)uVar45 | lVar41 << 0x20;
        if (local_160 != local_150) {
          _free(local_160);
        }
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
        FUN_100ab16ee(&local_d0,"combobox_text_size");
        uVar15 = FUN_100933d9a(&DAT_1017138e0,&local_d0);
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
        local_d0 = (undefined8 *)CONCAT44(uVar15,uVar15);
        (**(code **)(*plVar22 + 0x100))(plVar22);
        pcVar5 = *(code **)(*plVar22 + 0x108);
        FUN_100ab16ee(&local_d0,"combobox_text_position_x");
        fVar46 = (float)FUN_100933d9a(&DAT_1017138e0,&local_d0);
        FUN_100ab16ee(local_168,"combobox_text_position_y");
        local_294 = FUN_100933d9a(&DAT_1017138e0,local_168);
        local_298 = fVar46;
        (*pcVar5)(plVar22);
        if (local_160 != local_150) {
          _free(local_160);
        }
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
        (**(code **)(*plVar22 + 0x198))(plVar22,local_200);
        *(undefined8 *)((long)plVar22 + 0x19c) = 0x3f8000003f000000;
        (**(code **)(*plVar3 + 0x1e8))(plVar3,plVar22);
        *(long **)(lVar17 + 0x198) = plVar22;
        if (local_1f8 != local_1e8) {
          _free(local_1f8);
        }
        *(int *)(lVar17 + 0x1bc) = iVar10;
        lVar41 = DAT_1018450c0;
        uVar45 = *(uint *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2ec + (long)iVar10 * 0x1070);
        iVar36 = 0;
        if (8 < uVar45) {
          uVar45 = 0;
        }
        *(uint *)(lVar17 + 0x1c0) = uVar45;
        plVar3 = (long *)(lVar41 + 0x1e8 + (long)(int)uVar45 * 0x98);
        plVar35 = (long *)*plVar3;
        if (plVar35 == (long *)0x0) {
          plVar35 = plVar3;
        }
        FUN_100ab186c(lVar17 + 0x1d0,plVar35);
        (**(code **)(**(long **)(lVar17 + 0x198) + 0x228))
                  (*(long **)(lVar17 + 0x198),DAT_1018450c0 + 0x6a0);
        (**(code **)(**(long **)(lVar17 + 0x198) + 0x228))
                  (*(long **)(lVar17 + 0x198),DAT_1018450c0 + 0x608);
        (**(code **)(**(long **)(lVar17 + 0x198) + 0x228))
                  (*(long **)(lVar17 + 0x198),DAT_1018450c0 + 0x570);
        (**(code **)(**(long **)(lVar17 + 0x198) + 0x228))
                  (*(long **)(lVar17 + 0x198),DAT_1018450c0 + 0x4d8);
        (**(code **)(**(long **)(lVar17 + 0x198) + 0x228))
                  (*(long **)(lVar17 + 0x198),DAT_1018450c0 + 0x440);
        (**(code **)(**(long **)(lVar17 + 0x198) + 0x228))
                  (*(long **)(lVar17 + 0x198),DAT_1018450c0 + 0x3a8);
        (**(code **)(**(long **)(lVar17 + 0x198) + 0x228))
                  (*(long **)(lVar17 + 0x198),DAT_1018450c0 + 0x310);
        (**(code **)(**(long **)(lVar17 + 0x198) + 0x228))
                  (*(long **)(lVar17 + 0x198),DAT_1018450c0 + 0x278);
        (**(code **)(**(long **)(lVar17 + 0x198) + 0x228))
                  (*(long **)(lVar17 + 0x198),DAT_1018450c0 + 0x1e0);
        if (-1 < iVar10) {
          iVar36 = *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2ec + (long)iVar10 * 0x1070);
        }
        (**(code **)(**(long **)(lVar17 + 0x198) + 0x88))(*(long **)(lVar17 + 0x198),8 - iVar36);
        uVar16 = *(undefined8 *)(lVar17 + 0x150);
        FUN_100ab16ee(local_200,"ui_group_rename");
        uVar23 = FUN_100919c3a(&DAT_1014652a0,local_200);
        FUN_100ab16ee(&local_298,"party_b_rename_h");
        uVar15 = FUN_100933d9a(&DAT_1017138e0,&local_298);
        FUN_100ab16ee(&local_d0,"medium_button");
        FUN_100ab16ee(local_168,"medium_button_down");
        uVar16 = FUN_100929b78(0,0,uVar15,0x406ccccd,0x3d9374bc,uVar16,uVar23,&local_d0,local_168);
        if (local_160 != local_150) {
          _free(local_160);
        }
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
        *(undefined8 *)(lVar17 + 0x1a8) = uVar16;
        if (local_290 != local_280) {
          _free(local_290);
        }
        if (local_1f8 != local_1e8) {
          _free(local_1f8);
        }
        uVar16 = *(undefined8 *)(lVar17 + 0x1a8);
        FUN_100ab16ee(local_200,"party_b_rename");
        FUN_100933e0a(uVar16,local_200);
        if (local_1f8 != local_1e8) {
          _free(local_1f8);
        }
        uVar16 = *(undefined8 *)(lVar17 + 0x150);
        FUN_100ab16ee(&local_298,"ui_group_close");
        uVar23 = FUN_100919c3a(&DAT_1014652a0,&local_298);
        FUN_100ab16ee(local_330,"party_b_close_h");
        uVar15 = FUN_100933d9a(&DAT_1017138e0,local_330);
        FUN_100ab16ee(&local_d0,"short_button");
        FUN_100ab16ee(local_168,"short_button_down");
        uVar16 = FUN_100929b78(0,0,uVar15,0x40400000,0x3d9374bc,uVar16,uVar23,&local_d0,local_168);
        if (local_160 != local_150) {
          _free(local_160);
        }
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
        *(undefined8 *)(lVar17 + 0x1b0) = uVar16;
        if (local_328 != local_318) {
          _free(local_328);
        }
        if (local_290 != local_280) {
          _free(local_290);
        }
        uVar16 = *(undefined8 *)(lVar17 + 0x1b0);
        FUN_100ab16ee(&local_d0,"party_b_close");
        FUN_100933e0a(uVar16,&local_d0);
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
        pvVar24 = operator_new(0x318);
        FUN_1009299b8(pvVar24);
        *(void **)(lVar17 + 0x1a0) = pvVar24;
        FUN_100ab16ee(local_168,"party_b_group_information");
        FUN_100933e0a(pvVar24,local_168);
        if (local_160 != local_150) {
          _free(local_160);
        }
        FUN_1009295b2(lVar17);
        (**(code **)(**(long **)(lVar17 + 0x150) + 0x1e8))
                  (*(long **)(lVar17 + 0x150),*(undefined8 *)(lVar17 + 0x1a0));
      }
      goto LAB_1009c11bc;
    }
    puVar32 = (undefined4 *)(param_1 + 0x14);
    if ((long)*(int *)(param_1 + 0x62c4) == 0) {
      puVar32 = (undefined4 *)(DAT_1018450c0 + 0x738);
    }
    uVar15 = *puVar32;
    lVar41 = (long)*(int *)((long)*(int *)(param_1 + 0x62c8) * 0x800 +
                            (long)*(int *)(param_1 + 0x62c4) * 0x1000 + param_1 + 0x42b0 +
                           (long)*(int *)(param_1 + 0x62cc) * 4);
    lVar17 = FUN_100909698(DAT_1018450c0 + 0x870,uVar15);
    uVar45 = *(uint *)(*(long *)(lVar17 + 0x260) + 8 + lVar41 * 0x20);
    lVar17 = FUN_100909698(DAT_1018450c0 + 0x870,uVar15);
    uVar15 = 0;
    if (lVar41 < 0x20) {
      uVar15 = *(undefined4 *)(DAT_1018450c0 + 0x164e8 + lVar41 * 0x80);
    }
    FUN_10093aa2e(*(undefined4 *)(*(long *)(lVar17 + 0x260) + 4 + lVar41 * 0x20),uVar15,
                  *(undefined4 *)(DAT_1018450c0 + 0x738),(uVar45 & 1) + 0xd);
    *(undefined4 *)(DAT_101846b78 + 0x1c) = 8;
    iVar10 = 0xc;
  }
  else {
    if ((*(int *)(param_1 + 8) == 4) && (DAT_1018453a4 < 1)) {
      lVar41 = DAT_1018450c0 + 0x870;
      lVar40 = FUN_100909698(lVar41,*(undefined4 *)(DAT_1018450c0 + 0x73c));
      iVar10 = *(int *)(lVar40 + 0x278);
      if (0 < iVar10) {
        uVar16 = *(undefined8 *)(lVar40 + 0x260);
        iVar38 = 0;
        iVar36 = 0;
        do {
          iVar14 = FUN_10090ea90(uVar16,iVar36,0x10);
          iVar38 = iVar38 + iVar14;
          iVar36 = iVar36 + 1;
        } while (iVar10 != iVar36);
        if (iVar38 != 0) {
          lVar30 = FUN_100909698(lVar41,*(undefined4 *)(lVar17 + 0x738));
          uVar15 = FUN_1009c6536(*(undefined8 *)(lVar30 + 0x148),lVar17,1);
          uVar16 = FUN_100909698(lVar41,uVar15);
          iVar10 = *(int *)(lVar40 + 0x278);
          if (iVar10 < 1) goto LAB_1009c01d0;
          lVar31 = 0;
          lVar30 = 8;
          do {
            lVar25 = *(long *)(lVar40 + 0x260);
            if ((*(uint *)(lVar25 + lVar30) & 1) == 0) {
              FUN_100912c4a(uVar16,*(undefined4 *)(lVar25 + -4 + lVar30),
                            *(undefined4 *)(lVar25 + -8 + lVar30),*(uint *)(lVar25 + lVar30),0,0);
              iVar10 = *(int *)(lVar40 + 0x278);
            }
            lVar31 = lVar31 + 1;
            lVar30 = lVar30 + 0x20;
          } while (lVar31 < iVar10);
        }
        if (0 < iVar10) {
          lVar30 = 0;
          lVar31 = 4;
          do {
            if ((*(byte *)(*(long *)(lVar17 + 0x141a8) + 0x268 +
                          (long)*(int *)(*(long *)(lVar40 + 0x260) + lVar31) * 0x1070) & 0x10) != 0)
            {
              uVar45 = *(uint *)(*(long *)(lVar40 + 0x260) + 4 + lVar31);
              lVar25 = FUN_100909698(lVar41,*(undefined4 *)(lVar17 + 0x738));
              uVar15 = FUN_1009c6536(*(undefined8 *)(lVar25 + 0x148),lVar17,(uVar45 & 1) + 1);
              lVar20 = FUN_100909698(lVar41,uVar15);
              lVar25 = *(long *)(lVar17 + 0x141a8);
              lVar44 = (long)*(int *)(*(long *)(lVar40 + 0x260) + lVar31) * 0x1070;
              if (*(char *)(lVar25 + lVar44) == '\0') {
                lVar21 = FUN_1009094bc(&DAT_1014652a0,lVar25 + 0x1d0 + lVar44);
                lVar25 = lVar25 + 8 + lVar44;
                if (lVar21 != 0) {
                  lVar25 = lVar21;
                }
              }
              else {
                lVar25 = lVar25 + 8 + lVar44;
              }
              FUN_100ab1816(lVar20 + 0x10,lVar25);
              *(undefined1 *)(lVar20 + 0xa8) = 1;
              FUN_100912c4a(lVar20,*(undefined4 *)(*(long *)(lVar40 + 0x260) + lVar31),1,0,0,0);
              iVar10 = *(int *)(lVar40 + 0x278);
            }
            lVar30 = lVar30 + 1;
            lVar31 = lVar31 + 0x20;
          } while (lVar30 < iVar10);
        }
      }
LAB_1009c01d0:
      lVar17 = FUN_100909698(lVar41,*(undefined4 *)(lVar17 + 0x73c));
      FUN_10090f7e0(lVar17 + 0x260,0x20);
      *(undefined4 *)(lVar17 + 0x278) = 0;
    }
    iVar10 = *(int *)(param_1 + 0x1c);
    if (iVar10 == 100) {
      FUN_100939e46(&local_d0);
      goto LAB_1009c11bc;
    }
  }
  FUN_1009249b0(&DAT_101846b18,iVar10);
LAB_1009c11bc:
  lVar17 = *(long *)(param_1 + 0x158);
  if (*(long *)(param_1 + 0x160) != lVar17) {
    plVar3 = (long *)(param_1 + 0x158);
    uVar43 = 0;
    do {
      DAT_1018450d0 = *(long *)(lVar17 + uVar43 * 8);
      FUN_100939418();
      fVar46 = (float)((&DAT_101843d90)[*(int *)(DAT_1018450d0 + 0x20)] -
                      *(long *)(DAT_1018450d0 + 0x28)) / 100000.0;
      if (*(float *)(DAT_1018450d0 + 0x30) <= fVar46 && fVar46 != *(float *)(DAT_1018450d0 + 0x30))
      {
        lVar17 = *plVar3;
        puVar33 = *(undefined8 **)(lVar17 + uVar43 * 8);
        DAT_1018450d0 = 0;
        puVar33[1] = *puVar33;
        if ((long *)puVar33[7] != (long *)0x0) {
          (**(code **)(*(long *)puVar33[7] + 0x1e0))();
          lVar17 = *plVar3;
        }
        puVar33 = *(undefined8 **)(lVar17 + uVar43 * 8);
        if (puVar33 != (undefined8 *)0x0) {
          DAT_1018450d0 = 0;
          pvVar24 = (void *)*puVar33;
          puVar33[1] = pvVar24;
          if (pvVar24 != (void *)0x0) {
            puVar33[1] = pvVar24;
            operator_delete(pvVar24);
          }
          operator_delete(puVar33);
          lVar17 = *plVar3;
        }
        pvVar24 = (void *)(lVar17 + uVar43 * 8);
        pvVar2 = (void *)(lVar17 + 8 + uVar43 * 8);
        sVar27 = *(long *)(param_1 + 0x160) - (long)pvVar2;
        lVar17 = (long)sVar27 >> 3;
        if (lVar17 != 0) {
          _memmove(pvVar24,pvVar2,sVar27);
        }
        puVar33 = (undefined8 *)((long)pvVar24 + lVar17 * 8);
        *(undefined8 **)(param_1 + 0x160) = puVar33;
        if ((*(long *)(DAT_1018450c0 + 0x820) != *(long *)(DAT_1018450c0 + 0x818)) &&
           (*(int *)(*(long *)(DAT_1018450c0 + 0x820) + -8) == 0xf)) {
          local_d0 = operator_new(0x48);
          local_d0[2] = 0;
          local_d0[1] = 0;
          *local_d0 = 0;
          *(undefined4 *)(local_d0 + 4) = 0;
          local_d0[5] = DAT_101843d90;
          *(undefined4 *)(local_d0 + 6) = 0x3f800000;
          *(undefined4 *)(local_d0 + 3) = 0xffffffff;
          local_d0[7] = 0;
          if (puVar33 < *(undefined8 **)(param_1 + 0x168)) {
            *puVar33 = local_d0;
            lVar17 = *(long *)(param_1 + 0x160) + 8;
            *(long *)(param_1 + 0x160) = lVar17;
          }
          else {
            FUN_1009b7dae(plVar3,&local_d0);
            lVar17 = *(long *)(param_1 + 0x160);
          }
          uVar15 = 0;
          if (*(long *)(DAT_1018450c0 + 0x820) != *(long *)(DAT_1018450c0 + 0x818)) {
            uVar15 = *(undefined4 *)(*(long *)(DAT_1018450c0 + 0x820) + -4);
          }
          FUN_100939b00(*(undefined8 *)(lVar17 + -8),*(undefined8 *)(param_1 + 0x150),uVar15,plVar3)
          ;
          lVar41 = DAT_1018450c0;
          lVar17 = *(long *)(DAT_1018450c0 + 0x818);
          lVar40 = *(long *)(DAT_1018450c0 + 0x820) - lVar17 >> 3;
          if (lVar40 != 0) {
            pvVar24 = (void *)(lVar17 + lVar40 * 8);
            pvVar2 = (void *)(lVar17 + -8 + lVar40 * 8);
            sVar27 = *(long *)(DAT_1018450c0 + 0x820) - (long)pvVar24;
            lVar17 = (long)sVar27 >> 3;
            if (lVar17 != 0) {
              _memmove(pvVar2,pvVar24,sVar27);
            }
            *(void **)(lVar41 + 0x820) = (void *)((long)pvVar2 + lVar17 * 8);
          }
        }
      }
      uVar43 = uVar43 + 1;
      lVar17 = *(long *)(param_1 + 0x158);
    } while (uVar43 < (ulong)(*(long *)(param_1 + 0x160) - lVar17 >> 3));
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
code_r0x0001009bf834:
  if ((((*(byte *)(lVar17 + 8 + lVar31) & 1) != 0) || (bVar6)) ||
     (*(int *)(lVar17 + 0x14 + lVar31) < (int)*puVar1)) {
    if (!bVar6) goto LAB_1009bf90a;
LAB_1009bf958:
    if (*(uint *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x5f0 +
                 (long)*(int *)(DAT_1018450c0 + 0x74c) * 0x1070) < uVar45) {
      FUN_100ab16ee(&local_d0,"ui_notification_cant_upgrade");
      uVar16 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
      local_168[0] = 0xffffffff;
      FUN_100a1fcde(uVar16,local_168,0);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
    }
    else {
      uVar13 = *puVar1;
      if (cVar9 != '\0') {
        piVar19 = piVar26;
      }
      if (0 < (int)local_344) {
        iVar36 = *piVar19;
        iVar38 = 0;
        do {
          if (*(char *)(param_1 + 0xf2f0) != '\0') break;
          lVar17 = FUN_100909698(DAT_1018450c0 + 0x870,uVar15);
          piVar19 = (int *)(*(long *)(lVar17 + 0x260) + 0x14 + lVar31);
          *piVar19 = *piVar19 + -1;
          lVar17 = FUN_100909698(DAT_1018450c0 + 0x870,uVar15);
          DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
          iVar14 = *(int *)(*(long *)(lVar17 + 0x260) + 0x10 + lVar31);
          uVar37 = DAT_1012c4b10 >> 0x10 & 0x7fff;
          if (iVar10 < 0x20) {
            lVar41 = FUN_100909698(DAT_1018450c0 + 0x870,uVar15);
            lVar17 = DAT_1018450c0;
            if (*(int *)(*(long *)(lVar41 + 0x260) + lVar31) < 0x20) {
              lVar41 = FUN_100909698(DAT_1018450c0 + 0x870,*(undefined4 *)(DAT_1018450c0 + 0x738));
              uVar37 = *(uint *)(lVar17 + lVar30 * 0x80 + 0x164e4 +
                                (long)*(int *)(*(long *)(lVar41 + 0x260) + lVar31) * 4);
            }
          }
          lVar17 = FUN_100909698(DAT_1018450c0 + 0x870,uVar15);
          iVar28 = *(int *)(*(long *)(lVar17 + 0x260) + lVar31);
          uVar16 = FUN_100909698(DAT_1018450c0 + 0x870,uVar15);
          FUN_100913f1e(uVar16,lVar30,1,DAT_1018450c0 + 0x164e8,0);
          if (iVar28 == 1) {
            bVar6 = 0 < iVar14;
          }
          else {
            lVar17 = FUN_100909698(DAT_1018450c0 + 0x870,uVar15);
            bVar6 = *(int *)(*(long *)(lVar17 + 0x260) + 0x10 + lVar31) < iVar14;
          }
          uVar16 = FUN_100909698(DAT_1018450c0 + 0x870,uVar15);
          iVar14 = FUN_100912c4a(uVar16,iVar36,1,0,0,1);
          if (bVar6) {
            lVar17 = FUN_100909698(DAT_1018450c0 + 0x870,uVar15);
            piVar19 = (int *)(*(long *)(lVar17 + 0x260) + 0x10 + (long)iVar14 * 0x20);
            *piVar19 = *piVar19 + 1;
          }
          lVar41 = FUN_100909698(DAT_1018450c0 + 0x870,uVar15);
          lVar17 = DAT_1018450c0;
          if ((iVar14 < 0x20) &&
             (iVar28 = *(int *)(*(long *)(lVar41 + 0x260) + (long)iVar14 * 0x20), iVar28 < 0x20)) {
            *(uint *)((long)iVar14 * 0x80 + DAT_1018450c0 + 0x164e4 + (long)iVar28 * 4) = uVar37;
          }
          piVar19 = (int *)(*(long *)(lVar17 + 0x141a8) + 0x5f0 +
                           (long)*(int *)(lVar17 + 0x74c) * 0x1070);
          *piVar19 = *piVar19 - uVar45;
          FUN_1009c175e(param_1);
          iVar38 = iVar38 + 1;
        } while (iVar38 < (int)local_344);
      }
      if ((int)uVar13 <= (int)local_344) {
        if ((long)*(int *)(param_1 + 0x62cc) != -1) {
          plVar3 = *(long **)((long)*(int *)(param_1 + 0x62c8) * 0x1000 +
                              (long)*(int *)(param_1 + 0x62c4) * 0x2000 + param_1 + 0x2a0 +
                             (long)*(int *)(param_1 + 0x62cc) * 8);
          (**(code **)(*plVar3 + 0x88))(plVar3,0);
        }
        *(undefined4 *)(param_1 + 0x62cc) = 0xffffffff;
        *(undefined8 *)(param_1 + 0x62c4) = 0xffffffffffffffff;
      }
    }
  }
  else {
    lVar41 = FUN_100909698(DAT_1018450c0 + 0x870,uVar15);
    if (0 < (long)*(int *)(lVar41 + 0x278)) {
      pbVar18 = (byte *)(*(long *)(lVar41 + 0x260) + 8);
      lVar40 = 0;
      do {
        if ((*pbVar18 & 1) != 0) break;
        lVar40 = lVar40 + 1;
        pbVar18 = pbVar18 + 0x20;
      } while (lVar40 < *(int *)(lVar41 + 0x278));
      if ((int)lVar40 == 0x200) {
        local_344 = *(uint *)(lVar17 + 0x14 + lVar31);
        if ((int)*puVar1 < (int)local_344) {
          local_344 = *puVar1;
        }
      }
    }
LAB_1009bf90a:
    if (((*(byte *)(lVar17 + 8 + lVar31) & 1) != 0) || ((int)local_344 < (int)*puVar1))
    goto LAB_1009bf958;
    lVar41 = *(long *)(DAT_1018450c0 + 0x141a8);
    lVar40 = (long)*(int *)(DAT_1018450c0 + 0x74c) * 0x1070;
    uVar13 = *(uint *)(lVar41 + 0x5f0 + lVar40);
    if (uVar13 < uVar45) goto LAB_1009bf958;
    if (cVar8 != '\0') {
      piVar26 = piVar19;
    }
    *(int *)(lVar17 + 4 + lVar31) = *piVar26;
    *(undefined8 *)(lVar17 + 0x14 + lVar31) = 0;
    *(uint *)(lVar41 + 0x5f0 + lVar40) = uVar13 - local_344 * uVar45;
  }
  FUN_1009c175e(param_1);
  FUN_1009c3a9c(param_1,0);
  FUN_1009c4efa(param_1);
  goto LAB_1009bfd6f;
}

