// _INIT_409  Linux 0xdbfcf0

void _INIT_409(void)

{
  long in_FS_OFFSET;
  undefined8 local_48 [7];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpBreakableMultiMaterialInverseMappingDescriptorClass,
                   "hkpBreakableMultiMaterialInverseMappingDescriptor",(hkClass *)0x0,4,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_offset_0141c5ce_8_019656a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpBreakableMultiMaterialInverseMappingDescriptorTypeInfo =
       "hkpBreakableMultiMaterialInverseMappingDescriptor";
  DAT_0487ac08 = "!hkpBreakableMultiMaterial::InverseMappingDescriptor";
  DAT_0487ac18 = FUN_0124ac00;
  DAT_0487ac10 = 0;
  DAT_0487ac20 = 0;
  DAT_0487ac28 = 4;
  hkClass::hkClass((hkClass *)hkpBreakableMultiMaterialInverseMappingClass,
                   "hkpBreakableMultiMaterialInverseMapping",(hkClass *)hkReferencedObjectClass,0x30
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_descriptors_019c8740,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpBreakableMultiMaterial::InverseMapping::InverseMapping((InverseMapping *)local_48,0);
  hkpBreakableMultiMaterialInverseMappingTypeInfo = "hkpBreakableMultiMaterialInverseMapping";
  DAT_0487ab68 = "!hkpBreakableMultiMaterial::InverseMapping";
  DAT_0487ab70 = FUN_0124ac20;
  DAT_0487ab78 = FUN_0124ac10;
  DAT_0487ab88 = 0x30;
  DAT_0487ab80 = local_48[0];
  hkClass::hkClass((hkClass *)hkpBreakableMultiMaterialClass,"hkpBreakableMultiMaterial",
                   (hkClass *)hkpBreakableMaterialClass,0x38,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkpBreakableMultiMaterial::Members,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

