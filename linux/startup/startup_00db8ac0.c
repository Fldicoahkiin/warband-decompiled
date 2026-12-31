// _INIT_328  Linux 0xdb8ac0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_328(void)

{
  long in_FS_OFFSET;
  undefined8 local_a8 [19];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpSampledHeightFieldShapeCoarseMinMaxLevelClass,
                   "hkpSampledHeightFieldShapeCoarseMinMaxLevel",(hkClass *)0x0,0x18,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minMaxData_019625a0,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkpSampledHeightFieldShapeCoarseMinMaxLevelTypeInfo =
       "hkpSampledHeightFieldShapeCoarseMinMaxLevel";
  DAT_04874428 = "!hkpSampledHeightFieldShape::CoarseMinMaxLevel";
  DAT_04874430 = FUN_01208680;
  DAT_04874438 = FUN_012086b0;
  DAT_04874440 = 0;
  DAT_04874448 = 0x18;
  _DAT_020abd30 = hkpSampledHeightFieldShapeHeightFieldTypeEnum;
  hkClass::hkClass((hkClass *)hkpSampledHeightFieldShapeClass,"hkpSampledHeightFieldShape",
                   (hkClass *)hkpHeightFieldShapeClass,0x90,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_HeightFieldType_01962560,1,
                   (hkClassMember *)&PTR_s_coarseTreeData_020abbe0,0xd,&DAT_014e5100,
                   (hkCustomAttributes *)0x0,0,1);
  hkpSampledHeightFieldShape::hkpSampledHeightFieldShape((hkpSampledHeightFieldShape *)local_a8,0);
  hkpSampledHeightFieldShapeTypeInfo = "hkpSampledHeightFieldShape";
  DAT_04874388 = "!hkpSampledHeightFieldShape";
  DAT_04874390 = FUN_012086a0;
  DAT_04874398 = FUN_01208690;
  DAT_048743a8 = 0x90;
  DAT_048743a0 = local_a8[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

