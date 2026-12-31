// Agent::agent_is_visible(int, rglBody_part*)  macOS 0x100a73400

bool FUN_100a73400(long param_1,uint param_2,long param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  float extraout_XMM0_Dc;
  float fVar11;
  float extraout_XMM0_Dd;
  float fVar12;
  float fVar13;
  float fVar14;
  two_doubles tVar15;
  undefined **local_160;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 local_148;
  undefined4 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined4 local_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined8 local_110;
  ulong local_108;
  double local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  ulong local_e8;
  double local_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined1 local_a8 [8];
  float fStack_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  long local_88;
  undefined8 uStack_80;
  float local_70;
  float fStack_6c;
  float local_68;
  undefined4 uStack_64;
  undefined8 local_60;
  ulong local_58;
  int local_4c;
  double local_48;
  undefined8 local_40;
  float local_34;
  
  lVar5 = *(long *)(DAT_1018450c8[5] + (ulong)(param_2 >> 4) * 8);
  lVar7 = (ulong)(param_2 & 0xf) * 0x94a0;
  fVar13 = *(float *)(lVar5 + 0x48 + lVar7) - *(float *)(param_1 + 0x48);
  fVar9 = *(float *)(lVar5 + 0x44 + lVar7) - *(float *)(param_1 + 0x44);
  fVar10 = *(float *)(lVar5 + 0x4c + lVar7) - *(float *)(param_1 + 0x4c);
  if (((90000.0 < fVar10 * fVar10 + fVar13 * fVar13 + fVar9 * fVar9) ||
      (lVar4 = *(long *)(param_1 + 0xa38), lVar4 == 0)) || (*(long *)(lVar5 + 0xa38 + lVar7) == 0))
  {
LAB_100a73821:
    bVar8 = false;
  }
  else {
    lVar1 = *(long *)(lVar4 + 0x338);
    local_88 = param_3;
    if (*(char *)(lVar1 + 0x8c) == '\0') {
      FUN_1008e1a3c(lVar1);
      lVar4 = *(long *)(param_1 + 0xa38);
    }
    lVar2 = local_88;
    lVar1 = *(long *)(lVar1 + 8);
    fVar9 = (float)*(undefined8 *)(lVar1 + 0x1540) + (float)*(undefined8 *)(lVar1 + 0x1520) * 0.2;
    fVar10 = (float)((ulong)*(undefined8 *)(lVar1 + 0x1540) >> 0x20) +
             (float)((ulong)*(undefined8 *)(lVar1 + 0x1520) >> 0x20) * 0.2;
    fVar13 = *(float *)(lVar1 + 0x1528) * 0.2 + *(float *)(lVar1 + 0x1548);
    local_98 = (float)*(undefined8 *)(lVar4 + 0x98) +
               fVar13 * (float)*(undefined8 *)(lVar4 + 0x88) +
               (float)*(undefined8 *)(lVar4 + 0x78) * fVar10 +
               fVar9 * (float)*(undefined8 *)(lVar4 + 0x68);
    fStack_94 = (float)((ulong)*(undefined8 *)(lVar4 + 0x98) >> 0x20) +
                fVar13 * (float)((ulong)*(undefined8 *)(lVar4 + 0x88) >> 0x20) +
                (float)((ulong)*(undefined8 *)(lVar4 + 0x78) >> 0x20) * fVar10 +
                fVar9 * (float)((ulong)*(undefined8 *)(lVar4 + 0x68) >> 0x20);
    fStack_90 = 0.0;
    fStack_8c = 0.0;
    fVar9 = fVar13 * *(float *)(lVar4 + 0x90) +
            *(float *)(lVar4 + 0x80) * fVar10 + *(float *)(lVar4 + 0x70) * fVar9 +
            *(float *)(lVar4 + 0xa0);
    local_60 = CONCAT44(fStack_94,local_98);
    _local_a8 = ZEXT416((uint)fVar9);
    local_58 = (ulong)(uint)fVar9;
    fVar9 = *(float *)(lVar1 + 0x1530);
    fVar10 = *(float *)(lVar1 + 0x1534);
    fVar13 = *(float *)(lVar1 + 0x1538);
    local_70 = fVar13 * (float)*(undefined8 *)(lVar4 + 0x88) +
               fVar10 * (float)*(undefined8 *)(lVar4 + 0x78) +
               fVar9 * (float)*(undefined8 *)(lVar4 + 0x68);
    fVar14 = fVar13 * (float)((ulong)*(undefined8 *)(lVar4 + 0x88) >> 0x20) +
             fVar10 * (float)((ulong)*(undefined8 *)(lVar4 + 0x78) >> 0x20) +
             fVar9 * (float)((ulong)*(undefined8 *)(lVar4 + 0x68) >> 0x20);
    fVar9 = fVar13 * *(float *)(lVar4 + 0x90) +
            fVar10 * *(float *)(lVar4 + 0x80) + fVar9 * *(float *)(lVar4 + 0x70);
    uStack_64 = 0;
    local_68 = SQRT(fVar9 * fVar9 + local_70 * local_70 + fVar14 * fVar14);
    local_34 = 0.0;
    if (local_68 <= 1e-10) {
      fStack_6c = 1.0;
      fVar9 = 0.0;
      local_70 = 0.0;
      fVar14 = 0.0;
      local_68 = 0.0;
    }
    else {
      local_68 = 1.0 / local_68;
      local_70 = local_70 * local_68;
      fStack_6c = fVar14 * local_68;
      local_68 = fVar9 * local_68;
    }
    local_88 = CONCAT44(fVar14,local_70);
    uStack_80 = 0;
    local_c8 = CONCAT44(fVar9,fStack_6c);
    uStack_c0 = 0;
    local_b8 = CONCAT44(fVar9,local_68);
    uStack_b0 = 0;
    lVar5 = *(long *)(lVar5 + 0xa38 + lVar7);
    tVar15 = FUN_1008e15d6((undefined8 *)(lVar5 + 0x68),
                           (float *)(*(long *)(*(long *)(lVar5 + 0x338) + 8) + 0x1540));
    local_48 = tVar15.low;
    fVar14 = tVar15.high._0_4_ + 0.2;
    local_40 = CONCAT44(tVar15.high._4_4_,fVar14);
    fVar9 = tVar15.low._0_4_ - local_98;
    fVar10 = tVar15.low._4_4_ - fStack_94;
    fVar14 = fVar14 - (float)local_a8._0_4_;
    fVar13 = SQRT(fVar14 * fVar14 + fVar10 * fVar10 + fVar9 * fVar9);
    if (fVar13 <= 1e-10) {
      fVar9 = 0.0;
      fVar10 = 1.0;
      fVar11 = 0.0;
      fVar12 = 0.0;
    }
    else {
      local_34 = 1.0 / fVar13;
      fVar9 = fVar9 * local_34;
      fVar10 = fVar10 * local_34;
      fVar11 = (extraout_XMM0_Dc - fStack_90) * 0.0;
      fVar12 = (extraout_XMM0_Dd - fStack_8c) * 0.0;
      local_34 = fVar14 * local_34;
    }
    if (lVar2 != 0) {
      local_a8._4_4_ = fVar10;
      local_a8._0_4_ = fVar9;
      fStack_a0 = fVar11;
      fStack_9c = fVar12;
      local_158 = 0xffffffff;
      uStack_154 = 8;
      uStack_150 = 0xffffffff;
      uStack_14c = 100000000;
      local_148 = 0xfa0a1f0005f5e100;
      local_140 = 0xfa0a1f00;
      local_120 = 0;
      local_118 = 0;
      local_128 = 0;
      local_130 = 0;
      local_138 = 0;
      local_160 = &PTR_FUN_1012c2418;
      local_d0 = 0x3c23d70a;
      local_f0 = local_60;
      local_e8 = local_58;
      local_d8 = local_40;
      local_108 = local_58;
      local_110 = local_60;
      local_f8 = local_40;
      local_4c = 0;
      local_100 = local_48;
      local_e0 = local_48;
      local_98 = fVar13;
      FUN_100aab7c6(&local_160,lVar2,0,0);
      fVar9 = (float)local_a8._0_4_;
      fVar10 = (float)local_a8._4_4_;
      fVar13 = local_98;
      if (local_4c != 0) goto LAB_100a73821;
    }
    if (2.0 <= fVar13) {
      if (local_34 * (float)local_b8 + fVar10 * (float)local_c8 + (float)local_88 * fVar9 <= -0.3)
      goto LAB_100a73821;
    }
    iVar3 = FUN_1008ffb32(0x43c80000,*DAT_1018450c8,&local_60,&local_48,&DAT_103886c60);
    bVar8 = iVar3 != 0;
    if (0 < (long)*(int *)(param_1 + 0x8fe0)) {
      puVar6 = (undefined8 *)(param_1 + 0x8c90);
      lVar5 = 0;
      do {
        if (*(uint *)((long)puVar6 + -0x1c) == param_2) {
          if ((int)lVar5 == -1) {
            return bVar8;
          }
          *puVar6 = DAT_103886c60;
          return bVar8;
        }
        lVar5 = lVar5 + 1;
        puVar6 = puVar6 + 7;
      } while (lVar5 < *(int *)(param_1 + 0x8fe0));
    }
  }
  return bVar8;
}

