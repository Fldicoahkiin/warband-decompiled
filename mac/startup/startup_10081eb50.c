// FUN_10081eb50  macOS 0x10081eb50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10081eb50(void)

{
  undefined *puVar1;
  undefined8 local_88 [14];
  long local_18;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  _DAT_10145aa90 = FUN_10080c550(0xff,0xff,0xff,0x70);
  _DAT_10145aaa0 = "sortValue";
  _DAT_10145aab0 = 0;
  _DAT_10145aaa8 = 0;
  DAT_10145aab8 = 10;
  DAT_10145aac7 = 0;
  _DAT_10145aac5 = 0;
  _DAT_10145aac1 = 0;
  _DAT_10145aab9 = 0;
  _DAT_10145aac8 = "body";
  _DAT_10145aad0 = &DAT_103b85d70;
  _DAT_10145aad8 = 0;
  DAT_10145aae0 = 0x14;
  DAT_10145aae1 = 0x19;
  _DAT_10145aae2 = 0;
  _DAT_10145aae4 = 0;
  _DAT_10145aae6 = 8;
  _DAT_10145aae8 = 0;
  _DAT_10145aaf0 = "operation";
  _DAT_10145aaf8 = 0;
  _DAT_10145ab00 = PTR_PTR_1012be950;
  DAT_10145ab08 = 0x18;
  DAT_10145ab09 = 7;
  _DAT_10145ab0a = 0;
  _DAT_10145ab0c = 0;
  _DAT_10145ab0e = 0x10;
  _DAT_10145ab10 = 0;
  FUN_10080e1c0(&DAT_103b8b3a8,"hkpTriggerVolumeEventInfo",0,0x18,0,0,0,0,&DAT_10145aaa0,3,0,0,0,0);
  _DAT_103b8b3f8 = "hkpTriggerVolumeEventInfo";
  _DAT_103b8b400 = "!hkpTriggerVolume::EventInfo";
  _DAT_103b8b408 = 0;
  _DAT_103b8b410 = FUN_10081eb20;
  _DAT_103b8b418 = 0;
  _DAT_103b8b420 = 0x18;
  FUN_10080e1c0(&DAT_103b8b428,"hkpTriggerVolume",&DAT_103b89270,0x68,0,3,&PTR_s_EventType_100dc0250
                ,2,&PTR_s_overlappingBodies_100dc00e0,6,0,0,0,0);
  FUN_100823e30(local_88,0);
  _DAT_103b8b478 = "hkpTriggerVolume";
  _DAT_103b8b480 = "!hkpTriggerVolume";
  _DAT_103b8b488 = thunk_FUN_100823e30;
  _DAT_103b8b490 = FUN_10081eb40;
  _DAT_103b8b498 = local_88[0];
  _DAT_103b8b4a0 = 0x68;
  if (*(long *)puVar1 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

