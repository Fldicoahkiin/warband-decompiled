// Item::create_item_meta_mesh(float, int) const  macOS 0x1008db904

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * FUN_1008db904(float param_1,int *param_2,int param_3)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  undefined1 uVar10;
  undefined8 *puVar11;
  uint uVar12;
  long lVar13;
  float fVar15;
  undefined1 auVar14 [16];
  float fVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float fVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined1 auVar23 [16];
  float fVar24;
  float fVar25;
  ulong local_140;
  float local_138;
  int *local_130;
  undefined1 local_128 [16];
  float local_118;
  uint uStack_114;
  uint uStack_110;
  uint uStack_10c;
  undefined1 local_108 [16];
  ulong local_f8;
  float local_f0;
  float local_e4;
  long local_e0;
  void *local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_e4 = param_1;
  lVar4 = FUN_1008dc308(param_2,&DAT_100b4d8d0);
  if (lVar4 == 0) {
    if ((long)*param_2 < 0) {
      uVar10 = 0;
    }
    else {
      uVar10 = *(undefined1 *)((long)param_2 + 7);
    }
    uVar6 = FUN_1008dae88((long)*param_2 * 0xd28 + DAT_1028261e8,uVar10);
    pvVar5 = (void *)FUN_1008dc33c(uVar6,0);
    if (*(long *)((long)pvVar5 + 0x48) == *(long *)((long)pvVar5 + 0x50)) {
      FUN_1008dc508(&local_d0,param_2);
      puVar11 = local_c8;
      if (local_c8 == (undefined8 *)0x0) {
        puVar11 = &local_c8;
      }
      FUN_100a670f3("Unable to find mesh %s",puVar11);
      if (local_c8 != &local_b8) {
        _free(local_c8);
      }
      pvVar5 = operator_new(0x1a8);
      FUN_1008dc55a(pvVar5);
      goto LAB_1008dc25e;
    }
  }
  else {
    pvVar5 = (void *)FUN_1008dc33c(lVar4,0);
  }
  lVar4 = DAT_1018450c0;
  *(undefined4 *)(DAT_1018450c0 + 0x197d0) = 0xffffffff;
  *(int *)(lVar4 + 0x197d4) = param_3;
  *(undefined4 *)(lVar4 + 0x197e8) = 0xffffd8f0;
  if (*(undefined8 **)((long)pvVar5 + 0x50) == *(undefined8 **)((long)pvVar5 + 0x48)) {
    uVar6 = 0;
  }
  else {
    uVar6 = **(undefined8 **)((long)pvVar5 + 0x48);
  }
  *(undefined8 *)(lVar4 + 0x197e0) = uVar6;
  *(void **)(lVar4 + 0x197d8) = pvVar5;
  _DAT_10145d638 = 0xffffffffffffffff;
  _DAT_10145d640 = (long)param_3;
  iVar3 = *param_2;
  if ((long)iVar3 < 0) {
    _DAT_10145d648 = 0;
  }
  else {
    _DAT_10145d648 = (ulong)*(byte *)((long)param_2 + 7);
  }
  _DAT_10145d650 = 0;
  lVar4 = (long)iVar3 * 0xd28;
  local_d8 = pvVar5;
  if (0 < *(int *)(DAT_1028261e8 + 0xd10 + lVar4)) {
    piVar2 = (int *)(DAT_1028261e8 + 0xd10 + lVar4);
    lVar13 = 0;
    lVar4 = 0;
    do {
      FUN_100ae6ea2(*(long *)(piVar2 + 2) + lVar13,0xffffffce);
      lVar4 = lVar4 + 1;
      lVar13 = lVar13 + 0xc0;
    } while (lVar4 < *piVar2);
    iVar3 = *param_2;
  }
                    /* WARNING (jumptable): Read-only address (ram,0x000100b4bf80) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x000100b4bf90) is written */
  local_d0 = 0x3f800000;
  local_c8 = (undefined8 *)((ulong)local_c8._4_4_ << 0x20);
  local_c0 = 0x3f80000000000000;
  local_b8 = (ulong)local_b8._4_4_ << 0x20;
  local_b0 = 0;
  local_a8 = CONCAT44(local_a8._4_4_,0x3f800000);
  switch(*(undefined1 *)(DAT_1028261e8 + 0xcb0 + (long)iVar3 * 0xd28)) {
  case 1:
    local_b0 = 0x3f80000000000000;
    local_a8 = 0xb33bbd2e;
    local_d0 = 0xb33bbd2eb33bbd2e;
    local_c8 = (undefined8 *)0xbf800000;
    local_c0 = 0x2709adedbf800000;
    local_b8 = 0x333bbd2e;
    break;
  case 2:
  case 3:
  case 4:
    local_d0 = 0xbf3504f33f3504f3;
    local_c0 = 0x3f3504f33f3504f3;
    goto LAB_1008dbb1b;
  case 5:
  case 6:
  case 10:
    local_d0 = 0x3f3504f33f3504f3;
    local_c0 = 0x3f3504f3bf3504f3;
LAB_1008dbb1b:
    local_c8 = (undefined8 *)0x0;
    local_b8 = 0;
    break;
  case 7:
    local_d0 = 0x3f800000b33bbd2e;
    local_c0 = 0xb33bbd2ebf800000;
    goto LAB_1008dbc23;
  case 8:
    local_d0 = 0x3f3504f3bf3504f3;
    local_c0 = 0xbf3504f3bf3504f3;
LAB_1008dbc23:
    local_c8 = (undefined8 *)0x0;
    local_b8 = 0x80000000;
    break;
  case 9:
    local_d0 = 0x80000000b33bbd2e;
    local_c8 = (undefined8 *)0xbf800000;
    local_b0 = 0x3f3504f3bf3504f3;
    local_b8 = 0x3304c063;
    local_a8 = 0x3304c063;
    local_c0 = 0xbf3504f3bf3504f3;
    break;
  case 0xb:
    local_b0 = 0x3f73787100000000;
    local_a8 = 0x3e9e3779;
    local_d0 = 0x3e5fc08f3f3504f3;
    local_b8 = 0xbf2c28dd;
    local_c8 = (undefined8 *)0xbf2c28dd;
    local_c0 = 0x3e5fc08fbf3504f3;
    break;
  case 0xc:
    local_d0 = 0x3f641901;
    local_c8 = (undefined8 *)0x3ee87173;
    local_b0 = 0xbf167918bebc0cec;
    local_a8 = 0x3f3888ef;
    local_c0 = 0x3f4f1bbdbe88a06d;
    local_b8 = 0x3f06128c;
    break;
  case 0xd:
    local_b0 = 0x3f80000000000000;
    local_a8 = 0xb33bbd2e;
    local_d0 = 0x2789adedbf800000;
    local_c8 = (undefined8 *)0x33bbbd2e;
    local_c0 = 0x333bbd2e33bbbd2e;
    local_b8 = 0x3f800000;
    break;
  case 0xe:
    local_d0 = 0xb2aa76a0bf641902;
    local_c8 = (undefined8 *)0xbee8716d;
    local_b0 = 0x3f737871be0fa860;
    local_a8 = 0x3e8cf8dc;
    local_c0 = 0xbe9e3779bedd1106;
    local_b8 = 0x3f58ef0d;
    break;
  case 0x14:
    local_b0 = 0x3f16791800000000;
    local_a8 = 0x3f4f1bbd;
    local_d0 = 0xbebc0cec3f641901;
    local_c8 = (undefined8 *)0x3e88a06d;
    local_c0 = 0x3f3888ef3ee87173;
    local_b8 = 0xbf06128c;
  }
  iVar3 = *(int *)((long)local_d8 + 0xc0);
  fVar24 = 1e+06;
  fVar19 = -1e+06;
  uVar20 = 0;
  uVar21 = 0;
  uVar22 = 0;
  pvVar5 = local_d8;
  auVar17 = _DAT_100b4bf90;
  auVar23 = _DAT_100b4bf80;
  local_130 = param_2;
  if (0 < iVar3) {
    lVar4 = 0;
    do {
      lVar13 = *(long *)((long)pvVar5 + lVar4 * 0x18 + 0x48);
      if (*(long *)((long)pvVar5 + lVar4 * 0x18 + 0x50) != lVar13) {
        plVar1 = (long *)((long)pvVar5 + lVar4 * 0x18 + 0x48);
        uVar9 = 0;
        do {
          FUN_1008dc656(*(undefined8 *)(lVar13 + uVar9 * 8),&local_d0);
          uVar9 = uVar9 + 1;
          lVar13 = *plVar1;
        } while (uVar9 < (ulong)(plVar1[1] - lVar13 >> 3));
        iVar3 = *(int *)((long)local_d8 + 0xc0);
        pvVar5 = local_d8;
        auVar17 = _DAT_100b4bf90;
        auVar23 = _DAT_100b4bf80;
      }
      fVar24 = 1e+06;
      uVar22 = 0;
      uVar21 = 0;
      uVar20 = 0;
      fVar19 = -1e+06;
      lVar4 = lVar4 + 1;
    } while (lVar4 < iVar3);
    if (0 < iVar3) {
      fVar19 = -1e+06;
      uVar20 = 0;
      uVar21 = 0;
      uVar22 = 0;
      fVar24 = 1e+06;
      lVar4 = 0;
      auVar17 = _DAT_100b4bf90;
      auVar23 = _DAT_100b4bf80;
      do {
        lVar13 = *(long *)((long)pvVar5 + lVar4 * 0x18 + 0x48);
        if (*(long *)((long)pvVar5 + lVar4 * 0x18 + 0x50) != lVar13) {
          plVar1 = (long *)((long)pvVar5 + lVar4 * 0x18 + 0x48);
          uVar9 = 0;
          uStack_114 = uVar20;
          uStack_110 = uVar21;
          uStack_10c = uVar22;
          do {
            local_e0 = CONCAT44(local_e0._4_4_,fVar24);
            local_128 = auVar17;
            local_118 = fVar19;
            local_108 = auVar23;
            FUN_1008dc9c4(*(undefined8 *)(lVar13 + uVar9 * 8),&local_f8,&local_140,0);
            auVar17._8_8_ = 0;
            auVar17._0_8_ = local_f8;
            auVar23 = minps(local_108,auVar17);
            fVar24 = (float)local_e0;
            if (local_f0 <= (float)local_e0) {
              fVar24 = local_f0;
            }
            auVar14._8_8_ = 0;
            auVar14._0_8_ = local_140;
            auVar17 = maxps(local_128,auVar14);
            fVar19 = local_118;
            if (local_118 <= local_138) {
              fVar19 = local_138;
            }
            uVar9 = uVar9 + 1;
            lVar13 = *plVar1;
          } while (uVar9 < (ulong)(plVar1[1] - lVar13 >> 3));
          iVar3 = *(int *)((long)local_d8 + 0xc0);
          pvVar5 = local_d8;
          uVar20 = uStack_114;
          uVar21 = uStack_110;
          uVar22 = uStack_10c;
        }
        lVar4 = lVar4 + 1;
      } while (lVar4 < iVar3);
    }
  }
  if (*(byte *)(DAT_1028261e8 + 0xcb0 + (long)*local_130 * 0xd28) - 2 < 3) {
    fVar16 = ((float)*(int *)(DAT_1028261e8 + 0xcf0 + (long)*local_130 * 0xd28) * 0.01) / 1.6 + 0.3;
    fVar25 = 0.5;
    if ((0.5 <= fVar16) && (fVar25 = fVar16, 1.0 < fVar16)) goto LAB_1008dc030;
  }
  else {
LAB_1008dc030:
    fVar25 = 1.0;
  }
  if (0 < iVar3) {
    fVar16 = auVar17._0_4_ - auVar23._0_4_;
    fVar15 = auVar17._4_4_ - auVar23._4_4_;
    if (fVar16 <= fVar15) {
      fVar16 = fVar15;
    }
    auVar18._0_8_ =
         CONCAT44((auVar17._4_4_ + auVar23._4_4_) * 0.5,(auVar17._0_4_ + auVar23._0_4_) * 0.5) ^
         0x8000000080000000;
    auVar18._8_4_ = -((auVar17._8_4_ + auVar23._8_4_) * 0.0);
    auVar18._12_4_ = -((auVar17._12_4_ + auVar23._12_4_) * 0.0);
    fVar19 = -((fVar19 + fVar24) * 0.5);
    uStack_114 = uVar20 ^ 0x80000000;
    uStack_110 = uVar21 ^ 0x80000000;
    uStack_10c = uVar22 ^ 0x80000000;
    local_108._0_4_ = (fVar25 * 0.95 * local_e4) / fVar16;
    lVar4 = 0;
    local_128 = auVar18;
    local_118 = fVar19;
    do {
      lVar13 = *(long *)((long)pvVar5 + lVar4 * 0x18 + 0x48);
      if (*(long *)((long)pvVar5 + lVar4 * 0x18 + 0x50) != lVar13) {
        plVar1 = (long *)((long)pvVar5 + lVar4 * 0x18 + 0x48);
        uVar9 = 0;
        local_e0 = lVar4;
        do {
          lVar4 = *(long *)(lVar13 + uVar9 * 8);
          local_f8 = auVar18._0_8_;
          local_f0 = fVar19;
          FUN_1008dcb24(lVar4,&local_f8);
          FUN_1008dcd7a(lVar4);
          FUN_1008d8058(lVar4);
          auVar17 = _DAT_100b4bfc0;
          lVar13 = *(long *)(lVar4 + 0x1c0) - *(long *)(lVar4 + 0x1b8);
          if (lVar13 != 0) {
            puVar7 = (uint *)(*(long *)(lVar4 + 0x1b8) + 0x3c);
            uVar8 = 0;
            do {
              auVar23._0_4_ = (float)puVar7[-4] + 0.25;
              uVar20 = *puVar7;
              auVar23._4_4_ = (float)(uVar20 >> 0x10 & 0xff);
              auVar23._8_8_ = 0;
              auVar23 = divps(auVar23,auVar17);
              fVar19 = auVar23._0_4_;
              uVar21 = (uint)(long)(((float)(uVar20 >> 0x18) / 255.0) * 256.0);
              if (0xfe < uVar21) {
                uVar21 = 0xff;
              }
              uVar22 = (uint)(long)(auVar23._4_4_ * fVar19 * 256.0);
              if (0xfe < uVar22) {
                uVar22 = 0xff;
              }
              uVar12 = (uint)(long)(((float)(uVar20 >> 8 & 0xff) / 255.0) * fVar19 * 256.0);
              if (0xfe < uVar12) {
                uVar12 = 0xff;
              }
              uVar20 = (uint)(long)(((float)(uVar20 & 0xff) / 255.0) * fVar19 * 256.0);
              if (0xfe < uVar20) {
                uVar20 = 0xff;
              }
              *puVar7 = uVar20 | uVar21 << 0x18 | uVar12 << 8 | uVar22 << 0x10;
              uVar8 = uVar8 + 1;
              puVar7 = puVar7 + 0x12;
            } while (uVar8 < (ulong)((lVar13 >> 3) * -0x71c71c71c71c71c7));
          }
          *(undefined1 *)(lVar4 + 0x2cc) = 1;
          uVar9 = uVar9 + 1;
          lVar13 = *plVar1;
          auVar18 = local_128;
          fVar19 = local_118;
        } while (uVar9 < (ulong)(plVar1[1] - lVar13 >> 3));
        iVar3 = *(int *)((long)local_d8 + 0xc0);
        lVar4 = local_e0;
        pvVar5 = local_d8;
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < iVar3);
  }
LAB_1008dc25e:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return pvVar5;
}

