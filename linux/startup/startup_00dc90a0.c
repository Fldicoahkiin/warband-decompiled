// _INIT_554  Linux 0xdc90a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_554(void)

{
  long in_FS_OFFSET;
  hkStringPtr local_58 [16];
  hkStringPtr local_48 [8];
  hkStringPtr local_40 [8];
  hkStringPtr local_38 [40];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  _DAT_020af178 = hkxMaterialShaderShaderTypeEnum;
  hkClass::hkClass((hkClass *)hkxMaterialShaderClass,"hkxMaterialShader",
                   (hkClass *)hkReferencedObjectClass,0x48,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ShaderType_01969700,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_020af140,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkStringPtr::hkStringPtr(local_58,0);
  hkStringPtr::hkStringPtr(local_48,0);
  hkStringPtr::hkStringPtr(local_40,0);
  hkStringPtr::hkStringPtr(local_38,0);
  hkxMaterialShaderTypeInfo = "hkxMaterialShader";
  DAT_0488d588 = "!hkxMaterialShader";
  DAT_0488d590 = FUN_01341a20;
  DAT_0488d598 = FUN_01341a10;
  DAT_0488d5a8 = 0x48;
  DAT_0488d5a0 = &PTR__hkxMaterialShader_019d45f0;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

