// Character_window::check(float)  macOS 0x100999316

void FUN_100999316(undefined4 param_1,long param_2)

{
  int *piVar1;
  long *plVar2;
  bool bVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  int *piVar12;
  bool bVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  undefined1 local_d5;
  float local_d4;
  undefined1 local_d0 [8];
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if ((DAT_103839b20 == '\0') && (iVar6 = ___cxa_guard_acquire(&DAT_103839b20), iVar6 != 0)) {
    DAT_103839b28 = DAT_10383ad98;
    ___cxa_guard_release(&DAT_103839b20);
  }
  if ((DAT_103839b30 == '\0') && (iVar6 = ___cxa_guard_acquire(&DAT_103839b30), iVar6 != 0)) {
    DAT_103839b38 = DAT_10383ad9c;
    ___cxa_guard_release(&DAT_103839b30);
  }
  if ((DAT_103839b28 != DAT_10383ad98) || (DAT_103839b38 != DAT_10383ad9c)) {
    if (-1 < DAT_101846ca4) {
      FUN_100999f0a(*(undefined8 *)(param_2 + 0x8b0));
    }
    DAT_103839b38 = DAT_10383ad9c;
    DAT_103839b28 = DAT_10383ad98;
  }
  if (*(long *)(param_2 + 0x608) != 0) {
    FUN_100a45ed0(param_1);
  }
  FUN_1009942ca();
  if (*(char *)(param_2 + 0x8c0) == '\0') {
    (**(code **)(**(long **)(param_2 + 0x768) + 0x1b8))();
  }
  else {
    (**(code **)(**(long **)(param_2 + 0x768) + 0x1c0))();
  }
  if (*(char *)(param_2 + 0x890) == '\0') {
    bVar13 = false;
    uVar10 = 0;
  }
  else {
    if (DAT_10383f008 != 0) {
      FUN_100930c5a((float)DAT_10383f008,*(undefined8 *)(*(long *)(param_2 + 0x878) + 0x820));
      plVar2 = *(long **)(*(long *)(param_2 + 0x878) + 0x820);
      (**(code **)(*plVar2 + 0xc0))(plVar2,0x10000);
    }
    if (*(int *)(param_2 + 0x5f0) < 1) {
      uVar10 = 0;
      bVar13 = false;
    }
    else {
      lVar8 = 0;
      uVar10 = 0;
      bVar13 = false;
      do {
        plVar2 = *(long **)(param_2 + 0x158 + lVar8 * 8);
        cVar4 = (**(code **)(*plVar2 + 0xb8))(plVar2,2);
        if ((cVar4 != '\0') ||
           (plVar2 = *(long **)(param_2 + 0x3f8 + lVar8 * 8),
           cVar4 = (**(code **)(*plVar2 + 0xb8))(plVar2,2), cVar4 != '\0')) {
          *(int *)(param_2 + 0x5f4) = (int)lVar8;
          *(undefined4 *)(param_2 + 0x5f8) = 1;
          FUN_10099a064(param_2);
          uVar10 = 1;
        }
        plVar2 = *(long **)(param_2 + 0x158 + lVar8 * 8);
        cVar4 = (**(code **)(*plVar2 + 0xb8))(plVar2,4);
        if ((cVar4 != '\0') ||
           (plVar2 = *(long **)(param_2 + 0x3f8 + lVar8 * 8),
           cVar4 = (**(code **)(*plVar2 + 0xb8))(plVar2,4), cVar4 != '\0')) {
          bVar13 = true;
        }
        plVar2 = *(long **)(param_2 + 0x3f8 + lVar8 * 8);
        cVar4 = (**(code **)(*plVar2 + 0xb8))(plVar2,0x10000);
        if (cVar4 != '\0') {
          iVar6 = *(int *)(param_2 + 0x548 + lVar8 * 4);
          lVar11 = (long)*(int *)(param_2 + 0x18) * 0x1070 + *(long *)(DAT_1018450c0 + 0x141a8);
          uVar7 = *(uint *)(lVar11 + 0x2a0 +
                           (long)((int)(((uint)(iVar6 >> 0x1f) >> 0x1d) + iVar6) >> 3) * 4) >>
                  (((byte)iVar6 & 7) << 2) & 0xf;
          if ((int)(&DAT_10383476c)[(long)iVar6 * 0x78] < (int)uVar7) {
            uVar7 = (&DAT_10383476c)[(long)iVar6 * 0x78];
          }
          FUN_10096ca60(lVar11,(long)iVar6,uVar7 + 1);
          piVar12 = (int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2dc +
                           (long)*(int *)(param_2 + 0x18) * 0x1070);
          *piVar12 = *piVar12 + -1;
          *(undefined1 *)(param_2 + 0x8c0) = 1;
          FUN_10099a064(param_2);
          FUN_10099b174(param_2);
          FUN_10099b480(param_2);
          FUN_10099c24e(param_2);
        }
        lVar8 = lVar8 + 1;
      } while (lVar8 < *(int *)(param_2 + 0x5f0));
    }
    uVar9 = 0;
    do {
      plVar2 = *(long **)(param_2 + 0x7f0 + uVar9 * 8);
      cVar4 = (**(code **)(*plVar2 + 0xb8))(plVar2,2);
      if ((cVar4 != '\0') ||
         (plVar2 = *(long **)(param_2 + 0x828 + uVar9 * 8),
         cVar4 = (**(code **)(*plVar2 + 0xb8))(plVar2,2), cVar4 != '\0')) {
        *(int *)(param_2 + 0x5f4) = (int)uVar9;
        *(undefined4 *)(param_2 + 0x5f8) = 2;
        FUN_10099a064(param_2);
        uVar10 = CONCAT71((int7)(uVar10 >> 8),1);
      }
      plVar2 = *(long **)(param_2 + 0x7f0 + uVar9 * 8);
      cVar4 = (**(code **)(*plVar2 + 0xb8))(plVar2,4);
      if ((cVar4 != '\0') ||
         (plVar2 = *(long **)(param_2 + 0x828 + uVar9 * 8),
         cVar4 = (**(code **)(*plVar2 + 0xb8))(plVar2,4), cVar4 != '\0')) {
        bVar13 = true;
      }
      plVar2 = *(long **)(param_2 + 0x828 + uVar9 * 8);
      cVar4 = (**(code **)(*plVar2 + 0xb8))(plVar2,0x10000);
      if (cVar4 != '\0') {
        local_d4 = (float)uVar10;
        iVar6 = FUN_10099c484((long)*(int *)(param_2 + 0x18) * 0x1070 +
                              *(long *)(DAT_1018450c0 + 0x141a8),uVar9 & 0xffffffff);
        lVar8 = (long)*(int *)(param_2 + 0x18) * 0x1070 + *(long *)(DAT_1018450c0 + 0x141a8);
        fVar14 = (float)FUN_10099c4d6(*(undefined4 *)(lVar8 + 0x2b8 + uVar9 * 4),lVar8);
        *(float *)(lVar8 + 0x2b8 + uVar9 * 4) = fVar14;
        uVar15 = 0;
        if ((fVar14 < 0.0) || (uVar15 = 0x447a0000, 1000.0 < fVar14)) {
          *(undefined4 *)(lVar8 + 0x2b8 + uVar9 * 4) = uVar15;
        }
        piVar12 = (int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2e4 +
                         (long)*(int *)(param_2 + 0x18) * 0x1070);
        *piVar12 = *piVar12 - iVar6;
        *(undefined1 *)(param_2 + 0x8c0) = 1;
        FUN_10099c24e(param_2);
        FUN_10099b480(param_2);
        uVar10 = (ulong)(uint)local_d4;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 != 7);
  }
  piVar12 = (int *)(param_2 + 0x18);
  uVar9 = 0;
  do {
    plVar2 = *(long **)(param_2 + 0x798 + uVar9 * 8);
    cVar4 = (**(code **)(*plVar2 + 0xb8))(plVar2,2);
    if ((cVar4 != '\0') ||
       (plVar2 = *(long **)(param_2 + 0x7b8 + uVar9 * 8),
       cVar4 = (**(code **)(*plVar2 + 0xb8))(plVar2,2), cVar4 != '\0')) {
      *(int *)(param_2 + 0x5f4) = (int)uVar9;
      *(undefined4 *)(param_2 + 0x5f8) = 0;
      FUN_10099a064(param_2);
      uVar10 = 1;
    }
    bVar5 = (byte)uVar10;
    plVar2 = *(long **)(param_2 + 0x798 + uVar9 * 8);
    cVar4 = (**(code **)(*plVar2 + 0xb8))(plVar2,4);
    if ((cVar4 != '\0') ||
       (plVar2 = *(long **)(param_2 + 0x7b8 + uVar9 * 8),
       cVar4 = (**(code **)(*plVar2 + 0xb8))(plVar2,4), cVar4 != '\0')) {
      bVar13 = true;
    }
    plVar2 = *(long **)(param_2 + 0x7b8 + uVar9 * 8);
    cVar4 = (**(code **)(*plVar2 + 0xb8))(plVar2,0x10000);
    if (cVar4 != '\0') {
      FUN_10099c6f0((long)*piVar12 * 0x1070 + *(long *)(DAT_1018450c0 + 0x141a8),uVar9 & 0xffffffff,
                    1);
      lVar8 = *(long *)(DAT_1018450c0 + 0x141a8);
      iVar6 = *piVar12;
      piVar1 = (int *)(lVar8 + 0x2e0 + (long)iVar6 * 0x1070);
      *piVar1 = *piVar1 + -1;
      if (uVar9 == 1) {
        piVar1 = (int *)(lVar8 + 0x2e4 + (long)iVar6 * 0x1070);
        *piVar1 = *piVar1 + 5;
      }
      *(undefined1 *)(param_2 + 0x8c0) = 1;
      FUN_10099b480(param_2);
      FUN_10099a064(param_2);
      FUN_10099b174(param_2);
      FUN_10099c24e(param_2);
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 != 4);
  if (*(char *)(param_2 + 0x918) != '\0') {
    plVar2 = *(long **)(param_2 + 0x8b0);
    if ((plVar2 != (long *)0x0) && (cVar4 = (**(code **)(*plVar2 + 0xb8))(plVar2,2), cVar4 != '\0'))
    {
      *(undefined8 *)(param_2 + 0x5f4) = 0x300000000;
      FUN_10099a064(param_2);
      bVar5 = 1;
    }
    if ((*(char *)(param_2 + 0x918) != '\0') &&
       (plVar2 = *(long **)(param_2 + 0x8b0), plVar2 != (long *)0x0)) {
      cVar4 = (**(code **)(*plVar2 + 0xb8))(plVar2,4);
      bVar3 = true;
      if (cVar4 == '\0') {
        bVar3 = bVar13;
      }
      bVar13 = bVar3;
    }
  }
  if (((bVar5 & 1) == 0) && (bVar13)) {
    *(undefined4 *)(param_2 + 0x5f4) = 0xffffffff;
    FUN_10099a064(param_2);
  }
  if ((*piVar12 == 0) &&
     (cVar4 = (**(code **)(**(long **)(param_2 + 0x888) + 0xb8))
                        (*(long **)(param_2 + 0x888),0x10000), cVar4 != '\0')) {
    lVar8 = *(long *)(DAT_1018450c0 + 0x141a8);
    FUN_100ab1754(local_d0,*(long *)(param_2 + 0x888) + 0x230);
    FUN_100ab1816(lVar8 + 8,local_d0);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    FUN_1008eb6ae(DAT_1018450c0,0x1c,0,0);
  }
  plVar2 = *(long **)(param_2 + 0x788);
  if (plVar2 == (long *)0x0) {
LAB_100999a15:
    plVar2 = *(long **)(param_2 + 0x790);
    if (plVar2 == (long *)0x0) {
      iVar6 = 0;
    }
    else {
      bVar5 = (**(code **)(*plVar2 + 0xb8))(plVar2,0x10000);
      iVar6 = -(uint)bVar5;
    }
  }
  else {
    cVar4 = (**(code **)(*plVar2 + 0xb8))(plVar2,0x10000);
    iVar6 = 1;
    if (cVar4 == '\0') goto LAB_100999a15;
  }
  if (*(int *)(param_2 + 0x5fc) == 1) {
    lVar8 = *(long *)(DAT_1018450c0 + 0x141a8);
    if ((((*(int *)(lVar8 + 0x2e0) < 1) && (*(int *)(lVar8 + 0x2dc) < 1)) &&
        (*(int *)(lVar8 + 0x2e4) < 6)) && (*(char *)(*(long *)(param_2 + 0x888) + 0x32a) == '\0')) {
      (**(code **)(**(long **)(param_2 + 0x760) + 0x1d0))();
    }
    else {
      (**(code **)(**(long **)(param_2 + 0x760) + 0x1c8))();
    }
    cVar4 = (**(code **)(**(long **)(param_2 + 0x760) + 0xb8))(*(long **)(param_2 + 0x760),0x10000);
    if (cVar4 == '\0') {
      cVar4 = (**(code **)(**(long **)(param_2 + 0x768) + 0xb8))
                        (*(long **)(param_2 + 0x768),0x10000);
      if (cVar4 == '\0') goto LAB_100999b87;
LAB_100999c76:
      FUN_10099c7a8(param_2);
      *(undefined1 *)(param_2 + 0x8c0) = 0;
      FUN_10099a064(param_2);
      FUN_10099b174(param_2);
      FUN_10099b480(param_2);
      FUN_10099c24e(param_2);
      goto LAB_100999b87;
    }
    *(undefined4 *)(param_2 + 0x5fc) = 0xffffffff;
    FUN_100946dd8((long)*(int *)(DAT_1018450c0 + 0x74c) * 0x1070 +
                  *(long *)(DAT_1018450c0 + 0x141a8),0xffffffff,0,0,0);
    lVar8 = DAT_101846c10;
    *(undefined4 *)(DAT_101846c10 + 8) = 0;
    *(undefined4 *)(lVar8 + 0x18) = *(undefined4 *)(param_2 + 0x18);
LAB_100999b7d:
    iVar6 = 0x1f;
    goto LAB_100999b82;
  }
  if ((*(int *)(param_2 + 0x5fc) == 0) && (*(int *)(DAT_1018450c0 + 0x77c) != 0)) {
    if (*(int *)(DAT_101846b20 + 0x198) == -1) goto LAB_100999b87;
    *(int *)(DAT_1018450c0 + 0x778) = *(int *)(DAT_101846b20 + 0x198);
    *(undefined4 *)(param_2 + 0x5fc) = 1;
LAB_100999aab:
    iVar6 = 0xb;
  }
  else {
    if (iVar6 != 0) {
      *(int *)(param_2 + 0x18) =
           (iVar6 + *(int *)(param_2 + 0x18) + *(int *)(DAT_1018450c0 + 0x141b0)) %
           *(int *)(DAT_1018450c0 + 0x141b0);
      *(undefined4 *)(param_2 + 8) = 1;
      goto LAB_100999aab;
    }
    if (((*(char *)(param_2 + 0x918) != '\0') &&
        (plVar2 = *(long **)(param_2 + 0x8b0), plVar2 != (long *)0x0)) &&
       (cVar4 = (**(code **)(*plVar2 + 0xb8))(plVar2,0x10000), lVar8 = DAT_101846c10, cVar4 != '\0')
       ) {
      *(undefined4 *)(DAT_101846c10 + 8) = 0;
      *(int *)(lVar8 + 0x18) = *piVar12;
      *(undefined4 *)(lVar8 + 0x1c) = 0xb;
      goto LAB_100999b7d;
    }
    plVar2 = *(long **)(param_2 + 0x780);
    if ((plVar2 == (long *)0x0) ||
       (cVar4 = (**(code **)(*plVar2 + 0xb8))(plVar2,0x10000), lVar8 = DAT_101846bb0, cVar4 == '\0')
       ) {
      cVar4 = (**(code **)(**(long **)(param_2 + 0x768) + 0xb8))
                        (*(long **)(param_2 + 0x768),0x10000);
      if (cVar4 != '\0') goto LAB_100999c76;
      cVar4 = (**(code **)(**(long **)(param_2 + 0x760) + 0xb8))
                        (*(long **)(param_2 + 0x760),0x10000);
      lVar8 = DAT_1018450c0;
      if ((cVar4 != '\0') || ((DAT_1014a42dc == 0 && (DAT_1014a46dc != 0)))) {
        iVar6 = *(int *)(param_2 + 0x1c);
        if (iVar6 == 100) {
          FUN_100939e46(&local_d5);
          goto LAB_100999b87;
        }
        goto LAB_100999b82;
      }
      if (DAT_1014a454c == 0 && DAT_1014a434c == 0) {
        if (DAT_1014a4380 != 0) goto LAB_100999d71;
LAB_100999e62:
        if (DAT_1014a454c == 0) goto LAB_100999b87;
      }
      else {
        if (((DAT_1014a438c != 0) && (DAT_1014a478c == 0)) && (DAT_101465210 != 0)) {
          FUN_10099c862(DAT_1018450c0,*piVar12,1000);
          goto LAB_100999aab;
        }
        if (DAT_1014a434c == 0 && DAT_1014a4380 == 0) goto LAB_100999e62;
LAB_100999d71:
        if (((DAT_1014a4370 != 0) && (DAT_1014a4770 == 0)) && (DAT_101465210 != 0)) {
          lVar11 = *(long *)(DAT_1018450c0 + 0x141a8);
          uVar10 = (ulong)*piVar12;
          local_d4 = (float)(int)(&DAT_100b50fa4)[*(int *)(lVar11 + 0x2e8 + uVar10 * 0x1070)] *
                     DAT_1014b37bc;
          fVar14 = (float)_floorf();
          fVar16 = local_d4 - fVar14;
          iVar6 = *(int *)(lVar11 + 0x2d4 + uVar10 * 0x1070);
          while (iVar6 < (int)((int)fVar14 + (uint)(0.5 < fVar16))) {
            FUN_10099c862(lVar8,uVar10 & 0xffffffff,29999);
            uVar10 = (ulong)*piVar12;
            lVar8 = DAT_1018450c0;
            iVar6 = *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2d4 + uVar10 * 0x1070);
          }
          goto LAB_100999aab;
        }
        if (DAT_1014a454c == 0 && DAT_1014a434c == 0) goto LAB_100999b87;
      }
      if (((DAT_1014a431c == 0) || (DAT_1014a471c != 0)) || (DAT_101465210 == 0))
      goto LAB_100999b87;
      lVar8 = 0;
      do {
        lVar11 = *(long *)(DAT_1018450c0 + 0x141a8);
        fVar14 = (float)FUN_10099c4d6(*(undefined4 *)(lVar11 + 0x2b8 + lVar8 * 4),lVar11);
        *(float *)(lVar11 + 0x2b8 + lVar8 * 4) = fVar14;
        uVar15 = 0;
        if ((fVar14 < 0.0) || (uVar15 = 0x447a0000, 1000.0 < fVar14)) {
          *(undefined4 *)(lVar11 + 0x2b8 + lVar8 * 4) = uVar15;
        }
        lVar8 = lVar8 + 1;
      } while (lVar8 != 7);
      goto LAB_100999aab;
    }
    *(int *)(DAT_101846bb0 + 0x18) = *piVar12;
    *(undefined4 *)(lVar8 + 0x1c) = 0xb;
    iVar6 = 0x13;
  }
LAB_100999b82:
  FUN_1009249b0(&DAT_101846b18,iVar6);
LAB_100999b87:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

