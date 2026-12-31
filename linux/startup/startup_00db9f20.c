// _INIT_349  Linux 0xdb9f20

void _INIT_349(void)

{
  long in_FS_OFFSET;
  undefined8 local_28 [3];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpShapeBaseClass,"hkpShapeBase",(hkClass *)hkcdShapeClass,0x10,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpShapeBase::hkpShapeBase((hkpShapeBase *)local_28,0);
  hkpShapeBaseTypeInfo = "hkpShapeBase";
  DAT_048752a8 = "!hkpShapeBase";
  DAT_048752b0 = FUN_01213ae0;
  DAT_048752b8 = FUN_01213ad0;
  DAT_048752c8 = 0x10;
  DAT_048752c0 = local_28[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

