// _INIT_119  Linux 0x9e47d0

void _INIT_119(void)

{
  long in_FS_OFFSET;
  hkStringPtr local_98 [96];
  hkStringPtr local_38 [24];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkLocalFrameClass,"hkLocalFrame",(hkClass *)hkReferencedObjectClass,
                   0x10,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkLocalFrameGroupClass,"hkLocalFrameGroup",
                   (hkClass *)hkReferencedObjectClass,0x18,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkLocalFrameGroup::Members,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkStringPtr::hkStringPtr(local_98,0);
  hkLocalFrameGroupTypeInfo = "hkLocalFrameGroup";
  DAT_044e1028 = "!hkLocalFrameGroup";
  DAT_044e1030 = FUN_010f8170;
  DAT_044e1038 = FUN_010f8130;
  DAT_044e1048 = 0x18;
  DAT_044e1040 = &PTR__hkLocalFrameGroup_0196bb50;
  hkClass::hkClass((hkClass *)hkSimpleLocalFrameClass,"hkSimpleLocalFrame",
                   (hkClass *)hkLocalFrameClass,0x80,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transform_014e4f0b_2_0196bba0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkStringPtr::hkStringPtr(local_38,0);
  hkSimpleLocalFrameTypeInfo = "hkSimpleLocalFrame";
  DAT_044e0f88 = "!hkSimpleLocalFrame";
  DAT_044e0f90 = FUN_010f8150;
  DAT_044e0f98 = FUN_010f8140;
  DAT_044e0fa8 = 0x80;
  DAT_044e0fa0 = &PTR__hkSimpleLocalFrame_0196d590;
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

