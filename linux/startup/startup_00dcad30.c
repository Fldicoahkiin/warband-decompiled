// _INIT_581  Linux 0xdcad30

void _INIT_581(void)

{
  long in_FS_OFFSET;
  undefined8 local_68 [9];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkMemoryResourceContainerClass,"hkMemoryResourceContainer",
                   (hkClass *)hkResourceContainerClass,0x40,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkMemoryResourceContainer::Members,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkMemoryResourceContainer::hkMemoryResourceContainer((hkMemoryResourceContainer *)local_68,0);
  hkMemoryResourceContainerTypeInfo = "hkMemoryResourceContainer";
  DAT_0488ed88 = "!hkMemoryResourceContainer";
  DAT_0488ed90 = FUN_01368640;
  DAT_0488ed98 = FUN_01368620;
  DAT_0488eda8 = 0x40;
  DAT_0488eda0 = local_68[0];
  hkClass::hkClass((hkClass *)hkMemoryResourceHandleExternalLinkClass,
                   "hkMemoryResourceHandleExternalLink",(hkClass *)0x0,0x10,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_memberName_0196a400,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkMemoryResourceHandleExternalLinkTypeInfo = "hkMemoryResourceHandleExternalLink";
  DAT_0488ece8 = "!hkMemoryResourceHandle::ExternalLink";
  DAT_0488ecf0 = FUN_01368680;
  DAT_0488ecf8 = FUN_01368660;
  DAT_0488ed00 = 0;
  DAT_0488ed08 = 0x10;
  hkClass::hkClass((hkClass *)hkMemoryResourceHandleClass,"hkMemoryResourceHandle",
                   (hkClass *)hkResourceHandleClass,0x30,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkMemoryResourceHandle::Members,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkMemoryResourceHandle::hkMemoryResourceHandle((hkMemoryResourceHandle *)local_68,0);
  hkMemoryResourceHandleTypeInfo = "hkMemoryResourceHandle";
  DAT_0488ec48 = "!hkMemoryResourceHandle";
  DAT_0488ec50 = FUN_01368650;
  DAT_0488ec58 = FUN_01368630;
  DAT_0488ec68 = 0x30;
  DAT_0488ec60 = local_68[0];
  hkClass::hkClass((hkClass *)hkResourceBaseClass,"hkResourceBase",
                   (hkClass *)hkReferencedObjectClass,0x10,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_0196a460,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkResourceContainerClass,"hkResourceContainer",
                   (hkClass *)hkResourceBaseClass,0x10,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkResourceHandleClass,"hkResourceHandle",
                   (hkClass *)hkResourceBaseClass,0x10,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

