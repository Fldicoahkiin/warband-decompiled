// Network_manager::mbnet_address_to_string(MBNetAddress const&)  Linux 0x10207a0

/* Network_manager::mbnet_address_to_string(MBNetAddress const&) */

MBNetAddress * Network_manager::mbnet_address_to_string(MBNetAddress *param_1)

{
  uint *in_RDX;
  long in_FS_OFFSET;
  uint local_24;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString((rglString *)param_1);
  local_24 = (uint)(byte)*in_RDX;
                    /* try { // try from 010207d1 to 0102083f has its CatchHandler @ 0102085f */
  rglString::append((rglString *)param_1,(int *)&local_24);
  rglString::append((rglString *)param_1,'.');
  local_24 = *in_RDX >> 8 & 0xff;
  rglString::append((rglString *)param_1,(int *)&local_24);
  rglString::append((rglString *)param_1,'.');
  local_24 = (uint)*(byte *)((long)in_RDX + 2);
  rglString::append((rglString *)param_1,(int *)&local_24);
  rglString::append((rglString *)param_1,'.');
  local_24 = *in_RDX >> 0x18;
  rglString::append((rglString *)param_1,(int *)&local_24);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}

