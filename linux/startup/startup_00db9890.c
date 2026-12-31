// _INIT_339  Linux 0xdb9890

void _INIT_339(void)

{
  long in_FS_OFFSET;
  undefined8 local_48 [7];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpMultiRayShapeRayClass,"hkpMultiRayShapeRay",(hkClass *)0x0,0x20,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_start_01428802_0xb_01962980,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpMultiRayShapeRayTypeInfo = "hkpMultiRayShapeRay";
  DAT_04874de8 = "!hkpMultiRayShape::Ray";
  DAT_04874df8 = FUN_0120ccb0;
  DAT_04874df0 = 0;
  DAT_04874e00 = 0;
  DAT_04874e08 = 0x20;
  hkClass::hkClass((hkClass *)hkpMultiRayShapeClass,"hkpMultiRayShape",(hkClass *)hkpShapeClass,0x30
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkpMultiRayShape::Members,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpMultiRayShape::hkpMultiRayShape((hkpMultiRayShape *)local_48,0);
  hkpMultiRayShapeTypeInfo = "hkpMultiRayShape";
  DAT_04874d48 = "!hkpMultiRayShape";
  DAT_04874d50 = FUN_0120ccd0;
  DAT_04874d58 = FUN_0120ccc0;
  DAT_04874d68 = 0x30;
  DAT_04874d60 = local_48[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

