// _INIT_426  Linux 0xdc1080

void _INIT_426(void)

{
  long in_FS_OFFSET;
  undefined8 local_58 [9];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpListShapeBreakableMaterialClass,"hkpListShapeBreakableMaterial",
                   (hkClass *)hkpBreakableMultiMaterialClass,0x38,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkpListShapeBreakableMaterial::hkpListShapeBreakableMaterial
            ((hkpListShapeBreakableMaterial *)local_58,0);
  hkpListShapeBreakableMaterialTypeInfo = "hkpListShapeBreakableMaterial";
  DAT_0487b9c8 = "!hkpListShapeBreakableMaterial";
  DAT_0487b9d0 = FUN_01257030;
  DAT_0487b9d8 = FUN_01257020;
  DAT_0487b9e8 = 0x38;
  DAT_0487b9e0 = local_58[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

