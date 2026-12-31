// hkpTriSampledHeightFieldBvTreeShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  Linux 0x1220aa0

/* hkpTriSampledHeightFieldBvTreeShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&)
   const */

void __thiscall
hkpTriSampledHeightFieldBvTreeShape::castRay
          (hkpTriSampledHeightFieldBvTreeShape *this,hkpShapeRayCastInput *param_1,
          hkpShapeRayCastOutput *param_2)

{
  long *plVar1;
  
  plVar1 = (long *)hkpTriSampledHeightFieldCollection::getHeightFieldShape
                             (*(hkpTriSampledHeightFieldCollection **)(this + 0x28));
  (**(code **)(*plVar1 + 0x38))(plVar1,param_1,param_2);
  return;
}

