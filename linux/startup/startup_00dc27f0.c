// _INIT_449  Linux 0xdc27f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_449(void)

{
  long in_FS_OFFSET;
  undefined8 local_118 [33];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  _DAT_020ad1a8 = hkpWorldCinfoBroadPhaseTypeEnum;
  _DAT_020ad1d0 = hkpWorldCinfoBroadPhaseBorderBehaviourEnum;
  _DAT_020ad388 = hkpWorldCinfoContactPointGenerationEnum;
  _DAT_020ad888 = hkpWorldCinfoSimulationTypeEnum;
  hkClass::hkClass((hkClass *)hkpWorldCinfoClass,"hkpWorldCinfo",(hkClass *)hkReferencedObjectClass,
                   0x100,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SolverType_0148349a_9_019662e0,5,
                   (hkClassMember *)&PTR_s_gravity_020ad120,0x36,&DAT_014e9f00,
                   (hkCustomAttributes *)0x0,0,0x12);
  hkpWorldCinfo::hkpWorldCinfo((hkpWorldCinfo *)local_118,0);
  hkpWorldCinfoTypeInfo = "hkpWorldCinfo";
  DAT_0487cc48 = "!hkpWorldCinfo";
  DAT_0487cc50 = FUN_012752f0;
  DAT_0487cc58 = FUN_012752e0;
  DAT_0487cc68 = 0x100;
  DAT_0487cc60 = local_118[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

