// Mission::tick(float, bool)  Windows 0x518f80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00518f80(int param_1,float param_2,float param_3)

{
  int *piVar1;
  uint *puVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  float10 extraout_ST0;
  float10 fVar11;
  undefined1 local_15;
  int local_14;
  int iStack_10;
  float local_c;
  undefined8 local_8;
  
  if ((((DAT_00861910 != 0) && (DAT_00dcf460 != 0)) && (*(int *)(DAT_00dcf460 + 0x150) != 0)) &&
     (*(int *)(*(int *)(DAT_00dcf460 + 0x150) + 0xfc) != DAT_00a6e020)) {
    uVar9 = *(uint *)(*(int *)(param_1 + 0xb7fc) * 0x38b0 + 0x140 + *(int *)(DAT_008b82a0 + 0x14144)
                     );
    if ((uVar9 & 0x100) == 0) {
      if ((uVar9 & 1) == 0) {
        FUN_00517b70();
      }
    }
    else {
      FUN_00517c20(param_1 + 0xbdd0);
    }
  }
  if ((DAT_00dd8171 != '\0') || (local_15 = 0, *(float *)(param_1 + 0xc900) < 0.8)) {
    local_15 = 1;
  }
  FUN_00427210(&param_2,&local_15);
  *(undefined4 *)(param_1 + 0x2c) = 0x1e;
  *(undefined4 *)(param_1 + 0x56a48) = DAT_008b84d8;
  *(undefined4 *)(param_1 + 0x56a4c) = DAT_008b84dc;
  _DAT_008b8500 = FUN_006248a6();
  _DAT_008613b0 = (float)extraout_ST0;
  lVar3 = _DAT_008b8500 + CONCAT44(DAT_008b84dc,DAT_008b84d8);
  if (((DAT_00dd8048 != 1) && (((byte)*(undefined4 *)(param_1 + 0xc5e8) & 0xf) == 1)) &&
     (iVar8 = 0, 0 < *(int *)(*(int *)(param_1 + 0xb7f8) * 0x1d8 + 0x1b8 + DAT_008b8594))) {
    iVar6 = 0;
    iVar5 = DAT_008b8594;
    do {
      DAT_008b84dc = (undefined4)((ulonglong)lVar3 >> 0x20);
      DAT_008b84d8 = (undefined4)lVar3;
      if ((*(uint *)(*(int *)(*(int *)(param_1 + 0xb7f8) * 0x1d8 + 0x1b4 + iVar5) + 4 + iVar6) &
          0x80000) == 0) {
        FUN_0046ea80(iVar8);
        lVar3 = CONCAT44(DAT_008b84dc,DAT_008b84d8);
        iVar5 = DAT_008b8594;
      }
      iVar8 = iVar8 + 1;
      iVar6 = iVar6 + 0x84;
    } while (iVar8 < *(int *)(*(int *)(param_1 + 0xb7f8) * 0x1d8 + 0x1b8 + iVar5));
  }
  DAT_008b84dc = (undefined4)((ulonglong)lVar3 >> 0x20);
  DAT_008b84d8 = (undefined4)lVar3;
  if ((DAT_00dd8048 == 2) || (DAT_00dd8048 == 3)) {
    FUN_004f8eb0();
    lVar3 = CONCAT44(DAT_008b84dc,DAT_008b84d8);
  }
  DAT_008b84dc = (undefined4)((ulonglong)lVar3 >> 0x20);
  DAT_008b84d8 = (undefined4)lVar3;
  if ((((DAT_00dd8048 != 1) && (DAT_00dd8170 == '\0')) && (param_3._0_1_ != '\0')) &&
     (*(int *)(DAT_008b82a0 + 0x1437c) < 1)) {
    FUN_00518e90();
    lVar3 = CONCAT44(DAT_008b84dc,DAT_008b84d8);
  }
  DAT_008b84dc = (undefined4)((ulonglong)lVar3 >> 0x20);
  DAT_008b84d8 = (undefined4)lVar3;
  if (*(int *)(param_1 + 0xc5e8) != 0) {
    param_3 = (float)CONCAT31(param_3._1_3_,DAT_00dd8048 != 0);
    FUN_0046b610(param_3);
    piVar1 = (int *)(*(int *)(param_1 + 0xb7f8) * 0x1d8 + 0x1cc + DAT_008b8594);
    iVar8 = 0;
    if (0 < *piVar1) {
      do {
        FUN_00488440(0x10);
        iVar8 = iVar8 + 1;
      } while (iVar8 < *piVar1);
    }
    FUN_0046b630(param_3);
    lVar3 = CONCAT44(DAT_008b84dc,DAT_008b84d8);
  }
  DAT_008b84dc = (undefined4)((ulonglong)lVar3 >> 0x20);
  DAT_008b84d8 = (undefined4)lVar3;
  *(undefined4 *)(param_1 + 0x2c) = 0x1f;
  uVar9 = 0;
  if (0 < *(int *)(param_1 + 0x44)) {
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x60) + (uVar9 >> 4) * 4) + 4 +
                  (uVar9 & 0xf) * 0x2108) != 0) break;
      uVar9 = uVar9 + 1;
    } while ((int)uVar9 < *(int *)(param_1 + 0x44));
  }
  if ((int)uVar9 < *(int *)(param_1 + 0x44)) {
    do {
      FUN_004e4be0(param_2);
      uVar9 = uVar9 + 1;
      if ((int)uVar9 < *(int *)(param_1 + 0x44)) {
        do {
          if (*(int *)(*(int *)(*(int *)(param_1 + 0x60) + (uVar9 >> 4) * 4) + 4 +
                      (uVar9 & 0xf) * 0x2108) != 0) break;
          uVar9 = uVar9 + 1;
        } while ((int)uVar9 < *(int *)(param_1 + 0x44));
      }
    } while ((int)uVar9 < *(int *)(param_1 + 0x44));
  }
  *(undefined4 *)(param_1 + 0x2c) = 0x20;
  iVar5 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38);
  iVar8 = iVar5 >> 0x1f;
  fVar7 = 0.0;
  param_3 = -NAN;
  if (iVar5 / 0x2108 + iVar8 != iVar8) {
    iVar8 = 0;
    do {
      FUN_004e4be0(param_2);
      iVar5 = *(int *)(param_1 + 0x38);
      iVar6 = *(int *)(iVar5 + 0x2030 + iVar8);
      puVar2 = (uint *)(iVar5 + 0x2038 + iVar8);
      local_14 = (&DAT_008b84c8)[iVar6 * 2] - *puVar2;
      iStack_10 = ((&DAT_008b84cc)[iVar6 * 2] - *(int *)(iVar5 + 0x203c + iVar8)) -
                  (uint)((uint)(&DAT_008b84c8)[iVar6 * 2] < *puVar2);
      local_c = (float)((float10)CONCAT44(iStack_10,local_14) / (float10)100000.0);
      if (1.0 < local_c) {
        param_3 = fVar7;
      }
      fVar7 = (float)((int)fVar7 + 1);
      iVar8 = iVar8 + 0x2108;
    } while ((uint)fVar7 < (uint)((*(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38)) / 0x2108));
    if (-1 < (int)param_3) {
      iVar8 = (int)param_3 + 1;
      do {
        FUN_004e3650();
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      FUN_00475820(&param_3,*(int *)(param_1 + 0x38),
                   ((int)param_3 + 1) * 0x2108 + *(int *)(param_1 + 0x38));
    }
  }
  *(undefined4 *)(param_1 + 0x2c) = 0x21;
  uVar9 = 0;
  if (0 < *(int *)(param_1 + 0xc75c)) {
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0xc778) + (uVar9 >> 4) * 4) + 4 +
                  (uVar9 & 0xf) * 0x298) != 0) break;
      uVar9 = uVar9 + 1;
    } while ((int)uVar9 < *(int *)(param_1 + 0xc75c));
  }
  if ((int)uVar9 < *(int *)(param_1 + 0xc75c)) {
    do {
      FUN_00519a00(param_2);
      uVar9 = uVar9 + 1;
      if ((int)uVar9 < *(int *)(param_1 + 0xc75c)) {
        do {
          if (*(int *)(*(int *)(*(int *)(param_1 + 0xc778) + (uVar9 >> 4) * 4) + 4 +
                      (uVar9 & 0xf) * 0x298) != 0) break;
          uVar9 = uVar9 + 1;
        } while ((int)uVar9 < *(int *)(param_1 + 0xc75c));
      }
    } while ((int)uVar9 < *(int *)(param_1 + 0xc75c));
  }
  *(undefined4 *)(param_1 + 0x2c) = 0x22;
  if (DAT_00dd8048 != 1) {
    uVar9 = 0xffffffff;
    local_c = -1e+07;
    uVar10 = 0;
    local_14 = 0;
    if (0 < *(int *)(param_1 + 0xc75c)) {
      do {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0xc778) + (uVar10 >> 4) * 4) + 4 +
                    (uVar10 & 0xf) * 0x298) != 0) break;
        uVar10 = uVar10 + 1;
      } while ((int)uVar10 < *(int *)(param_1 + 0xc75c));
    }
    if ((int)uVar10 < *(int *)(param_1 + 0xc75c)) {
      do {
        iVar8 = *(int *)(*(int *)(param_1 + 0xc778) + (uVar10 >> 4) * 4) + (uVar10 & 0xf) * 0x298;
        if (*(char *)(iVar8 + 0x268) != '\0') {
          local_8._0_4_ = (&DAT_008b84c8)[*(int *)(iVar8 + 0x270) * 2] - *(uint *)(iVar8 + 0x278);
          local_8._4_4_ =
               ((&DAT_008b84cc)[*(int *)(iVar8 + 0x270) * 2] - *(int *)(iVar8 + 0x27c)) -
               (uint)((uint)(&DAT_008b84c8)[*(int *)(iVar8 + 0x270) * 2] < *(uint *)(iVar8 + 0x278))
          ;
          param_3 = (float)((float10)CONCAT44(local_8._4_4_,(int)local_8) / (float10)100000.0);
          if (param_3 <= 0.0) {
            if (local_c < param_3) {
              uVar9 = uVar10;
              local_c = param_3;
            }
            local_14 = local_14 + 1;
          }
          else {
            param_3._1_3_ = (undefined3)((uint)param_3 >> 8);
            param_3 = (float)CONCAT31(param_3._1_3_,1);
            FUN_00477d80(uVar10,&param_3);
          }
        }
        uVar10 = uVar10 + 1;
        if ((int)uVar10 < *(int *)(param_1 + 0xc75c)) {
          do {
            if (*(int *)(*(int *)(*(int *)(param_1 + 0xc778) + (uVar10 >> 4) * 4) + 4 +
                        (uVar10 & 0xf) * 0x298) != 0) break;
            uVar10 = uVar10 + 1;
          } while ((int)uVar10 < *(int *)(param_1 + 0xc75c));
        }
      } while ((int)uVar10 < *(int *)(param_1 + 0xc75c));
      if ((500 < local_14) && (-1 < (int)uVar9)) {
        param_3 = (float)CONCAT31(param_3._1_3_,1);
        FUN_00477d80(uVar9,&param_3);
      }
    }
  }
  FUN_004e5fe0();
  if (DAT_00dd8048 == 1) {
    *(undefined4 *)(param_1 + 0x2c) = 0x23;
    FUN_004e7b00();
  }
  *(undefined4 *)(param_1 + 0x2c) = 0x24;
  uVar9 = 0;
  if (0 < *(int *)(param_1 + 4)) {
    uVar9 = 0;
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar9 >> 4) * 4) + 4 +
                  (uVar9 & 0xf) * 0x6200) != 0) break;
      uVar9 = uVar9 + 1;
    } while ((int)uVar9 < *(int *)(param_1 + 4));
  }
  if ((int)uVar9 < *(int *)(param_1 + 4)) {
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar9 >> 4) * 4) + 0x28 +
                  (uVar9 & 0xf) * 0x6200) != 1) {
        FUN_004db040(param_2);
      }
      uVar9 = uVar9 + 1;
      if ((int)uVar9 < *(int *)(param_1 + 4)) {
        do {
          if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar9 >> 4) * 4) + 4 +
                      (uVar9 & 0xf) * 0x6200) != 0) break;
          uVar9 = uVar9 + 1;
        } while ((int)uVar9 < *(int *)(param_1 + 4));
      }
    } while ((int)uVar9 < *(int *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 0x2c) = 0x25;
  uVar9 = 0;
  if (0 < *(int *)(param_1 + 4)) {
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar9 >> 4) * 4) + 4 +
                  (uVar9 & 0xf) * 0x6200) != 0) break;
      uVar9 = uVar9 + 1;
    } while ((int)uVar9 < *(int *)(param_1 + 4));
  }
  if ((int)uVar9 < *(int *)(param_1 + 4)) {
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar9 >> 4) * 4) + 0x28 +
                  (uVar9 & 0xf) * 0x6200) == 1) {
        FUN_004db040(param_2);
      }
      uVar9 = uVar9 + 1;
      if ((int)uVar9 < *(int *)(param_1 + 4)) {
        do {
          if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar9 >> 4) * 4) + 4 +
                      (uVar9 & 0xf) * 0x6200) != 0) break;
          uVar9 = uVar9 + 1;
        } while ((int)uVar9 < *(int *)(param_1 + 4));
      }
    } while ((int)uVar9 < *(int *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 0x2c) = 0x26;
  uVar9 = 0;
  if (0 < *(int *)(param_1 + 4)) {
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar9 >> 4) * 4) + 4 +
                  (uVar9 & 0xf) * 0x6200) != 0) break;
      uVar9 = uVar9 + 1;
    } while ((int)uVar9 < *(int *)(param_1 + 4));
  }
  if ((int)uVar9 < *(int *)(param_1 + 4)) {
    do {
      FUN_004dbc30();
      uVar9 = uVar9 + 1;
      if ((int)uVar9 < *(int *)(param_1 + 4)) {
        do {
          if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar9 >> 4) * 4) + 4 +
                      (uVar9 & 0xf) * 0x6200) != 0) break;
          uVar9 = uVar9 + 1;
        } while ((int)uVar9 < *(int *)(param_1 + 4));
      }
    } while ((int)uVar9 < *(int *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 0x2c) = 0x27;
  uVar9 = 0;
  if (0 < *(int *)(param_1 + 0xc72c)) {
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0xc748) + (uVar9 >> 4) * 4) + 4 +
                  (uVar9 & 0xf) * 0x30) != 0) break;
      uVar9 = uVar9 + 1;
    } while ((int)uVar9 < *(int *)(param_1 + 0xc72c));
  }
  if ((int)uVar9 < *(int *)(param_1 + 0xc72c)) {
    do {
      FUN_004e0700();
      uVar9 = uVar9 + 1;
      if ((int)uVar9 < *(int *)(param_1 + 0xc72c)) {
        do {
          if (*(int *)(*(int *)(*(int *)(param_1 + 0xc748) + (uVar9 >> 4) * 4) + 4 +
                      (uVar9 & 0xf) * 0x30) != 0) break;
          uVar9 = uVar9 + 1;
        } while ((int)uVar9 < *(int *)(param_1 + 0xc72c));
      }
    } while ((int)uVar9 < *(int *)(param_1 + 0xc72c));
  }
  FUN_004f2e40();
  FUN_005088c0();
  param_3 = param_2 * 0.04 + *(float *)(param_1 + 0xc644);
  *(float *)(param_1 + 0xc644) = param_3;
  if (100.0 < param_3) {
    fVar11 = (float10)FUN_00626f5a();
    param_3 = (float)fVar11;
    *(float *)(param_1 + 0xc644) = param_3;
  }
  if (*(int *)(param_1 + 0xc640) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xc640) + 0x310) = *(undefined4 *)(param_1 + 0xc644);
    *(undefined4 *)(*(int *)(param_1 + 0xc640) + 800) = *(undefined4 *)(param_1 + 0xc644);
    local_8 = __allrem(DAT_008b84d8,DAT_008b84dc,1000000000,0);
    param_3 = (float)((float10)local_8 / (float10)100000.0) * 0.75;
    *(float *)(*(int *)(param_1 + 0xc640) + 0x14c) = param_3;
  }
  *(undefined4 *)(param_1 + 0x2c) = 0x28;
  if (DAT_00dd8048 != 1) {
    FUN_00508a40();
  }
  FUN_0044aba0(param_2);
  *(undefined4 *)(param_1 + 0x2c) = 0x29;
  if (DAT_00dd8048 != 1) {
    FUN_00509d30();
  }
  uVar9 = *(uint *)(param_1 + 0x94);
  *(undefined4 *)(param_1 + 0x2c) = 0x2a;
  if (((-1 < (int)uVar9) && ((int)uVar9 < *(int *)(param_1 + 8))) &&
     (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar9 >> 4) * 4) + 4 + (uVar9 & 0xf) * 0x6200)
      != 0)) {
    cVar4 = FUN_004a49f0();
    if (cVar4 != '\0') goto LAB_005199e7;
  }
  uVar9 = *(uint *)(param_1 + 0x94);
  if (((-1 < (int)uVar9) && ((int)uVar9 < *(int *)(param_1 + 8))) &&
     (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar9 >> 4) * 4) + 4 + (uVar9 & 0xf) * 0x6200)
      != 0)) {
    FUN_004a47a0();
  }
  if (DAT_00dd8048 != 0) {
    *(undefined4 *)(param_1 + 0x50920) = 0;
    *(undefined4 *)(param_1 + 0x50924) = 0;
    *(undefined4 *)(param_1 + 0x56928) = 0;
    *(undefined4 *)(param_1 + 0x5692c) = 0;
    *(undefined4 *)(param_1 + 0x94) = 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x50920) = 0;
  *(undefined4 *)(param_1 + 0x50924) = 0;
  *(undefined4 *)(param_1 + 0x56928) = 0;
  *(undefined4 *)(param_1 + 0x5692c) = 0;
LAB_005199e7:
  *(int *)(param_1 + 0xc5e8) = *(int *)(param_1 + 0xc5e8) + 1;
  *(undefined4 *)(param_1 + 0x2c) = 0x2b;
  return;
}

