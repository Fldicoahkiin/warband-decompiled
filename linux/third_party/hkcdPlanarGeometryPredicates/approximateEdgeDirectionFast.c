// hkcdPlanarGeometryPredicates::approximateEdgeDirectionFast(hkcdPlanarGeometryPrimitives::Plane const&, hkcdPlanarGeometryPrimitives::Plane const&, hkIntVector&)  Linux 0x1140fb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* hkcdPlanarGeometryPredicates::approximateEdgeDirectionFast(hkcdPlanarGeometryPrimitives::Plane
   const&, hkcdPlanarGeometryPrimitives::Plane const&, hkIntVector&) */

void __thiscall
hkcdPlanarGeometryPredicates::approximateEdgeDirectionFast
          (hkcdPlanarGeometryPredicates *this,Plane *param_1,Plane *param_2,hkIntVector *param_3)

{
  char cVar1;
  undefined4 in_EAX;
  int iVar2;
  uint uVar3;
  double dVar4;
  ulong uVar5;
  uint uVar12;
  uint uVar13;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  uint uVar14;
  double dVar15;
  double dVar18;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  double dVar19;
  ulong uVar20;
  double dVar21;
  undefined1 auVar22 [16];
  
  dVar15 = *(double *)(param_1 + 0x28) * *(double *)(this + 0x20) -
           *(double *)(this + 0x28) * *(double *)(param_1 + 0x20);
  dVar18 = *(double *)(param_1 + 0x30) * *(double *)(this + 0x28) -
           *(double *)(this + 0x30) * *(double *)(param_1 + 0x28);
  auVar11._0_8_ =
       *(double *)(param_1 + 0x20) * *(double *)(this + 0x30) -
       *(double *)(this + 0x20) * *(double *)(param_1 + 0x30);
  auVar10._8_8_ =
       *(double *)(param_1 + 0x38) * *(double *)(this + 0x38) -
       *(double *)(this + 0x38) * *(double *)(param_1 + 0x38);
  auVar16._0_8_ = ABS(dVar18);
  auVar16._8_8_ = ABS(auVar11._0_8_);
  auVar6._8_8_ = auVar16._0_8_;
  auVar6._0_8_ = auVar16._8_8_;
  auVar7 = maxpd(auVar6,auVar16);
  auVar22._0_8_ = ABS(dVar15);
  auVar22._8_8_ = ABS(auVar10._8_8_);
  auVar7 = maxpd(auVar7,auVar22);
  dVar4 = auVar7._0_8_;
  auVar17._8_4_ = 0xffffffff;
  auVar17._0_8_ = 0xffffffffffffffff;
  auVar17._12_4_ = 0xffffffff;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = -(ulong)(dVar4 <= auVar22._0_8_);
  iVar2 = movmskpd(in_EAX,auVar8);
  auVar9._8_8_ = dVar15;
  auVar9._0_8_ = dVar15;
  auVar7._8_8_ = -(ulong)(dVar4 <= auVar16._8_8_) & auVar17._8_8_;
  auVar7._0_8_ = -(ulong)(dVar4 <= auVar16._0_8_);
  uVar3 = movmskpd((int)param_3,auVar7);
  cVar1 = hkVector4Comparison_maskToLastIndex[(int)(iVar2 << 2 | uVar3)];
  if (((cVar1 != '\x02') && (auVar10._0_8_ = auVar10._8_8_, auVar9 = auVar10, cVar1 != '\x03')) &&
     (auVar11._8_8_ = auVar11._0_8_, auVar9 = auVar11, cVar1 != '\x01')) {
    auVar9._8_8_ = dVar18;
    auVar9._0_8_ = dVar18;
  }
  auVar7 = divpd(_DAT_01448b00,auVar9);
  dVar19 = dVar15 * auVar7._0_8_ + (double)0x3fe0000000000000;
  dVar21 = auVar10._8_8_ * auVar7._8_8_ + (double)0x3fe0000000000000;
  dVar4 = auVar7._0_8_ * dVar18 + (double)0x3fe0000000000000;
  dVar15 = auVar7._8_8_ * auVar11._0_8_ + (double)0x3fe0000000000000;
  uVar20 = CONCAT44((int)dVar21,(int)dVar19) ^
           CONCAT44(-(uint)((double)0x41e0000000000000 <= dVar21),
                    -(uint)((double)0x41e0000000000000 <= dVar19));
  uVar5 = CONCAT44((int)dVar15,(int)dVar4) ^
          CONCAT44(-(uint)((double)0x41e0000000000000 <= dVar15),
                   -(uint)((double)0x41e0000000000000 <= dVar4));
  uVar3 = (uint)uVar5;
  uVar12 = (uint)(uVar5 >> 0x20);
  uVar13 = (uint)uVar20;
  uVar14 = (uint)(uVar20 >> 0x20);
  *(uint *)param_2 = (uVar3 >> 2) + (uVar3 >> 1 & 1);
  *(uint *)(param_2 + 4) = (uVar12 >> 2) + (uVar12 >> 1 & 1);
  *(uint *)(param_2 + 8) = (uVar13 >> 2) + (uVar13 >> 1 & 1);
  *(uint *)(param_2 + 0xc) = (uVar14 >> 2) + (uVar14 >> 1 & 1);
  return;
}

