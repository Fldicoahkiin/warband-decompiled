// hkpSampledHeightFieldShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  Linux 0x12128b0

/* hkpSampledHeightFieldShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const */

undefined1 __thiscall
hkpSampledHeightFieldShape::castRay
          (hkpSampledHeightFieldShape *this,hkpShapeRayCastInput *param_1,
          hkpShapeRayCastOutput *param_2)

{
  code *pcVar1;
  undefined **local_28;
  undefined4 local_20;
  undefined1 local_1c;
  hkpShapeRayCastOutput *local_18;
  
  local_20 = *(undefined4 *)(param_2 + 0x10);
  local_28 = &PTR_FUN_01962af0;
  local_1c = 0;
  pcVar1 = s_rayCastFunc;
  if (((ulong)s_rayCastFunc & 1) != 0) {
    pcVar1 = *(code **)(s_rayCastFunc + *(long *)(this + DAT_04875248) + -1);
  }
  local_18 = param_2;
  (*pcVar1)(this + DAT_04875248,param_1,0,&local_28);
  return local_1c;
}

