// _INIT_307  Linux 0xdb71d0

void _INIT_307(void)

{
  hkClass::hkClass((hkClass *)hkpCollidableBoundingVolumeDataClass,"hkpCollidableBoundingVolumeData"
                   ,(hkClass *)0x0,0x38,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_min_014240a5_0xb_01961640,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkpCollidableBoundingVolumeDataTypeInfo = "hkpCollidableBoundingVolumeData";
  DAT_048731c8 = "!hkpCollidable::BoundingVolumeData";
  DAT_048731d0 = FUN_011fb2e0;
  DAT_048731d8 = FUN_011fb280;
  DAT_048731e0 = 0;
  DAT_048731e8 = 0x38;
  hkClass::hkClass((hkClass *)hkpCollidableClass,"hkpCollidable",(hkClass *)hkpCdBodyClass,0x70,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ForceCollideOntoPpuReasons_01961600,1,
                   (hkClassMember *)&hkpCollidable::Members,6,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkpCollidableTypeInfo = "hkpCollidable";
  DAT_04873128 = "!hkpCollidable";
  DAT_04873130 = FUN_011fb290;
  DAT_04873138 = FUN_011fb2d0;
  DAT_04873140 = 0;
  DAT_04873148 = 0x70;
  return;
}

