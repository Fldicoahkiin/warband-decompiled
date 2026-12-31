// _INIT_420  Linux 0xdc07f0

void _INIT_420(void)

{
  long in_FS_OFFSET;
  undefined8 local_58 [9];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpExtendedMeshShapeBreakableMaterialClass,
                   "hkpExtendedMeshShapeBreakableMaterial",(hkClass *)hkpBreakableMultiMaterialClass
                   ,0x38,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpExtendedMeshShapeBreakableMaterial::hkpExtendedMeshShapeBreakableMaterial
            ((hkpExtendedMeshShapeBreakableMaterial *)local_58,0);
  hkpExtendedMeshShapeBreakableMaterialTypeInfo = "hkpExtendedMeshShapeBreakableMaterial";
  DAT_0487b2e8 = "!hkpExtendedMeshShapeBreakableMaterial";
  DAT_0487b2f0 = FUN_01252980;
  DAT_0487b2f8 = FUN_01252970;
  DAT_0487b308 = 0x38;
  DAT_0487b300 = local_58[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

