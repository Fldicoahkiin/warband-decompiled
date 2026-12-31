// _INIT_439  Linux 0xdc1fe0

void _INIT_439(void)

{
  long in_FS_OFFSET;
  undefined8 local_38 [5];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpSimpleBreakableMaterialClass,"hkpSimpleBreakableMaterial",
                   (hkClass *)hkpBreakableMaterialClass,0x20,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkpSimpleBreakableMaterial::hkpSimpleBreakableMaterial((hkpSimpleBreakableMaterial *)local_38,0);
  hkpSimpleBreakableMaterialTypeInfo = "hkpSimpleBreakableMaterial";
  DAT_0487c5c8 = "!hkpSimpleBreakableMaterial";
  DAT_0487c5d0 = FUN_012622a0;
  DAT_0487c5d8 = FUN_01262290;
  DAT_0487c5e8 = 0x20;
  DAT_0487c5e0 = local_38[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

