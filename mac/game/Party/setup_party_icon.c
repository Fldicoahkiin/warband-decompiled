// Party::setup_party_icon()  macOS 0x1009110a4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1009110a4(long param_1)

{
  int *piVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  float *pfVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  float extraout_XMM0_Da;
  float fVar13;
  undefined4 extraout_XMM0_Db;
  undefined1 auVar14 [12];
  float fVar15;
  undefined4 local_70;
  float local_6c;
  long local_68;
  long local_60;
  undefined8 local_58;
  float local_50;
  long local_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (*(char *)(param_1 + 0x5428) != '\0') {
    *(undefined1 *)(param_1 + 0x5428) = 0;
    lVar5 = *(long *)(param_1 + 0x5410);
    if (*(long *)(param_1 + 0x5418) != lVar5) {
      lVar11 = 0;
      uVar12 = 0;
      do {
        local_58 = 0;
        local_50 = 0.0;
        local_70 = 0;
        lVar5 = FUN_1009119ce(&DAT_1037e0498,lVar5 + lVar11,&local_58,&local_70);
        if (lVar5 != 0) {
          (**(code **)(**(long **)(param_1 + 0x53b8) + 0xe8))(*(long **)(param_1 + 0x53b8),lVar5);
        }
        uVar12 = uVar12 + 1;
        lVar5 = *(long *)(param_1 + 0x5410);
        lVar11 = lVar11 + 4;
      } while (uVar12 < (ulong)(*(long *)(param_1 + 0x5418) - lVar5 >> 2));
    }
  }
  iVar4 = *(int *)(param_1 + 0x23c);
  lVar10 = (ulong)*(byte *)(param_1 + 600) * 0x168;
  uVar6 = FUN_100a5d7b0(&DAT_10384ba20,DAT_103839460 + 0xa0 + lVar10);
  lVar11 = FUN_100911a46(uVar6);
  local_50 = *(float *)(DAT_103839460 + 0x138 + lVar10);
  local_58 = CONCAT44(local_50,local_50);
  FUN_10090b17a(lVar11 + 0x278);
  lVar5 = DAT_1018450c0;
  *(long *)(DAT_1018450c0 + 0x197e0) = lVar11;
  *(undefined8 *)(lVar5 + 0x197d8) = 0;
  _DAT_10145d638 = (long)*(int *)(param_1 + 0xc);
  local_68 = lVar10;
  local_60 = lVar11;
  if (0 < *(int *)(DAT_103839460 + 0x150 + lVar10)) {
    piVar1 = (int *)(DAT_103839460 + 0x150 + lVar10);
    lVar11 = 0;
    lVar5 = 0;
    do {
      FUN_100ae6ea2(*(long *)(piVar1 + 2) + lVar11,0xffffffba);
      lVar5 = lVar5 + 1;
      lVar11 = lVar11 + 0xc0;
    } while (lVar5 < *piVar1);
  }
  if (iVar4 < 1) {
    local_48 = 0;
    lVar5 = local_60;
  }
  else {
    lVar10 = (long)iVar4 * 0x168;
    uVar6 = FUN_100a5d7b0(&DAT_10384ba20,DAT_103839460 + 0xa0 + lVar10);
    lVar11 = FUN_1008d7db0(uVar6);
    FUN_1008dcb24(lVar11,DAT_103839460 + 0x140 + local_68);
    if ((*(byte *)(param_1 + 0x259) & 4) == 0) {
      local_50 = *(float *)(DAT_103839460 + 0x138 + lVar10);
      local_58 = CONCAT44(local_50,local_50);
    }
    else {
      uStack_40 = 0x80000000;
      local_48 = 0x8000000080000000;
      uStack_3c = uStack_40;
      local_6c = (float)_sinf();
      _cosf();
      fVar15 = extraout_XMM0_Da * -4.371139e-08 - local_6c;
      *(ulong *)(lVar11 + 0x278) = CONCAT44(extraout_XMM0_Da + local_6c * -4.371139e-08,fVar15);
      *(ulong *)(lVar11 + 0x280) =
           CONCAT44(extraout_XMM0_Db,extraout_XMM0_Da * 0.0 - local_6c * 0.0);
      *(ulong *)(lVar11 + 0x288) =
           CONCAT44(fVar15,(float)((uint)local_48 ^ (uint)extraout_XMM0_Da) -
                           local_6c * -4.371139e-08);
      *(float *)(lVar11 + 0x290) = extraout_XMM0_Da * -0.0 - local_6c * 0.0;
      *(undefined4 *)(lVar11 + 0x294) = extraout_XMM0_Db;
      *(undefined8 *)(lVar11 + 0x298) = 0;
      *(undefined4 *)(lVar11 + 0x2a0) = 0x3f800000;
      local_50 = *(float *)(DAT_103839460 + 0x138 + lVar10) * 1.5;
      local_58 = CONCAT44(local_50,local_50);
    }
    FUN_10090b17a(lVar11 + 0x278);
    lVar5 = local_60;
    lVar9 = DAT_1018450c0;
    *(long *)(DAT_1018450c0 + 0x197e0) = lVar11;
    *(undefined8 *)(lVar9 + 0x197d8) = 0;
    _DAT_10145d638 = (long)*(int *)(param_1 + 0xc);
    local_48 = lVar11;
    if (0 < *(int *)(DAT_103839460 + 0x150 + lVar10)) {
      piVar1 = (int *)(DAT_103839460 + 0x150 + lVar10);
      lVar10 = 0;
      lVar11 = 0;
      do {
        FUN_100ae6ea2(*(long *)(piVar1 + 2) + lVar10,0xffffffba);
        lVar11 = lVar11 + 1;
        lVar10 = lVar10 + 0xc0;
      } while (lVar11 < *piVar1);
    }
  }
  if ((long)*(int *)(param_1 + 0x240) < 1) {
    lVar11 = 0;
  }
  else {
    uVar6 = FUN_100a5d7b0(&DAT_10384ba20,
                          DAT_103839460 + 0xa0 + (long)*(int *)(param_1 + 0x240) * 0x168);
    lVar11 = FUN_100911a46(uVar6);
    local_50 = *(float *)(DAT_103839460 + 0x138 + (long)*(int *)(param_1 + 0x240) * 0x168);
    local_58 = CONCAT44(local_50,local_50);
    FUN_10090b17a(lVar11 + 0x278);
    lVar10 = DAT_1018450c0;
    *(long *)(DAT_1018450c0 + 0x197e0) = lVar11;
    *(undefined8 *)(lVar10 + 0x197d8) = 0;
    _DAT_10145d638 = (long)*(int *)(param_1 + 0xc);
    lVar10 = (long)*(int *)(param_1 + 0x240) * 0x168;
    if (0 < *(int *)(DAT_103839460 + 0x150 + lVar10)) {
      piVar1 = (int *)(DAT_103839460 + 0x150 + lVar10);
      lVar5 = 0;
      lVar10 = 0;
      do {
        FUN_100ae6ea2(*(long *)(piVar1 + 2) + lVar5,0xffffffba);
        lVar10 = lVar10 + 1;
        lVar5 = lVar5 + 0xc0;
      } while (lVar10 < *piVar1);
      lVar5 = local_60;
    }
  }
  lVar10 = *(long *)(param_1 + 0x53b8);
  plVar7 = *(long **)(param_1 + 0x53f8);
  if (plVar7 == (long *)0x0) {
    FUN_1009018aa(lVar10,lVar5);
  }
  else if (*(long *)(lVar10 + 0x128) != *(long *)(lVar10 + 0x120)) {
    uVar12 = 1;
    while( true ) {
      lVar9 = *(long *)(lVar10 + 0x120);
      if (*(long **)(lVar9 + -8 + uVar12 * 8) == plVar7) {
        if (plVar7 != (long *)0x0) {
          (**(code **)(*plVar7 + 8))(plVar7);
          lVar9 = *(long *)(*(long *)(param_1 + 0x53b8) + 0x120);
        }
        *(long *)(lVar9 + -8 + uVar12 * 8) = lVar5;
        lVar10 = *(long *)(param_1 + 0x53b8);
      }
      if ((ulong)(*(long *)(lVar10 + 0x128) - *(long *)(lVar10 + 0x120) >> 3) <= uVar12) break;
      plVar7 = *(long **)(param_1 + 0x53f8);
      uVar12 = uVar12 + 1;
    }
  }
  plVar7 = *(long **)(param_1 + 0x5400);
  if (plVar7 == (long *)0x0) {
    if (local_48 != 0) {
      FUN_1009018aa(*(undefined8 *)(param_1 + 0x53b8),local_48);
    }
  }
  else {
    lVar10 = *(long *)(param_1 + 0x53b8);
    if (*(long *)(lVar10 + 0x128) != *(long *)(lVar10 + 0x120)) {
      uVar12 = 1;
      while( true ) {
        if (*(long **)(*(long *)(lVar10 + 0x120) + -8 + uVar12 * 8) == plVar7) {
          if (plVar7 != (long *)0x0) {
            (**(code **)(*plVar7 + 8))();
            lVar10 = *(long *)(param_1 + 0x53b8);
          }
          if (local_48 == 0) {
            *(undefined8 *)(*(long *)(lVar10 + 0x120) + -8 + uVar12 * 8) =
                 *(undefined8 *)(*(long *)(lVar10 + 0x128) + -8);
            lVar10 = *(long *)(param_1 + 0x53b8);
            *(long *)(lVar10 + 0x128) = *(long *)(lVar10 + 0x128) + -8;
          }
          else {
            *(long *)(*(long *)(lVar10 + 0x120) + -8 + uVar12 * 8) = local_48;
            lVar10 = *(long *)(param_1 + 0x53b8);
          }
        }
        if ((ulong)(*(long *)(lVar10 + 0x128) - *(long *)(lVar10 + 0x120) >> 3) <= uVar12) break;
        plVar7 = *(long **)(param_1 + 0x5400);
        uVar12 = uVar12 + 1;
      }
    }
  }
  plVar7 = *(long **)(param_1 + 0x5408);
  if (plVar7 == (long *)0x0) {
    if (lVar11 != 0) {
      FUN_1009018aa(*(undefined8 *)(param_1 + 0x53b8),lVar11);
    }
  }
  else {
    lVar10 = *(long *)(param_1 + 0x53b8);
    if (*(long *)(lVar10 + 0x128) != *(long *)(lVar10 + 0x120)) {
      uVar12 = 1;
      while( true ) {
        if (*(long **)(*(long *)(lVar10 + 0x120) + -8 + uVar12 * 8) == plVar7) {
          if (plVar7 != (long *)0x0) {
            (**(code **)(*plVar7 + 8))();
            lVar10 = *(long *)(param_1 + 0x53b8);
          }
          if (lVar11 == 0) {
            *(undefined8 *)(*(long *)(lVar10 + 0x120) + -8 + uVar12 * 8) =
                 *(undefined8 *)(*(long *)(lVar10 + 0x128) + -8);
            lVar10 = *(long *)(param_1 + 0x53b8);
            *(long *)(lVar10 + 0x128) = *(long *)(lVar10 + 0x128) + -8;
          }
          else {
            *(long *)(*(long *)(lVar10 + 0x120) + -8 + uVar12 * 8) = lVar11;
            lVar10 = *(long *)(param_1 + 0x53b8);
          }
        }
        if ((ulong)(*(long *)(lVar10 + 0x128) - *(long *)(lVar10 + 0x120) >> 3) <= uVar12) break;
        plVar7 = *(long **)(param_1 + 0x5408);
        uVar12 = uVar12 + 1;
      }
    }
  }
  lVar10 = local_68;
  *(long *)(param_1 + 0x53f8) = lVar5;
  *(long *)(param_1 + 0x5400) = local_48;
  *(long *)(param_1 + 0x5408) = lVar11;
  plVar7 = *(long **)(param_1 + 0x53b8);
  if ((*(byte *)(DAT_103839460 + 0x98 + local_68) & 1) == 0) {
    (**(code **)(*plVar7 + 0xa8))(plVar7,2);
    local_58 = CONCAT44(local_58._4_4_,0x3f800000);
    FUN_10090fbae(*(undefined8 *)(param_1 + 0x53b8));
    lVar9 = *(long *)(param_1 + 0x53b8);
    *(float *)(lVar9 + 0xd0) = *(float *)(DAT_103839460 + 0x138 + lVar10) * 3.0;
    *(undefined4 *)(lVar9 + 0x308) = 0x3f000000;
  }
  else {
    (**(code **)(*plVar7 + 0xa8))(plVar7,0);
  }
  if ((*(byte *)(param_1 + 0x259) & 4) == 0) {
    *(undefined4 *)(lVar5 + 0x2b8) = 0xffff;
    if (local_48 != 0) {
      *(undefined4 *)(local_48 + 0x2b8) = 0xffff;
    }
    if (lVar11 != 0) {
      *(undefined4 *)(lVar11 + 0x2b8) = 0xffff;
    }
    goto LAB_100911889;
  }
  *(undefined4 *)(lVar5 + 0x2b8) = 0x1ffff;
  if (local_48 != 0) {
    *(undefined4 *)(local_48 + 0x2b8) = 0x1ffff;
  }
  if (lVar11 == 0) goto LAB_100911889;
  if ((((*(float *)(param_1 + 0x244) != 0.0) || (NAN(*(float *)(param_1 + 0x244)))) &&
      (*(float *)(param_1 + 0x248) != 0.0)) ||
     ((*(float *)(param_1 + 0x24c) != 0.0 || (NAN(*(float *)(param_1 + 0x24c)))))) {
LAB_10091187c:
    uVar3 = 0xffff;
  }
  else {
    uVar3 = 0x1ffff;
    if ((*(float *)(param_1 + 0x250) != 0.0) || (NAN(*(float *)(param_1 + 0x250))))
    goto LAB_10091187c;
  }
  *(undefined4 *)(lVar11 + 0x2b8) = uVar3;
LAB_100911889:
  lVar5 = *(long *)(param_1 + 0x53b8);
  *(undefined8 *)(lVar5 + 0xf4) = 0;
  *(undefined4 *)(lVar5 + 0xfc) = 0x3f000000;
  plVar7 = *(long **)(param_1 + 0x53b8);
  if (DAT_1014b37c4 == 0) {
    local_58 = CONCAT44(local_58._4_4_,0x3f733333);
    (**(code **)(*plVar7 + 0x38))(plVar7,&local_58,1);
  }
  else {
    if (plVar7[0x25] != plVar7[0x24]) {
      uVar12 = 0;
      do {
        FUN_1008dcff0(*(undefined8 *)(plVar7[0x24] + uVar12 * 8));
        uVar12 = uVar12 + 1;
        plVar7 = *(long **)(param_1 + 0x53b8);
      } while (uVar12 < (ulong)(plVar7[0x25] - plVar7[0x24] >> 3));
    }
    (**(code **)(*plVar7 + 0x28))();
    plVar7 = *(long **)(param_1 + 0x53b8);
    pcVar2 = *(code **)(*plVar7 + 0x38);
    pfVar8 = (float *)(**(code **)(*plVar7 + 0x30))(plVar7);
    auVar14 = ZEXT812(0x3f733333);
    if (auVar14._0_4_ <= *pfVar8) {
      auVar14._4_8_ = auVar14._4_8_;
      auVar14._0_4_ = *pfVar8;
    }
    local_58 = CONCAT44(local_58._4_4_,auVar14._0_4_);
    (*pcVar2)(plVar7,&local_58,1);
    plVar7 = *(long **)(*(long *)(param_1 + 0x53b8) + 0xa8);
    if ((plVar7 != (long *)0x0) && (iVar4 = (**(code **)(*plVar7 + 0x10))(), iVar4 == 0)) {
      plVar7 = (long *)(*(long **)(param_1 + 0x53b8))[0x15];
      pfVar8 = (float *)(**(code **)(**(long **)(param_1 + 0x53b8) + 0x30))();
      fVar13 = *pfVar8 * 0.6;
      fVar15 = 1.0;
      if (fVar13 <= 1.0) {
        fVar15 = fVar13;
      }
      *(uint *)(plVar7 + 0xe) =
           -(uint)(fVar13 < 0.3) & 0x3e99999a | ~-(uint)(fVar13 < 0.3) & (uint)fVar15;
      (**(code **)(*plVar7 + 0x78))(plVar7);
    }
  }
  return;
}

