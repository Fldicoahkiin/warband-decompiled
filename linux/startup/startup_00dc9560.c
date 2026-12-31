// _INIT_558  Linux 0xdc9560

void _INIT_558(void)

{
  long in_FS_OFFSET;
  hkStringPtr local_88 [8];
  hkUuid local_80 [88];
  hkStringPtr local_28 [24];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkxNodeAnnotationDataClass,"hkxNodeAnnotationData",(hkClass *)0x0,0x10
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_time_01423078_0x15_01969820,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkxNodeAnnotationDataTypeInfo = "hkxNodeAnnotationData";
  DAT_0488d948 = "!hkxNode::AnnotationData";
  DAT_0488d950 = FUN_013424f0;
  DAT_0488d958 = FUN_01342510;
  DAT_0488d960 = 0;
  DAT_0488d968 = 0x10;
  hkClass::hkClass((hkClass *)hkxNodeClass,"hkxNode",(hkClass *)hkxAttributeHolderClass,0x90,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_019d48c0,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,5);
  hkStringPtr::hkStringPtr(local_88,0);
  hkUuid::hkUuid(local_80,0);
  hkStringPtr::hkStringPtr(local_28,0);
  hkxNodeTypeInfo = "hkxNode";
  DAT_0488d8a8 = &DAT_014f285a;
  DAT_0488d8b0 = FUN_01342520;
  DAT_0488d8b8 = FUN_013424e0;
  DAT_0488d8c8 = 0x90;
  DAT_0488d8c0 = &PTR__hkxNode_019d58b0;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

