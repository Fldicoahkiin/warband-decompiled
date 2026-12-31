// hkpSampledHeightFieldShape::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&, hkpRayHitCollector&) const  Linux 0x1212910

/* hkpSampledHeightFieldShape::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&,
   hkpRayHitCollector&) const */

void __thiscall
hkpSampledHeightFieldShape::castRayWithCollector
          (hkpSampledHeightFieldShape *this,hkpShapeRayCastInput *param_1,hkpCdBody *param_2,
          hkpRayHitCollector *param_3)

{
  code *pcVar1;
  undefined **local_28;
  undefined4 local_20;
  hkpRayHitCollector *local_18;
  
  local_20 = *(undefined4 *)(param_3 + 8);
  local_28 = &PTR_FUN_01962b30;
  pcVar1 = s_rayCastFunc;
  if (((ulong)s_rayCastFunc & 1) != 0) {
    pcVar1 = *(code **)(s_rayCastFunc + *(long *)(this + DAT_04875248) + -1);
  }
  local_18 = param_3;
  (*pcVar1)(this + DAT_04875248,param_1,param_2,&local_28);
  return;
}

