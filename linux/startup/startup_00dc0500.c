// _INIT_417  Linux 0xdc0500

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_417(void)

{
  long in_FS_OFFSET;
  hkStringPtr local_38 [40];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpConstraintInstanceSmallArraySerializeOverrideTypeClass,
                   "hkpConstraintInstanceSmallArraySerializeOverrideType",(hkClass *)0x0,0x10,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01965840,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkpConstraintInstanceSmallArraySerializeOverrideTypeTypeInfo =
       "hkpConstraintInstanceSmallArraySerializeOverrideType";
  DAT_0487b168 = "!hkpConstraintInstance::SmallArraySerializeOverrideType";
  DAT_0487b178 = FUN_0124c100;
  DAT_0487b170 = 0;
  DAT_0487b180 = 0;
  DAT_0487b188 = 0x10;
  _DAT_020acb30 = hkpConstraintInstanceConstraintPriorityEnum;
  _DAT_020acb80 = hkpConstraintInstanceOnDestructionRemapInfoEnum;
  hkClass::hkClass((hkClass *)hkpConstraintInstanceClass,"hkpConstraintInstance",
                   (hkClass *)hkReferencedObjectClass,0x70,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintPriority_01965760,5,
                   (hkClassMember *)&hkpConstraintInstance::Members,0xc,&DAT_014e8940,
                   (hkCustomAttributes *)0x0,0,1);
  hkStringPtr::hkStringPtr(local_38,0);
  hkpConstraintInstanceTypeInfo = "hkpConstraintInstance";
  DAT_0487b0c8 = "!hkpConstraintInstance";
  DAT_0487b0d0 = FUN_0124c120;
  DAT_0487b0d8 = FUN_0124c110;
  DAT_0487b0e8 = 0x70;
  DAT_0487b0e0 = &PTR__hkpConstraintInstance_019c8b30;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

