// hkpTriSampledHeightFieldBvTreeShape::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&, hkpRayHitCollector&) const  Linux 0x1220a50

/* hkpTriSampledHeightFieldBvTreeShape::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody
   const&, hkpRayHitCollector&) const */

void __thiscall
hkpTriSampledHeightFieldBvTreeShape::castRayWithCollector
          (hkpTriSampledHeightFieldBvTreeShape *this,hkpShapeRayCastInput *param_1,
          hkpCdBody *param_2,hkpRayHitCollector *param_3)

{
  long *plVar1;
  
  plVar1 = (long *)hkpTriSampledHeightFieldCollection::getHeightFieldShape
                             (*(hkpTriSampledHeightFieldCollection **)(this + 0x28));
                    /* WARNING: Could not recover jumptable at 0x01220a9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x40))(plVar1,param_1,param_2,param_3,*(code **)(*plVar1 + 0x40));
  return;
}

