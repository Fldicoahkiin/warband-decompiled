// hkcdPlanarGeometryPredicates::approximateIntersectionFast(hkcdPlanarGeometryPrimitives::Plane const (&) [3], hkVector4d&)  Linux 0x1135e70

/* hkcdPlanarGeometryPredicates::approximateIntersectionFast(hkcdPlanarGeometryPrimitives::Plane
   const (&) [3], hkVector4d&) */

void hkcdPlanarGeometryPredicates::approximateIntersectionFast(Plane *param_1,hkVector4d *param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_EDX;
  int iVar5;
  undefined8 local_e0;
  undefined8 uStack_d8;
  double local_d0;
  double dStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  double local_b0;
  double dStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  double local_90;
  double dStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  double local_40;
  double dStack_38;
  double local_30;
  undefined8 uStack_28;
  
  computeIntersectionDeterminants
            ((hkVector4d *)(param_1 + 0x20),(hkVector4d *)(param_1 + 0x60),
             (hkVector4d *)(param_1 + 0xa0),(Vector *)&local_60);
  local_e0 = local_60;
  uStack_d8 = local_60;
  local_c0 = uStack_58;
  uStack_b8 = uStack_58;
  local_b0 = dStack_38;
  dStack_a8 = dStack_38;
  local_d0 = local_40;
  dStack_c8 = local_40;
  local_a0 = local_50;
  uStack_98 = local_50;
  local_80 = uStack_48;
  uStack_78 = uStack_48;
  local_90 = local_30;
  dStack_88 = local_30;
  local_70 = uStack_28;
  uStack_68 = uStack_28;
  hkcdMathErrorBoundsCalculator::Scalar::setDiv
            ((Scalar *)&local_e0,(Scalar *)&local_e0,(Scalar *)&local_80);
  hkcdMathErrorBoundsCalculator::Scalar::setDiv
            ((Scalar *)&local_c0,(Scalar *)&local_c0,(Scalar *)&local_80);
  uVar3 = hkcdMathErrorBoundsCalculator::Scalar::setDiv
                    ((Scalar *)&local_a0,(Scalar *)&local_a0,(Scalar *)&local_80);
  auVar2._8_8_ = -(ulong)(local_b0 < 1.0);
  auVar2._0_8_ = -(ulong)(local_d0 < 1.0);
  iVar4 = movmskpd(uVar3,auVar2);
  auVar1._8_8_ = -(ulong)(local_90 < 1.0);
  auVar1._0_8_ = -(ulong)(local_90 < 1.0);
  iVar5 = movmskpd(extraout_EDX,auVar1);
  if (iVar5 == 0 && iVar4 == 0) {
    FUN_01128900(param_1,param_2);
    return;
  }
  *(undefined8 *)param_2 = local_e0;
  *(undefined8 *)(param_2 + 8) = local_c0;
  *(undefined8 *)(param_2 + 0x10) = local_a0;
  *(undefined8 *)(param_2 + 0x18) = local_a0;
  return;
}

