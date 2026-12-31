// _INIT_553  Linux 0xdc8e10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_553(void)

{
  long in_FS_OFFSET;
  hkStringPtr local_d8 [200];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  _DAT_020af0b8 = hkxMaterialTextureTypeEnum;
  hkClass::hkClass((hkClass *)hkxMaterialTextureStageClass,"hkxMaterialTextureStage",(hkClass *)0x0,
                   0x10,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_texture_0141c451_6_020af080,3,&DAT_014f2720,
                   (hkCustomAttributes *)0x0,0,1);
  hkxMaterialTextureStageTypeInfo = "hkxMaterialTextureStage";
  DAT_0488d4e8 = "!hkxMaterial::TextureStage";
  DAT_0488d4f0 = FUN_01341920;
  DAT_0488d4f8 = FUN_01341980;
  DAT_0488d500 = 0;
  DAT_0488d508 = 0x10;
  hkClass::hkClass((hkClass *)hkxMaterialPropertyClass,"hkxMaterialProperty",(hkClass *)0x0,8,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_key_01426841_0xb_01969400,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkxMaterialPropertyTypeInfo = "hkxMaterialProperty";
  DAT_0488d448 = "!hkxMaterial::Property";
  DAT_0488d450 = FUN_01341930;
  DAT_0488d458 = FUN_01341940;
  DAT_0488d460 = 0;
  DAT_0488d468 = 8;
  _DAT_020aef88 = hkxMaterialUVMappingAlgorithmEnum;
  _DAT_020af000 = hkxMaterialTransparencyEnum;
  hkClass::hkClass((hkClass *)hkxMaterialClass,"hkxMaterial",(hkClass *)hkxAttributeHolderClass,0xe0
                   ,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_TextureType_01969360,4,
                   (hkClassMember *)&hkxMaterial::Members,0x11,&DAT_014f2740,
                   (hkCustomAttributes *)0x0,0,5);
  hkStringPtr::hkStringPtr(local_d8,0);
  hkxMaterialTypeInfo = "hkxMaterial";
  DAT_0488d3a8 = "!hkxMaterial";
  DAT_0488d3b0 = FUN_01341960;
  DAT_0488d3b8 = FUN_01341950;
  DAT_0488d3c8 = 0xe0;
  DAT_0488d3c0 = &PTR__hkxMaterial_019d5790;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

