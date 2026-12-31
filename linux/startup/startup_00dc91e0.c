// _INIT_555  Linux 0xdc91e0

void _INIT_555(void)

{
  long in_FS_OFFSET;
  undefined8 local_38 [5];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkxMaterialShaderSetClass,"hkxMaterialShaderSet",
                   (hkClass *)hkReferencedObjectClass,0x20,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_shaders_014249c8_5_019d4640,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkxMaterialShaderSet::hkxMaterialShaderSet((hkxMaterialShaderSet *)local_38,0);
  hkxMaterialShaderSetTypeInfo = "hkxMaterialShaderSet";
  DAT_0488d628 = "!hkxMaterialShaderSet";
  DAT_0488d630 = FUN_01341bc0;
  DAT_0488d638 = FUN_01341bb0;
  DAT_0488d648 = 0x20;
  DAT_0488d640 = local_38[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

