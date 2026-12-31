// _INIT_167  Linux 0x9e9de0

void _INIT_167(void)

{
  long in_FS_OFFSET;
  undefined8 local_38 [5];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkcdStaticAabbTreeClass,"hkcdStaticAabbTree",
                   (hkClass *)hkReferencedObjectClass,0x18,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkcdStaticAabbTree::Members,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkcdStaticAabbTree::hkcdStaticAabbTree((hkcdStaticAabbTree *)local_38,0);
  hkcdStaticAabbTreeTypeInfo = "hkcdStaticAabbTree";
  DAT_044eeda8 = "!hkcdStaticAabbTree";
  DAT_044eedb0 = FUN_01174770;
  DAT_044eedb8 = FUN_01174760;
  DAT_044eedc8 = 0x18;
  DAT_044eedc0 = local_38[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

