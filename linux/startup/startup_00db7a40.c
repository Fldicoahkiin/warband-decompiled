// _INIT_314  Linux 0xdb7a40

void _INIT_314(void)

{
  hkClass::hkClass((hkClass *)hkpConvexShapeClass,"hkpConvexShape",(hkClass *)hkpSphereRepShapeClass
                   ,0x20,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_WeldResult_01961d20,1,
                   (hkClassMember *)&hkpConvexShape::Members,1,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkpConvexTransformShapeBaseClass,"hkpConvexTransformShapeBase",
                   (hkClass *)hkpConvexShapeClass,0x38,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkpConvexTransformShapeBase::Members,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  return;
}

