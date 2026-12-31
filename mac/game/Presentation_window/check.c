// Presentation_window::check(float)  macOS 0x100960302

void FUN_100960302(long param_1)

{
  void *pvVar1;
  void *pvVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  long lVar6;
  size_t sVar7;
  long lVar8;
  undefined1 *puVar9;
  long lVar10;
  long lVar11;
  float fVar12;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  
  FUN_100939418(param_1 + 0x158);
  lVar3 = DAT_1018450c0;
  fVar12 = (float)((&DAT_101843d90)[*(int *)(param_1 + 0x178)] - *(long *)(param_1 + 0x180)) /
           100000.0;
  if (*(float *)(param_1 + 0x188) <= fVar12 && fVar12 != *(float *)(param_1 + 0x188)) {
    iVar5 = *(int *)(param_1 + 0x1c);
    if (iVar5 == 100) {
      puVar9 = &local_23;
      goto LAB_10096035a;
    }
    goto LAB_100960442;
  }
  lVar11 = *(long *)(DAT_1018450c0 + 0x818);
  lVar10 = *(long *)(DAT_1018450c0 + 0x820);
  if (lVar10 - lVar11 == 0) {
    return;
  }
  if (0x11 < *(int *)(lVar10 + -8) - 3U) {
    return;
  }
  lVar6 = lVar10 - lVar11 >> 3;
  switch(*(int *)(lVar10 + -8)) {
  case 3:
    lVar8 = DAT_1018450c0;
    if (lVar6 != 0) {
      pvVar1 = (void *)(lVar11 + lVar6 * 8);
      pvVar2 = (void *)(lVar11 + -8 + lVar6 * 8);
      sVar7 = lVar10 - (long)pvVar1;
      lVar11 = (long)sVar7 >> 3;
      if (lVar11 != 0) {
        _memmove(pvVar2,pvVar1,sVar7);
      }
      lVar8 = DAT_1018450c0;
      *(void **)(lVar3 + 0x820) = (void *)((long)pvVar2 + lVar11 * 8);
    }
    lVar3 = DAT_101846b50;
    *(undefined4 *)(DAT_101846b50 + 0x1c) = *(undefined4 *)(DAT_101846bc8 + 0x1c);
    *(undefined4 *)(lVar3 + 0x18) = *(undefined4 *)(lVar8 + 0x14468);
    *(undefined4 *)(lVar3 + 8) = 4;
    goto LAB_100960520;
  case 4:
    lVar8 = DAT_1018450c0;
    if (lVar6 != 0) {
      pvVar1 = (void *)(lVar11 + lVar6 * 8);
      pvVar2 = (void *)(lVar11 + -8 + lVar6 * 8);
      sVar7 = lVar10 - (long)pvVar1;
      lVar11 = (long)sVar7 >> 3;
      if (lVar11 != 0) {
        _memmove(pvVar2,pvVar1,sVar7);
      }
      lVar8 = DAT_1018450c0;
      *(void **)(lVar3 + 0x820) = (void *)((long)pvVar2 + lVar11 * 8);
    }
    lVar3 = DAT_101846b50;
    *(undefined4 *)(DAT_101846b50 + 0x1c) = *(undefined4 *)(DAT_101846bc8 + 0x1c);
    *(undefined4 *)(lVar3 + 0x18) = *(undefined4 *)(lVar8 + 0x14468);
    *(undefined4 *)(lVar3 + 8) = 2;
LAB_100960520:
    iVar5 = 7;
    break;
  default:
    goto switchD_1009603a2_caseD_5;
  case 0xb:
  case 0xc:
    lVar8 = DAT_1018450c0;
    if (lVar6 != 0) {
      pvVar1 = (void *)(lVar11 + lVar6 * 8);
      pvVar2 = (void *)(lVar11 + -8 + lVar6 * 8);
      sVar7 = lVar10 - (long)pvVar1;
      lVar10 = (long)sVar7 >> 3;
      if (lVar10 != 0) {
        _memmove(pvVar2,pvVar1,sVar7);
        lVar11 = *(long *)(DAT_1018450c0 + 0x818);
      }
      lVar8 = DAT_1018450c0;
      *(void **)(lVar3 + 0x820) = (void *)((long)pvVar2 + lVar10 * 8);
      lVar10 = *(long *)(lVar8 + 0x820);
    }
    plVar4 = DAT_101846b70;
    *(undefined4 *)((long)DAT_101846b70 + 0x1c) = *(undefined4 *)(DAT_101846bc8 + 0x1c);
    *(undefined4 *)(plVar4 + 3) = *(undefined4 *)(lVar8 + 0x14468);
    iVar5 = 2;
    if (lVar10 != lVar11) {
      iVar5 = 2 - (uint)(*(int *)(lVar10 + -8) == 0xb);
    }
    *(int *)(plVar4 + 1) = iVar5;
    (**(code **)(*plVar4 + 0x38))();
    iVar5 = 0xb;
    break;
  case 0xd:
    *(long *)(DAT_1018450c0 + 0x820) = lVar11;
    DAT_10184511c._0_1_ = (byte)DAT_10184511c | 8;
    puVar9 = &local_22;
    goto LAB_10096035a;
  case 0xe:
    *(long *)(DAT_1018450c0 + 0x820) = lVar11;
    DAT_10184511c._1_1_ = DAT_10184511c._1_1_ | 8;
    puVar9 = &local_21;
LAB_10096035a:
    FUN_100939e46(puVar9);
    return;
  case 0xf:
    *(undefined4 *)(DAT_101846bc8 + 8) = *(undefined4 *)(lVar10 + -4);
    if (lVar6 != 0) {
      pvVar1 = (void *)(lVar11 + lVar6 * 8);
      pvVar2 = (void *)(lVar11 + -8 + lVar6 * 8);
      sVar7 = lVar10 - (long)pvVar1;
      lVar11 = (long)sVar7 >> 3;
      if (lVar11 != 0) {
        _memmove(pvVar2,pvVar1,sVar7);
      }
      *(void **)(lVar3 + 0x820) = (void *)((long)pvVar2 + lVar11 * 8);
    }
    iVar5 = 0x16;
    break;
  case 0x10:
    if (lVar6 != 0) {
      pvVar1 = (void *)(lVar11 + lVar6 * 8);
      pvVar2 = (void *)(lVar11 + -8 + lVar6 * 8);
      sVar7 = lVar10 - (long)pvVar1;
      lVar11 = (long)sVar7 >> 3;
      if (lVar11 != 0) {
        _memmove(pvVar2,pvVar1,sVar7);
      }
      *(void **)(lVar3 + 0x820) = (void *)((long)pvVar2 + lVar11 * 8);
    }
    *(undefined4 *)(DAT_101846bc0 + 0x1c) = *(undefined4 *)(DAT_101846bc8 + 0x1c);
    iVar5 = 0x15;
    break;
  case 0x12:
    if (lVar6 != 0) {
      pvVar1 = (void *)(lVar11 + lVar6 * 8);
      pvVar2 = (void *)(lVar11 + -8 + lVar6 * 8);
      sVar7 = lVar10 - (long)pvVar1;
      lVar11 = (long)sVar7 >> 3;
      if (lVar11 != 0) {
        _memmove(pvVar2,pvVar1,sVar7);
      }
      *(void **)(lVar3 + 0x820) = (void *)((long)pvVar2 + lVar11 * 8);
    }
    *(undefined4 *)(DAT_101846ba8 + 0x1c) = *(undefined4 *)(DAT_101846bc8 + 0x1c);
    iVar5 = 0x12;
    break;
  case 0x13:
    if (lVar6 != 0) {
      pvVar1 = (void *)(lVar11 + lVar6 * 8);
      pvVar2 = (void *)(lVar11 + -8 + lVar6 * 8);
      sVar7 = lVar10 - (long)pvVar1;
      lVar11 = (long)sVar7 >> 3;
      if (lVar11 != 0) {
        _memmove(pvVar2,pvVar1,sVar7);
      }
      *(void **)(lVar3 + 0x820) = (void *)((long)pvVar2 + lVar11 * 8);
    }
    *(undefined4 *)(DAT_101846b90 + 0x1c) = *(undefined4 *)(DAT_101846bc8 + 0x1c);
    iVar5 = 0xf;
    break;
  case 0x14:
    if (lVar6 != 0) {
      pvVar1 = (void *)(lVar11 + lVar6 * 8);
      pvVar2 = (void *)(lVar11 + -8 + lVar6 * 8);
      sVar7 = lVar10 - (long)pvVar1;
      lVar11 = (long)sVar7 >> 3;
      if (lVar11 != 0) {
        _memmove(pvVar2,pvVar1,sVar7);
      }
      *(void **)(lVar3 + 0x820) = (void *)((long)pvVar2 + lVar11 * 8);
    }
    *(undefined4 *)(DAT_101846b80 + 0x1c) = *(undefined4 *)(DAT_101846bc8 + 0x1c);
    iVar5 = 0xd;
  }
LAB_100960442:
  FUN_1009249b0(&DAT_101846b18,iVar5);
switchD_1009603a2_caseD_5:
  return;
}

