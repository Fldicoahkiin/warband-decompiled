// _INIT_166  Linux 0x9e9cf0

void _INIT_166(void)

{
  long in_FS_OFFSET;
  undefined8 local_38 [5];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkcdDynamicAabbTreeClass,"hkcdDynamicAabbTree",
                   (hkClass *)hkReferencedObjectClass,0x18,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkcdDynamicAabbTree::Members,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkcdDynamicAabbTree::hkcdDynamicAabbTree((hkcdDynamicAabbTree *)local_38,0);
  hkcdDynamicAabbTreeTypeInfo = "hkcdDynamicAabbTree";
  DAT_044eed08 = "!hkcdDynamicAabbTree";
  DAT_044eed10 = FUN_01165810;
  DAT_044eed18 = FUN_01165800;
  DAT_044eed28 = 0x18;
  DAT_044eed20 = local_38[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

