// _INIT_283  Linux 0xdb56d0

void _INIT_283(void)

{
  long in_FS_OFFSET;
  undefined8 local_98 [17];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkMemoryMeshBodyClass,"hkMemoryMeshBody",(hkClass *)hkMeshBodyClass,
                   0x80,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkMemoryMeshBody::Members,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkMemoryMeshBody::hkMemoryMeshBody((hkMemoryMeshBody *)local_98,0);
  hkMemoryMeshBodyTypeInfo = "hkMemoryMeshBody";
  DAT_04871ca8 = "!hkMemoryMeshBody";
  DAT_04871cb0 = FUN_011cc220;
  DAT_04871cb8 = FUN_011cc210;
  DAT_04871cc8 = 0x80;
  DAT_04871cc0 = local_98[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

