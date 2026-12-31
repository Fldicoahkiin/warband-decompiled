// _INIT_153  Linux 0x9e6a80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_153(void)

{
  long in_FS_OFFSET;
  undefined8 local_28 [3];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  _DAT_019dde18 = hkcdShapeDispatchTypeShapeDispatchTypeEnumEnum;
  _DAT_019dde68 = hkcdShapeInfoCodecTypeShapeInfoCodecTypeEnumEnum;
  hkClass::hkClass((hkClass *)hkcdShapeClass,"hkcdShape",(hkClass *)hkReferencedObjectClass,0x10,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_type_01426c92_7_019ddde0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkcdShape::hkcdShape((hkcdShape *)local_28,0);
  hkcdShapeTypeInfo = "hkcdShape";
  DAT_044ec0a8 = &DAT_01448201;
  DAT_044ec0b0 = FUN_01124d00;
  DAT_044ec0b8 = FUN_01124cc0;
  DAT_044ec0c8 = 0x10;
  DAT_044ec0c0 = local_28[0];
  hkClass::hkClass((hkClass *)hkcdShapeDispatchTypeClass,"hkcdShapeDispatchType",(hkClass *)0x0,1,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ShapeDispatchTypeEnum_017c65e0,1,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkcdShapeDispatchTypeTypeInfo = "hkcdShapeDispatchType";
  DAT_044ec008 = "!hkcdShapeDispatchType";
  DAT_044ec018 = FUN_01124cd0;
  DAT_044ec010 = 0;
  DAT_044ec020 = 0;
  DAT_044ec028 = 1;
  hkClass::hkClass((hkClass *)hkcdShapeInfoCodecTypeClass,"hkcdShapeInfoCodecType",(hkClass *)0x0,1,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ShapeInfoCodecTypeEnum_017c6620,1,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkcdShapeInfoCodecTypeTypeInfo = "hkcdShapeInfoCodecType";
  DAT_044ebf68 = "!hkcdShapeInfoCodecType";
  DAT_044ebf78 = FUN_01124ce0;
  DAT_044ebf70 = 0;
  DAT_044ebf80 = 0;
  DAT_044ebf88 = 1;
  hkClass::hkClass((hkClass *)hkcdShapeTypeClass,"hkcdShapeType",(hkClass *)0x0,1,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ShapeTypeEnum_017c6660,1,(hkClassMember *)0x0,0,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkcdShapeTypeTypeInfo = "hkcdShapeType";
  DAT_044ebec8 = "!hkcdShapeType";
  DAT_044ebed0 = 0;
  DAT_044ebed8 = FUN_01124cf0;
  DAT_044ebee0 = 0;
  DAT_044ebee8 = 1;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

