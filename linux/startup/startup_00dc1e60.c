// _INIT_437  Linux 0xdc1e60

void _INIT_437(void)

{
  long in_FS_OFFSET;
  undefined8 local_58 [9];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpStaticCompoundShapeBreakableMaterialClass,
                   "hkpStaticCompoundShapeBreakableMaterial",
                   (hkClass *)hkpBreakableMultiMaterialClass,0x38,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkpStaticCompoundShapeBreakableMaterial::hkpStaticCompoundShapeBreakableMaterial
            ((hkpStaticCompoundShapeBreakableMaterial *)local_58,0);
  hkpStaticCompoundShapeBreakableMaterialTypeInfo = "hkpStaticCompoundShapeBreakableMaterial";
  DAT_0487c4c8 = "!hkpStaticCompoundShapeBreakableMaterial";
  DAT_0487c4d0 = FUN_01261ea0;
  DAT_0487c4d8 = FUN_01261e90;
  DAT_0487c4e8 = 0x38;
  DAT_0487c4e0 = local_58[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

