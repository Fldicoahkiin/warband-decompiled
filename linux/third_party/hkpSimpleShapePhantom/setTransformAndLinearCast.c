// hkpSimpleShapePhantom::setTransformAndLinearCast(hkTransformf const&, hkpLinearCastInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  Linux 0x12627b0

/* hkpSimpleShapePhantom::setTransformAndLinearCast(hkTransformf const&, hkpLinearCastInput const&,
   hkpCdPointCollector&, hkpCdPointCollector*) */

void hkpSimpleShapePhantom::setTransformAndLinearCast
               (hkTransformf *param_1,hkpLinearCastInput *param_2,hkpCdPointCollector *param_3,
               hkpCdPointCollector *param_4)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 0xf0) = *(undefined8 *)param_2;
  *(undefined8 *)(param_1 + 0xf8) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x100) = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 0x108) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x110) = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x118) = uVar1;
  setPositionAndLinearCast((hkVector4f *)param_1,param_2 + 0x30,param_3,param_4);
  return;
}

