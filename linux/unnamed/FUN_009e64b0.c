// FUN_009e64b0  Linux 0x9e64b0

undefined8 FUN_009e64b0(void)

{
  long in_FS_OFFSET;
  undefined8 local_da8 [435];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkcdPlanarGeometryPolygonCollection::hkcdPlanarGeometryPolygonCollection
            ((hkcdPlanarGeometryPolygonCollection *)local_da8,0);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_da8[0];
}

