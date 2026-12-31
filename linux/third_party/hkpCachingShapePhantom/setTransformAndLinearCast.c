// hkpCachingShapePhantom::setTransformAndLinearCast(hkTransformf const&, hkpLinearCastInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  Linux 0x12836b0

/* hkpCachingShapePhantom::setTransformAndLinearCast(hkTransformf const&, hkpLinearCastInput const&,
   hkpCdPointCollector&, hkpCdPointCollector*) */

void __thiscall
hkpCachingShapePhantom::setTransformAndLinearCast
          (hkpCachingShapePhantom *this,hkTransformf *param_1,hkpLinearCastInput *param_2,
          hkpCdPointCollector *param_3,hkpCdPointCollector *param_4)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0xf0) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0xf8) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x100) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x108) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(this + 0x110) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(this + 0x118) = uVar1;
  setPositionAndLinearCast(this,(hkVector4f *)(param_1 + 0x30),param_2,param_3,param_4);
  return;
}

