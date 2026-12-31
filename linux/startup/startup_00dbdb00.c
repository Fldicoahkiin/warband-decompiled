// _INIT_381  Linux 0xdbdb00

void _INIT_381(void)

{
  hkClass::hkClass((hkClass *)hkpLinearParametricCurveClass,"hkpLinearParametricCurve",
                   (hkClass *)hkpParametricCurveClass,0x50,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_smoothingFactor_01964c20,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpLinearParametricCurveTypeInfo = "hkpLinearParametricCurve";
  DAT_048791e8 = "!hkpLinearParametricCurve";
  DAT_048791f0 = FUN_0123cc20;
  DAT_048791f8 = FUN_0123cc30;
  DAT_04879208 = 0x50;
  DAT_04879200 = &PTR__hkpLinearParametricCurve_019c72f0;
  return;
}

