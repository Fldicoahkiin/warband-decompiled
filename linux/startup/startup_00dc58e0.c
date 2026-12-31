// _INIT_498  Linux 0xdc58e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_498(void)

{
  _DAT_020ae558 = hkpSerializedAgentNnEntrySerializedAgentTypeEnum;
  hkClass::hkClass((hkClass *)hkpSerializedAgentNnEntryClass,"hkpSerializedAgentNnEntry",
                   (hkClass *)hkReferencedObjectClass,400,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SerializedAgentType_01967ca0,1,
                   (hkClassMember *)&PTR_s_bodyA_020ae480,0xe,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,1);
  DAT_0488abc0 = FUN_00dc5880();
  hkpSerializedAgentNnEntryTypeInfo = "hkpSerializedAgentNnEntry";
  DAT_0488aba8 = "!hkpSerializedAgentNnEntry";
  DAT_0488abb0 = FUN_01323420;
  DAT_0488abb8 = FUN_013233d0;
  DAT_0488abc8 = 400;
  hkClass::hkClass((hkClass *)hkpSerializedSubTrack1nInfoClass,"hkpSerializedSubTrack1nInfo",
                   (hkClass *)hkpSerializedTrack1nInfoClass,0x28,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sectorIndex_01967ce0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpSerializedSubTrack1nInfoTypeInfo = "hkpSerializedSubTrack1nInfo";
  DAT_0488ab08 = "!hkpSerializedSubTrack1nInfo";
  DAT_0488ab10 = FUN_013233e0;
  DAT_0488ab18 = hkpSerializedTrack1nInfo::~hkpSerializedTrack1nInfo;
  DAT_0488ab20 = 0;
  DAT_0488ab28 = 0x28;
  hkClass::hkClass((hkClass *)hkpSerializedTrack1nInfoClass,"hkpSerializedTrack1nInfo",
                   (hkClass *)0x0,0x20,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_sectors_019d0940,2,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkpSerializedTrack1nInfoTypeInfo = "hkpSerializedTrack1nInfo";
  DAT_0488aa68 = "!hkpSerializedTrack1nInfo";
  DAT_0488aa70 = FUN_013233f0;
  DAT_0488aa78 = hkpSerializedTrack1nInfo::~hkpSerializedTrack1nInfo;
  DAT_0488aa80 = 0;
  DAT_0488aa88 = 0x20;
  return;
}

