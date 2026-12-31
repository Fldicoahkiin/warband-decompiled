// Mission_object::tick(float)  macOS 0x100a21048

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a21048(float param_1,long param_2)

{
  int *piVar1;
  long *plVar2;
  bool bVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 in_XMM6_Qa;
  undefined4 uVar15;
  undefined4 in_XMM6_Dc;
  undefined4 in_XMM6_Dd;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  ulong local_f0;
  undefined8 local_e8;
  ulong local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  ulong local_c0;
  undefined8 local_b8;
  ulong local_b0;
  undefined8 local_a8;
  ulong local_a0;
  undefined8 local_98;
  ulong local_90;
  undefined8 local_88;
  ulong local_80;
  undefined8 local_78;
  ulong local_70;
  undefined8 local_68;
  ulong local_60;
  undefined8 local_58;
  ulong local_50;
  float local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  uVar15 = (undefined4)((ulong)in_XMM6_Qa >> 0x20);
  if (*(int *)(param_2 + 0x16c) < 0) {
    bVar3 = false;
    goto LAB_100a218bd;
  }
  if (0.0 < param_1) {
    _DAT_10145d638 = (long)*(int *)(param_2 + 0xc);
    _DAT_10145d640 =
         (long)(((float)((&DAT_101843d90)[*(int *)(param_2 + 0x178)] - *(long *)(param_2 + 0x180)) /
                -100000.0) * 100.0 + *(float *)(param_2 + 0x170) * 100.0);
    lVar8 = (long)*(int *)(param_2 + 0x1b8) * 0x118;
    if (0 < *(int *)(DAT_1028261f8 + 0x100 + lVar8)) {
      piVar1 = (int *)(DAT_1028261f8 + 0x100 + lVar8);
      lVar9 = 0;
      lVar8 = 0;
      do {
        FUN_100ae6ea2(*(long *)(piVar1 + 2) + lVar9,0xffffffd3);
        lVar8 = lVar8 + 1;
        lVar9 = lVar9 + 0xc0;
      } while (lVar8 < *piVar1);
    }
  }
  if (*(float *)(param_2 + 0x170) <= 0.0) {
    fVar14 = 1.001;
    uVar15 = 0;
    in_XMM6_Dc = 0;
    in_XMM6_Dd = 0;
LAB_100a21188:
    if (-1 < *(int *)(param_2 + 0x16c)) {
      *(undefined4 *)(param_2 + 0x16c) = 0xffffffff;
      local_48 = fVar14;
      uStack_44 = uVar15;
      uStack_40 = in_XMM6_Dc;
      uStack_3c = in_XMM6_Dd;
      if (*(char *)(param_2 + 0x194) == '\0') {
        *(undefined8 *)(param_2 + 0x54) = *(undefined8 *)(param_2 + 0x114);
        *(undefined8 *)(param_2 + 0x4c) = *(undefined8 *)(param_2 + 0x10c);
        *(undefined8 *)(param_2 + 0x44) = *(undefined8 *)(param_2 + 0x104);
        *(undefined8 *)(param_2 + 0x3c) = *(undefined8 *)(param_2 + 0xfc);
        *(undefined8 *)(param_2 + 0x34) = *(undefined8 *)(param_2 + 0xf4);
        *(undefined8 *)(param_2 + 0x2c) = *(undefined8 *)(param_2 + 0xec);
        *(undefined8 *)(param_2 + 0x24) = *(undefined8 *)(param_2 + 0xe4);
        *(undefined8 *)(param_2 + 0x1c) = *(undefined8 *)(param_2 + 0xdc);
      }
      else {
        *(float *)(param_2 + 0x198) = *(float *)(param_2 + 0x19c) + *(float *)(param_2 + 0x18c);
        local_88 = 0x3f800000;
        local_80 = local_80 & 0xffffffff00000000;
        local_58 = 0;
        local_50 = local_50 & 0xffffffff00000000;
        uVar11 = ___sincosf_stret(((*(float *)(param_2 + 0x19c) - *(float *)(param_2 + 400)) +
                                  *(float *)(param_2 + 0x18c)) * 0.017453292);
        fVar10 = (float)((ulong)uVar11 >> 0x20);
        fVar14 = (float)uVar11;
        fVar12 = fVar10 * 0.0;
        fVar13 = fVar14 * 0.0;
        local_78 = CONCAT44(fVar10 + fVar13,fVar12 + fVar13);
        local_68 = CONCAT44(fVar12 - fVar14,fVar12 - fVar13);
        local_60 = CONCAT44(fVar10,fVar10 - fVar13);
        local_70 = CONCAT44(fVar10,fVar12 + fVar14);
        FUN_1008e1484(&local_c8,param_2 + 0xdc,&local_88);
        local_50 = local_90;
        local_58 = local_98;
        local_60 = local_a0;
        local_68 = local_a8;
        local_70 = local_b0;
        local_78 = local_b8;
        local_80 = local_c0;
        local_88 = local_c8;
        *(float *)(param_2 + 400) = *(float *)(param_2 + 0x18c) + *(float *)(param_2 + 400);
        *(undefined8 *)(param_2 + 0x1c) = local_c8;
        *(ulong *)(param_2 + 0x24) = local_c0;
        *(undefined8 *)(param_2 + 0x2c) = local_b8;
        *(ulong *)(param_2 + 0x34) = local_b0;
        *(undefined8 *)(param_2 + 0x3c) = local_a8;
        *(ulong *)(param_2 + 0x44) = local_a0;
        *(undefined8 *)(param_2 + 0x4c) = local_98;
        *(ulong *)(param_2 + 0x54) = local_90;
      }
      FUN_100994f1a(param_2 + 0x1c);
      (**(code **)(**(long **)(param_2 + 0x268) + 0xd0))
                (*(long **)(param_2 + 0x268),param_2 + 0x1c,param_2 + 0x15c);
      bVar3 = true;
      fVar14 = local_48;
      uVar15 = uStack_44;
      in_XMM6_Dc = uStack_40;
      in_XMM6_Dd = uStack_3c;
      goto LAB_100a2139f;
    }
    bVar3 = false;
  }
  else {
    fVar14 = ((float)((&DAT_101843d90)[*(int *)(param_2 + 0x178)] - *(long *)(param_2 + 0x180)) /
             100000.0) / *(float *)(param_2 + 0x170);
    if (1.0 < fVar14) goto LAB_100a21188;
    bVar3 = false;
LAB_100a2139f:
    if (-1 < *(int *)(param_2 + 0x16c)) {
      if ((fVar14 != *(float *)(param_2 + 0x188)) ||
         (NAN(fVar14) || NAN(*(float *)(param_2 + 0x188)))) {
        local_48 = fVar14;
        uStack_44 = uVar15;
        uStack_40 = in_XMM6_Dc;
        uStack_3c = in_XMM6_Dd;
        if (*(char *)(param_2 + 0x194) == '\0') {
          fVar10 = 1.0 - fVar14;
          local_58 = CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 0x14c) >> 0x20) * fVar10 +
                              (float)((ulong)*(undefined8 *)(param_2 + 0x10c) >> 0x20) * fVar14,
                              (float)*(undefined8 *)(param_2 + 0x14c) * fVar10 +
                              (float)*(undefined8 *)(param_2 + 0x10c) * fVar14);
          local_50 = (ulong)(uint)(*(float *)(param_2 + 0x154) * fVar10 +
                                  *(float *)(param_2 + 0x114) * fVar14);
          local_88 = CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 0x11c) >> 0x20) * fVar10 +
                              (float)((ulong)*(undefined8 *)(param_2 + 0xdc) >> 0x20) * fVar14,
                              (float)*(undefined8 *)(param_2 + 0x11c) * fVar10 +
                              (float)*(undefined8 *)(param_2 + 0xdc) * fVar14);
          local_80 = (ulong)(uint)(*(float *)(param_2 + 0x124) * fVar10 +
                                  *(float *)(param_2 + 0xe4) * fVar14);
          local_78 = CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 300) >> 0x20) * fVar10 +
                              (float)((ulong)*(undefined8 *)(param_2 + 0xec) >> 0x20) * fVar14,
                              (float)*(undefined8 *)(param_2 + 300) * fVar10 +
                              (float)*(undefined8 *)(param_2 + 0xec) * fVar14);
          local_70 = (ulong)(uint)(*(float *)(param_2 + 0x134) * fVar10 +
                                  *(float *)(param_2 + 0xf4) * fVar14);
          local_68 = CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 0x13c) >> 0x20) * fVar10 +
                              (float)((ulong)*(undefined8 *)(param_2 + 0xfc) >> 0x20) * fVar14,
                              (float)*(undefined8 *)(param_2 + 0x13c) * fVar10 +
                              (float)*(undefined8 *)(param_2 + 0xfc) * fVar14);
          local_60 = (ulong)(uint)(fVar10 * *(float *)(param_2 + 0x144) +
                                  *(float *)(param_2 + 0x104) * fVar14);
          FUN_100994f1a(&local_88);
          *(ulong *)(param_2 + 0x54) = local_50;
          *(undefined8 *)(param_2 + 0x4c) = local_58;
          *(ulong *)(param_2 + 0x44) = local_60;
          *(undefined8 *)(param_2 + 0x3c) = local_68;
          *(ulong *)(param_2 + 0x34) = local_70;
          *(undefined8 *)(param_2 + 0x2c) = local_78;
          *(ulong *)(param_2 + 0x24) = local_80;
          *(undefined8 *)(param_2 + 0x1c) = local_88;
        }
        else {
          local_c8 = 0x3f800000;
          local_c0 = local_c0 & 0xffffffff00000000;
          local_98 = 0;
          local_90 = local_90 & 0xffffffff00000000;
          uVar11 = ___sincosf_stret((*(float *)(param_2 + 0x18c) * fVar14 +
                                    (*(float *)(param_2 + 0x19c) - *(float *)(param_2 + 400))) *
                                    0.017453292);
          fVar13 = (float)((ulong)uVar11 >> 0x20);
          fVar14 = (float)uVar11;
          fVar12 = fVar13 * 0.0;
          local_b0 = CONCAT44(fVar13,fVar12 + fVar14);
          fVar10 = fVar14 * 0.0;
          local_b8 = CONCAT44(fVar13 + fVar10,fVar12 + fVar10);
          local_a8 = CONCAT44(fVar12 - fVar14,fVar12 - fVar10);
          local_a0 = CONCAT44(fVar13,fVar13 - fVar10);
          FUN_1008e1484(&local_88,param_2 + 0xdc,&local_c8);
          local_90 = local_50;
          local_98 = local_58;
          local_a0 = local_60;
          local_a8 = local_68;
          local_b0 = local_70;
          local_b8 = local_78;
          local_c0 = local_80;
          local_c8 = local_88;
          local_108 = 0x3f800000;
          local_100 = (ulong)local_100._4_4_ << 0x20;
          local_d8 = 0;
          local_d0 = (ulong)local_d0._4_4_ << 0x20;
          uVar11 = ___sincosf_stret((*(float *)(param_2 + 0x18c) * local_48 +
                                    (*(float *)(param_2 + 0x19c) - *(float *)(param_2 + 400))) *
                                    0.017453292);
          fVar10 = (float)((ulong)uVar11 >> 0x20);
          fVar14 = (float)uVar11;
          fVar13 = fVar10 * 0.0;
          fVar12 = fVar14 * 0.0;
          local_f0 = CONCAT44(fVar10,fVar13 + fVar14);
          local_f8 = CONCAT44(fVar10 + fVar12,fVar13 + fVar12);
          local_e8 = CONCAT44(fVar13 - fVar14,fVar13 - fVar12);
          local_e0 = CONCAT44(fVar10,fVar10 - fVar12);
          FUN_1008e1484(&local_88,param_2 + 0x11c,&local_108);
          local_d0 = local_50;
          uVar7 = local_d0;
          local_d8 = local_58;
          local_e0 = local_60;
          uVar6 = local_e0;
          local_e8 = local_68;
          local_f0 = local_70;
          uVar5 = local_f0;
          local_f8 = local_78;
          local_100 = local_80;
          uVar4 = local_100;
          local_108 = local_88;
          fVar14 = 1.0 - local_48;
          local_58 = CONCAT44((float)((ulong)local_58 >> 0x20) * fVar14 +
                              (float)((ulong)local_98 >> 0x20) * local_48,
                              (float)local_58 * fVar14 + (float)local_98 * local_48);
          local_d0._0_4_ = (float)local_50;
          local_50 = (ulong)(uint)((float)local_d0 * fVar14 + (float)local_90 * local_48);
          local_88 = CONCAT44((float)((ulong)local_88 >> 0x20) * fVar14 +
                              (float)((ulong)local_c8 >> 0x20) * local_48,
                              (float)local_88 * fVar14 + (float)local_c8 * local_48);
          local_100._0_4_ = (float)local_80;
          local_80 = (ulong)(uint)((float)local_100 * fVar14 + (float)local_c0 * local_48);
          local_78 = CONCAT44((float)((ulong)local_78 >> 0x20) * fVar14 +
                              (float)((ulong)local_b8 >> 0x20) * local_48,
                              (float)local_78 * fVar14 + (float)local_b8 * local_48);
          local_f0._0_4_ = (float)local_70;
          local_70 = (ulong)(uint)((float)local_f0 * fVar14 + (float)local_b0 * local_48);
          local_68 = CONCAT44((float)((ulong)local_68 >> 0x20) * fVar14 +
                              (float)((ulong)local_a8 >> 0x20) * local_48,
                              (float)local_68 * fVar14 + (float)local_a8 * local_48);
          local_e0._0_4_ = (float)local_60;
          local_60 = (ulong)(uint)(fVar14 * (float)local_e0 + (float)local_a0 * local_48);
          local_100 = uVar4;
          local_f0 = uVar5;
          local_e0 = uVar6;
          local_d0 = uVar7;
          FUN_100994f1a(&local_88);
          *(ulong *)(param_2 + 0x54) = local_50;
          *(undefined8 *)(param_2 + 0x4c) = local_58;
          *(ulong *)(param_2 + 0x44) = local_60;
          *(undefined8 *)(param_2 + 0x3c) = local_68;
          *(ulong *)(param_2 + 0x34) = local_70;
          *(undefined8 *)(param_2 + 0x2c) = local_78;
          *(ulong *)(param_2 + 0x24) = local_80;
          *(undefined8 *)(param_2 + 0x1c) = local_88;
          *(float *)(param_2 + 0x198) =
               *(float *)(param_2 + 0x18c) * local_48 + *(float *)(param_2 + 0x19c);
        }
        plVar2 = *(long **)(param_2 + 0x268);
        fVar14 = local_48;
        if (plVar2 != (long *)0x0) {
          (**(code **)(*plVar2 + 0xd0))(plVar2,param_2 + 0x1c,param_2 + 0x15c);
          fVar14 = local_48;
        }
      }
    }
  }
  *(float *)(param_2 + 0x188) = fVar14;
LAB_100a218bd:
  lVar8 = *(long *)(param_2 + 0x268);
  if (lVar8 != 0) {
    if (*(long *)(lVar8 + 0x1a8) != 0) {
      uVar11 = *(undefined8 *)(lVar8 + 0x98);
      *(undefined8 *)(param_2 + 0x54) = *(undefined8 *)(lVar8 + 0xa0);
      *(undefined8 *)(param_2 + 0x4c) = uVar11;
    }
    if (-1 < *(int *)(param_2 + 0x2b0)) {
      FUN_100aad6ee(*(int *)(param_2 + 0x2b0),lVar8 + 0x98);
    }
  }
  if (bVar3) {
    _DAT_10145d638 = (long)*(int *)(param_2 + 0xc);
    lVar8 = (long)*(int *)(param_2 + 0x1b8) * 0x118;
    if (0 < *(int *)(DAT_1028261f8 + 0x100 + lVar8)) {
      piVar1 = (int *)(DAT_1028261f8 + 0x100 + lVar8);
      lVar9 = 0;
      lVar8 = 0;
      do {
        FUN_100ae6ea2(*(long *)(piVar1 + 2) + lVar9,0xffffffd2);
        lVar8 = lVar8 + 1;
        lVar9 = lVar9 + 0xc0;
      } while (lVar8 < *piVar1);
    }
  }
  return;
}

