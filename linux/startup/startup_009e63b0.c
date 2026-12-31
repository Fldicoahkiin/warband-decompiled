// _INIT_147  Linux 0x9e63b0

void _INIT_147(void)

{
  long in_FS_OFFSET;
  undefined8 local_58 [9];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkcdPlanarGeometryPlanesCollectionClass,
                   "hkcdPlanarGeometryPlanesCollection",(hkClass *)hkReferencedObjectClass,0x40,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Bounds_0147016a_0xb_017c60e0,1,
                   (hkClassMember *)&hkcdPlanarGeometryPlanesCollection::Members,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkcdPlanarGeometryPlanesCollection::hkcdPlanarGeometryPlanesCollection
            ((hkcdPlanarGeometryPlanesCollection *)local_58,0);
  hkcdPlanarGeometryPlanesCollectionTypeInfo = "hkcdPlanarGeometryPlanesCollection";
  DAT_044eb9c8 = "!hkcdPlanarGeometryPlanesCollection";
  DAT_044eb9d0 = FUN_01124950;
  DAT_044eb9d8 = FUN_01124940;
  DAT_044eb9e8 = 0x40;
  DAT_044eb9e0 = local_58[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

