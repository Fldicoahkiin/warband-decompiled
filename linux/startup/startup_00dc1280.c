// _INIT_428  Linux 0xdc1280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_428(void)

{
  _DAT_020accb0 = hkpMaterialResponseTypeEnum;
  hkClass::hkClass((hkClass *)hkpMaterialClass,"hkpMaterial",(hkClass *)0x0,0xc,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ResponseType_01965ce0,1,
                   (hkClassMember *)&hkpMaterial::Members,4,&DAT_014e8f30,(hkCustomAttributes *)0x0,
                   0,2);
  hkpMaterialTypeInfo = "hkpMaterial";
  DAT_0487bb08 = "!hkpMaterial";
  DAT_0487bb10 = FUN_01257080;
  DAT_0487bb18 = FUN_01257090;
  DAT_0487bb20 = 0;
  DAT_0487bb28 = 0xc;
  return;
}

