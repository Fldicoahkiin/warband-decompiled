// Menu_window::check(float)  macOS 0x10096e538

void FUN_10096e538(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined4 uVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  bool bVar15;
  int iVar16;
  ulong uVar17;
  long lVar18;
  undefined4 local_bc;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100939418();
  lVar3 = DAT_101846cb8;
  iVar16 = *(int *)(DAT_1018450c0 + 0x14464);
  if (DAT_10383f008 != 0) {
    if (0.3 <= DAT_10383a184) {
      FUN_100930c5a((float)DAT_10383f008,*(undefined8 *)(*(long *)(param_1 + 0x270) + 0x820));
      lVar13 = *(long *)(param_1 + 0x270);
    }
    else {
      FUN_100930c5a((float)DAT_10383f008,*(undefined8 *)(*(long *)(param_1 + 0x278) + 0x820));
      lVar13 = *(long *)(param_1 + 0x278);
    }
    (**(code **)(**(long **)(lVar13 + 0x820) + 0xc0))();
  }
  lVar2 = DAT_101846bb8;
  lVar4 = DAT_101846b60;
  lVar9 = DAT_101846b58;
  lVar13 = DAT_101846b50;
  lVar18 = (long)iVar16 * 0x288;
  uVar10 = *(ulong *)(lVar3 + 0x130 + lVar18);
  if (((uint)uVar10 & 0x300) == 0x100) {
    lVar12 = 0;
    bVar15 = false;
    do {
      lVar8 = (long)(int)(&DAT_10184550c)[lVar12];
      if ((-1 < lVar8) && ((&DAT_1014a42d8)[lVar8] != 0)) {
        bVar5 = true;
        if ((&DAT_1014a46d8)[lVar8] != 0) {
          bVar5 = bVar15;
        }
        bVar15 = bVar5;
      }
      lVar12 = lVar12 + 1;
    } while (lVar12 != 2);
    if (bVar15) {
      *(undefined4 *)(DAT_101846b50 + 0x1c) = 0x12;
      *(undefined4 *)(lVar13 + 8) = 0;
      goto LAB_10096e817;
    }
    lVar13 = 0;
    bVar15 = false;
    do {
      lVar12 = (long)(int)(&DAT_101845514)[lVar13];
      if ((-1 < lVar12) && ((&DAT_1014a42d8)[lVar12] != 0)) {
        bVar5 = true;
        if ((&DAT_1014a46d8)[lVar12] != 0) {
          bVar5 = bVar15;
        }
        bVar15 = bVar5;
      }
      lVar13 = lVar13 + 1;
    } while (lVar13 != 2);
    if (bVar15) {
      *(undefined4 *)(DAT_101846b58 + 0x1c) = 0x12;
      *(undefined4 *)(lVar9 + 8) = 0;
      uVar11 = 8;
    }
    else {
      lVar13 = 0;
      bVar15 = false;
      do {
        lVar9 = (long)(int)(&DAT_101845504)[lVar13];
        if ((-1 < lVar9) && ((&DAT_1014a42d8)[lVar9] != 0)) {
          bVar5 = true;
          if ((&DAT_1014a46d8)[lVar9] != 0) {
            bVar5 = bVar15;
          }
          bVar15 = bVar5;
        }
        lVar13 = lVar13 + 1;
      } while (lVar13 != 2);
      if (bVar15) {
        DAT_10145d678 = 0;
        FUN_1008eb6ae(DAT_1018450c0,0x36,*(undefined4 *)(DAT_1018450c0 + 0x74c),0);
        lVar3 = DAT_101846b70;
        if (DAT_10145d678 != 0) goto LAB_10096e8fe;
        *(undefined4 *)(DAT_101846b70 + 0x1c) = 0x12;
        *(undefined4 *)(lVar3 + 8) = 0;
        *(undefined4 *)(lVar3 + 0x18) = *(undefined4 *)(DAT_1018450c0 + 0x74c);
        uVar11 = 0xb;
        goto LAB_10096e8f9;
      }
      lVar13 = 0;
      bVar15 = false;
      do {
        lVar9 = (long)(int)(&DAT_10184551c)[lVar13];
        if ((-1 < lVar9) && ((&DAT_1014a42d8)[lVar9] != 0)) {
          bVar5 = true;
          if ((&DAT_1014a46d8)[lVar9] != 0) {
            bVar5 = bVar15;
          }
          bVar15 = bVar5;
        }
        lVar13 = lVar13 + 1;
      } while (lVar13 != 2);
      if (!bVar15) goto LAB_10096e715;
      if (DAT_1014b36d0 == 0) {
        *(undefined4 *)(DAT_101846b60 + 0x1c) = 0x12;
        *(undefined4 *)(lVar4 + 8) = 0;
        uVar11 = 9;
        goto LAB_10096e8f9;
      }
      *(undefined4 *)(DAT_101846bc0 + 0x1c) = 0x12;
      *(undefined8 *)(DAT_1018450c0 + 0x1447c) = 4;
LAB_10096e9f5:
      uVar11 = 0x15;
    }
    goto LAB_10096e8f9;
  }
LAB_10096e715:
  if ((uVar10 & 0x200) == 0) {
    lVar13 = 0;
    bVar15 = false;
    do {
      lVar9 = (long)(int)(&DAT_101845524)[lVar13];
      if ((-1 < lVar9) && ((&DAT_1014a42d8)[lVar9] != 0)) {
        bVar5 = true;
        if ((&DAT_1014a46d8)[lVar9] != 0) {
          bVar5 = bVar15;
        }
        bVar15 = bVar5;
      }
      lVar13 = lVar13 + 1;
    } while (lVar13 != 2);
    if (bVar15) {
      *(undefined4 *)(DAT_101846bb8 + 0x1c) = 0x12;
      *(undefined4 *)(lVar2 + 8) = 0;
      uVar11 = 0x14;
      goto LAB_10096e8f9;
    }
  }
  if ((uVar10 & 0x10) == 0) {
    if ((DAT_1018450c0 != 0) &&
       (((*(long *)(DAT_1018450c0 + 0x820) == *(long *)(DAT_1018450c0 + 0x818) ||
         (*(int *)(*(long *)(DAT_1018450c0 + 0x820) + -8) == 0)) && (0 < *(int *)(param_1 + 0x220)))
       )) {
      uVar17 = 0xffffffff;
      uVar10 = 0;
      do {
        plVar1 = *(long **)(param_1 + 0x1a0 + uVar10 * 8);
        cVar6 = (**(code **)(*plVar1 + 0xb8))(plVar1,0x10000);
        if (cVar6 != '\0') {
          uVar17 = uVar10 & 0xffffffff;
        }
        iVar16 = (int)uVar17;
        uVar10 = uVar10 + 1;
      } while ((long)uVar10 < (long)*(int *)(param_1 + 0x220));
      if (-1 < iVar16) goto LAB_10096e82f;
    }
LAB_10096e7d1:
    if ((*(long *)(DAT_1018450c0 + 0x820) == *(long *)(DAT_1018450c0 + 0x818)) ||
       (*(int *)(*(long *)(DAT_1018450c0 + 0x820) + -8) == 0)) goto LAB_10096e8fe;
  }
  else {
    iVar16 = 0;
    if (*(int *)(param_1 + 0x220) < 1) goto LAB_10096e7d1;
LAB_10096e82f:
    iVar16 = *(int *)(param_1 + 0x224 + (long)iVar16 * 4);
    *(undefined4 *)(DAT_1018450c0 + 0x14470) = 0;
    local_bc = 0;
    FUN_100ae83da(*(long *)(lVar3 + 0x280 + lVar18) + 0x270 + (long)iVar16 * 0x318,8,0,&local_bc,
                  local_b8);
  }
  lVar4 = DAT_101846bc8;
  lVar9 = DAT_101846b58;
  lVar13 = DAT_101846b50;
  lVar3 = DAT_1018450c0;
  if (DAT_1018450c0 == 0) goto LAB_10096e8fe;
  lVar2 = *(long *)(DAT_1018450c0 + 0x818);
  lVar18 = *(long *)(DAT_1018450c0 + 0x820);
  if (lVar18 == lVar2) {
switchD_10096e93f_caseD_0:
    if (*(int *)(param_1 + 0x1c) != 100) goto LAB_10096e8fe;
    goto LAB_10096e8a7;
  }
  iVar16 = *(int *)(lVar18 + -8);
  switch(iVar16) {
  case 0:
    goto switchD_10096e93f_caseD_0;
  case 1:
    *(long *)(DAT_1018450c0 + 0x820) = lVar2;
    if (*(int *)(param_1 + 0x1c) != 100) {
      FUN_10093b300();
      uVar11 = *(undefined4 *)(param_1 + 0x1c);
      goto LAB_10096e8f9;
    }
    *(byte *)(lVar3 + 0x76c) = *(byte *)(lVar3 + 0x76c) | 1;
    break;
  case 2:
    *(long *)(DAT_1018450c0 + 0x820) = lVar2;
    DAT_10184511c._0_1_ = (byte)DAT_10184511c | 0x80;
    break;
  case 3:
    *(undefined4 *)(DAT_101846b50 + 0x1c) = 0x12;
    *(undefined4 *)(lVar13 + 0x18) = *(undefined4 *)(lVar3 + 0x14468);
    *(undefined4 *)(lVar13 + 8) = 4;
    goto LAB_10096e817;
  case 4:
    *(undefined4 *)(DAT_101846b50 + 0x1c) = 0x12;
    *(undefined4 *)(lVar13 + 0x18) = *(undefined4 *)(lVar3 + 0x14468);
    *(undefined4 *)(lVar13 + 8) = 2;
LAB_10096e817:
    uVar11 = 7;
LAB_10096e8f9:
    FUN_1009249b0(&DAT_101846b18,uVar11);
    goto LAB_10096e8fe;
  default:
    if (2 < iVar16 - 5U) goto LAB_10096e8fe;
    *(undefined4 *)(DAT_101846b58 + 0x1c) = 0x12;
    *(undefined4 *)(lVar9 + 0x14) = *(undefined4 *)(lVar3 + 0x14478);
    if (iVar16 == 6) {
      uVar7 = 6;
    }
    else {
      uVar7 = 7;
      if (iVar16 != 7) {
        uVar7 = (uint)(iVar16 == 5);
      }
    }
    *(uint *)(lVar9 + 8) = uVar7;
    uVar14 = 8;
LAB_10096ec14:
    FUN_1009249b0(&DAT_101846b18,uVar14);
    goto LAB_10096ec19;
  case 8:
    *(long *)(DAT_1018450c0 + 0x820) = lVar2;
    DAT_10184511c._1_1_ = DAT_10184511c._1_1_ | 1;
    break;
  case 0xd:
    *(long *)(DAT_1018450c0 + 0x820) = lVar2;
    DAT_10184511c._0_1_ = (byte)DAT_10184511c | 8;
    break;
  case 0xe:
    *(long *)(DAT_1018450c0 + 0x820) = lVar2;
    DAT_10184511c._1_1_ = DAT_10184511c._1_1_ | 8;
    break;
  case 0xf:
    if (*(int *)(param_1 + 0x1c) != 100) {
      *(undefined4 *)(DAT_101846bc8 + 0x1c) = 0x12;
      *(undefined4 *)(lVar4 + 8) = *(undefined4 *)(lVar18 + -4);
      uVar14 = 0x16;
      goto LAB_10096ec14;
    }
    DAT_10184511c._1_1_ = DAT_10184511c._1_1_ | 0x10;
    *(undefined4 *)(DAT_101846bc8 + 8) = *(undefined4 *)(lVar18 + -4);
    FUN_100939e46(local_b8);
LAB_10096ec19:
    *(undefined8 *)(DAT_1018450c0 + 0x820) = *(undefined8 *)(DAT_1018450c0 + 0x818);
    goto LAB_10096e8fe;
  case 0x10:
    *(long *)(DAT_1018450c0 + 0x820) = lVar2;
    if (*(int *)(param_1 + 0x1c) != 100) {
      *(undefined4 *)(DAT_101846bc0 + 0x1c) = 0x12;
      goto LAB_10096e9f5;
    }
    DAT_10184511c._1_1_ = DAT_10184511c._1_1_ | 0x20;
    break;
  case 0x11:
    *(long *)(DAT_1018450c0 + 0x820) = lVar2;
    DAT_10184511c._1_1_ = DAT_10184511c._1_1_ | 0x40;
    FUN_10093b300();
    uVar11 = 6;
    goto LAB_10096e8f9;
  case 0x12:
    *(long *)(DAT_1018450c0 + 0x820) = lVar2;
    *(undefined4 *)(lVar3 + 0x14470) = 0;
    if (*(int *)(param_1 + 0x1c) != 100) {
      uVar11 = 0x12;
      goto LAB_10096e8f9;
    }
  }
LAB_10096e8a7:
  FUN_100939e46(local_b8);
LAB_10096e8fe:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

