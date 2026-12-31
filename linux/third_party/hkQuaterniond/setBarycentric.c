// hkQuaterniond::setBarycentric(hkQuaterniond const*, hkVector4d const&)  Linux 0x1396e40

/* hkQuaterniond::setBarycentric(hkQuaterniond const*, hkVector4d const&) */

void __thiscall
hkQuaterniond::setBarycentric(hkQuaterniond *this,hkQuaterniond *param_1,hkVector4d *param_2)

{
  byte bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  double dVar4;
  double dVar5;
  undefined4 in_EAX;
  int iVar6;
  hkQuaterniond *phVar7;
  hkQuaterniond *phVar8;
  uint uVar9;
  double dVar10;
  ulong uVar11;
  double dVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  double dVar16;
  ulong uVar17;
  double dVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined4 uVar21;
  double dVar22;
  double dVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  double dVar26;
  hkSimdDouble64 local_c0 [16];
  ulong local_b0;
  ulong uStack_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  double local_70;
  double dStack_68;
  double local_60;
  double dStack_58;
  double local_50;
  double dStack_48;
  undefined4 local_40;
  uint uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  double local_30;
  double dStack_28;
  
  dVar16 = *(double *)param_2;
  dVar26 = *(double *)(param_2 + 8);
  dVar4 = *(double *)(param_2 + 0x10);
  dVar5 = *(double *)(param_2 + 0x18);
  dVar12 = dVar26 + dVar4;
  dVar18 = dVar4 + dVar16;
  uVar21 = (undefined4)((ulong)dVar18 >> 0x20);
  dVar22 = dVar16 + dVar26;
  dVar23 = dVar5 + dVar5;
  auVar14._8_4_ = SUB84(dVar18,0);
  auVar14._0_8_ = dVar12;
  auVar14._12_4_ = uVar21;
  auVar19._0_8_ = ABS(dVar12);
  auVar19._8_8_ = ABS(auVar14._8_8_);
  auVar13._8_8_ = auVar19._0_8_;
  auVar13._0_8_ = auVar19._8_8_;
  auVar14 = maxpd(auVar13,auVar19);
  auVar24._0_8_ = ABS(dVar22);
  auVar24._8_8_ = ABS(dVar23);
  auVar14 = maxpd(auVar14,auVar24);
  dVar10 = auVar14._0_8_;
  auVar20._8_4_ = 0xffffffff;
  auVar20._0_8_ = 0xffffffffffffffff;
  auVar20._12_4_ = 0xffffffff;
  auVar15._8_8_ = 0;
  auVar15._0_8_ = -(ulong)(dVar10 <= auVar24._0_8_);
  iVar6 = movmskpd(in_EAX,auVar15);
  auVar25._8_8_ = -(ulong)(dVar10 <= auVar19._8_8_) & auVar20._8_8_;
  auVar25._0_8_ = -(ulong)(dVar10 <= auVar19._0_8_);
  uVar9 = movmskpd((int)param_2,auVar25);
  bVar1 = hkVector4Comparison_maskToLastIndex[(int)(iVar6 << 2 | uVar9)];
  uVar9 = 1 << (bVar1 & 0x1f) & 3;
  if (bVar1 == 2) {
    local_c0._8_4_ = SUB84(dVar22,0);
    local_c0._0_8_ = dVar22;
    local_c0._12_4_ = (int)((ulong)dVar22 >> 0x20);
    goto LAB_01396f56;
  }
  if (bVar1 == 3) {
    local_c0._8_4_ = SUB84(dVar23,0);
    local_c0._0_8_ = dVar23;
    local_c0._12_4_ = (int)((ulong)dVar23 >> 0x20);
    dVar22 = dVar23;
LAB_013971ae:
    dVar26 = dVar5;
  }
  else {
    if (bVar1 == 1) {
      local_c0._8_4_ = SUB84(dVar18,0);
      local_c0._0_8_ = dVar18;
      local_c0._12_4_ = uVar21;
      dVar22 = dVar18;
    }
    else {
      local_c0._8_4_ = SUB84(dVar12,0);
      local_c0._0_8_ = dVar12;
      local_c0._12_4_ = (int)((ulong)dVar12 >> 0x20);
      dVar22 = dVar12;
      if (bVar1 == 2) goto LAB_01396f56;
      if (bVar1 == 3) goto LAB_013971ae;
      if (bVar1 != 1) {
        dVar26 = dVar4;
        goto LAB_01396f56;
      }
    }
    dVar26 = dVar16;
  }
LAB_01396f56:
  auVar2._8_4_ = SUB84(dVar22,0);
  auVar2._0_8_ = dVar22;
  auVar2._12_4_ = (int)((ulong)dVar22 >> 0x20);
  auVar3._4_4_ = (float)dVar22;
  auVar3._0_4_ = (float)dVar22;
  auVar3._8_8_ = 0;
  auVar14 = rcpps(auVar25,auVar3);
  phVar7 = param_1 + (ulong)bVar1 * 0x20;
  phVar8 = param_1 + (long)(int)uVar9 * 0x20;
  dVar12 = *(double *)(phVar7 + 0x10);
  dVar18 = *(double *)(phVar7 + 0x18);
  local_b0 = -(ulong)((double)0x3cb0000000000000 < ABS(dVar22)) &
             (ulong)((double)(((float)0x40000000 - (float)dVar22 * auVar14._0_4_) * auVar14._0_4_) *
                    dVar26);
  uStack_a8 = -(ulong)((double)0x3cb0000000000000 < ABS(auVar2._8_8_)) &
              (ulong)((double)(((float)0x40000000 - (float)dVar22 * auVar14._4_4_) * auVar14._4_4_)
                     * dVar26);
  auVar14 = *(undefined1 (*) [16])phVar7;
  local_a0 = *(double *)phVar8;
  dStack_98 = *(double *)(phVar8 + 8);
  local_90 = *(double *)(phVar8 + 0x10);
  dStack_88 = *(double *)(phVar8 + 0x18);
  phVar8 = param_1 + (long)(int)(1 << (sbyte)uVar9 & 3) * 0x20;
  local_80 = *(double *)phVar8;
  dStack_78 = *(double *)(phVar8 + 8);
  dVar22 = local_a0 * *(double *)phVar7 + local_90 * dVar12;
  dVar16 = dStack_98 * *(double *)(phVar7 + 8) + dStack_88 * dVar18;
  local_70 = *(double *)(phVar8 + 0x10);
  dStack_68 = *(double *)(phVar8 + 0x18);
  uVar11 = (ulong)(dVar16 + dVar22) & 0x8000000000000000;
  uVar17 = (ulong)(dVar22 + dVar16) & 0x8000000000000000;
  local_60 = (double)((ulong)*(double *)phVar7 ^ uVar11);
  dStack_58 = (double)((ulong)*(double *)(phVar7 + 8) ^ uVar17);
  local_50 = (double)(uVar11 ^ (ulong)dVar12);
  dStack_48 = (double)(uVar17 ^ (ulong)dVar18);
  setSlerp((hkQuaterniond *)&local_60,(hkQuaterniond *)&local_60,(hkQuaterniond *)&local_a0,local_c0
          );
  dVar22 = local_80 * auVar14._0_8_ + local_70 * dVar12;
  dVar16 = dStack_78 * auVar14._8_8_ + dStack_68 * dVar18;
  uVar11 = (ulong)(dVar16 + dVar22) & 0x8000000000000000;
  uVar17 = (ulong)(dVar22 + dVar16) & 0x8000000000000000;
  uStack_3c = auVar14._4_4_ ^ (uint)(uVar11 >> 0x20);
  local_40 = auVar14._0_4_;
  uStack_34 = auVar14._12_4_ ^ (uint)(uVar17 >> 0x20);
  uStack_38 = auVar14._8_4_;
  local_30 = (double)(uVar11 ^ (ulong)dVar12);
  dStack_28 = (double)(uVar17 ^ (ulong)dVar18);
  setSlerp((hkQuaterniond *)&local_40,(hkQuaterniond *)&local_40,(hkQuaterniond *)&local_80,local_c0
          );
  dVar12 = (double)CONCAT44(uStack_3c,local_40) * local_60 + local_30 * local_50;
  dVar18 = (double)CONCAT44(uStack_34,uStack_38) * dStack_58 + dStack_28 * dStack_48;
  uVar11 = (ulong)(dVar18 + dVar12) & 0x8000000000000000;
  uVar17 = (ulong)(dVar12 + dVar18) & 0x8000000000000000;
  local_60 = (double)((ulong)local_60 ^ uVar11);
  dStack_58 = (double)((ulong)dStack_58 ^ uVar17);
  local_50 = (double)(uVar11 ^ (ulong)local_50);
  dStack_48 = (double)(uVar17 ^ (ulong)dStack_48);
  setSlerp(this,(hkQuaterniond *)&local_60,(hkQuaterniond *)&local_40,(hkSimdDouble64 *)&local_b0);
  return;
}

