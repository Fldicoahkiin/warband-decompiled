// _INIT_503  Linux 0xdc6110

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_503(void)

{
  long in_FS_OFFSET;
  undefined8 local_88 [15];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  _DAT_0488b110 = hkColor::rgbFromChars(0xff,0xff,0xff,'p');
  _DAT_020ae8e0 = hkpTriggerVolumeOperationEnum;
  hkClass::hkClass((hkClass *)hkpTriggerVolumeEventInfoClass,"hkpTriggerVolumeEventInfo",
                   (hkClass *)0x0,0x18,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_sortValue_020ae880,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpTriggerVolumeEventInfoTypeInfo = "hkpTriggerVolumeEventInfo";
  DAT_0488b088 = "!hkpTriggerVolume::EventInfo";
  DAT_0488b098 = FUN_013237a0;
  DAT_0488b090 = 0;
  DAT_0488b0a0 = 0;
  DAT_0488b0a8 = 0x18;
  hkClass::hkClass((hkClass *)hkpTriggerVolumeClass,"hkpTriggerVolume",
                   (hkClass *)hkReferencedObjectClass,0x68,(hkClass **)0x0,3,
                   (hkClassEnum *)&PTR_s_EventType_0147b634_6_01967fe0,2,
                   (hkClassMember *)&hkpTriggerVolume::Members,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpTriggerVolume::hkpTriggerVolume((hkpTriggerVolume *)local_88,0);
  hkpTriggerVolumeTypeInfo = "hkpTriggerVolume";
  DAT_0488afe8 = "!hkpTriggerVolume";
  DAT_0488aff0 = FUN_013237c0;
  DAT_0488aff8 = FUN_013237b0;
  DAT_0488b008 = 0x68;
  DAT_0488b000 = local_88[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

