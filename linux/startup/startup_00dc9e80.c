// _INIT_566  Linux 0xdc9e80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_566(void)

{
  _DAT_020af2e8 = hkxSplineControlTypeEnum;
  _DAT_020af310 = hkxSplineControlTypeEnum;
  hkClass::hkClass((hkClass *)hkxSplineControlPointClass,"hkxSplineControlPoint",(hkClass *)0x0,0x40
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_020af260,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkxSplineControlPointTypeInfo = "hkxSplineControlPoint";
  DAT_0488e028 = "!hkxSpline::ControlPoint";
  DAT_0488e038 = FUN_01343430;
  DAT_0488e030 = 0;
  DAT_0488e040 = 0;
  DAT_0488e048 = 0x40;
  hkClass::hkClass((hkClass *)hkxSplineClass,"hkxSpline",(hkClass *)hkReferencedObjectClass,0x28,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ControlType_01969a00,1,
                   (hkClassMember *)&PTR_s_controlPoints_019d5140,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkxSplineTypeInfo = "hkxSpline";
  DAT_0488df88 = "!hkxSpline";
  DAT_0488df90 = FUN_01343440;
  DAT_0488df98 = FUN_01343450;
  DAT_0488dfa8 = 0x28;
  DAT_0488dfa0 = &PTR__hkxSpline_019d50f0;
  return;
}

