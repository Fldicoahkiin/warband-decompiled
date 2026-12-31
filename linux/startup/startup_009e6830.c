// _INIT_152  Linux 0x9e6830

void _INIT_152(void)

{
  long in_FS_OFFSET;
  undefined8 local_48 [7];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkcdPlanarSolidNodeStorageClass,"hkcdPlanarSolidNodeStorage",
                   (hkClass *)hkReferencedObjectClass,0x38,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkcdPlanarSolid::NodeStorage::Members,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkcdPlanarSolidNodeStorageTypeInfo = "hkcdPlanarSolidNodeStorage";
  DAT_044ebe28 = "!hkcdPlanarSolid::NodeStorage";
  DAT_044ebe30 = FUN_01124ae0;
  DAT_044ebe38 = FUN_01124af0;
  DAT_044ebe48 = 0x38;
  DAT_044ebe40 = &PTR__NodeStorage_0196dd10;
  hkClass::hkClass((hkClass *)hkcdPlanarSolidNodeClass,"hkcdPlanarSolidNode",(hkClass *)0x0,0x28,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_parent_017c63a0,10
                   ,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkcdPlanarSolidNodeTypeInfo = "hkcdPlanarSolidNode";
  DAT_044ebd88 = "!hkcdPlanarSolid::Node";
  DAT_044ebd90 = FUN_01124b00;
  DAT_044ebd98 = FUN_01124b10;
  DAT_044ebda0 = 0;
  DAT_044ebda8 = 0x28;
  hkClass::hkClass((hkClass *)hkcdPlanarSolidClass,"hkcdPlanarSolid",
                   (hkClass *)hkcdPlanarEntityClass,0x30,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BuildResult_017c6340,2,
                   (hkClassMember *)&hkcdPlanarSolid::Members,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkcdPlanarSolid::hkcdPlanarSolid((hkcdPlanarSolid *)local_48,0);
  hkcdPlanarSolidTypeInfo = "hkcdPlanarSolid";
  DAT_044ebce8 = "!hkcdPlanarSolid";
  DAT_044ebcf0 = FUN_01124b30;
  DAT_044ebcf8 = FUN_01124b20;
  DAT_044ebd08 = 0x30;
  DAT_044ebd00 = local_48[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

