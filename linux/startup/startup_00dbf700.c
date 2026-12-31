// _INIT_403  Linux 0xdbf700

void _INIT_403(void)

{
  long in_FS_OFFSET;
  undefined8 local_98 [17];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpBallSocketChainDataConstraintInfoClass,
                   "hkpBallSocketChainDataConstraintInfo",(hkClass *)0x0,0x30,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_019655c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkpBallSocketChainDataConstraintInfoTypeInfo = "hkpBallSocketChainDataConstraintInfo";
  DAT_0487a768 = "!hkpBallSocketChainData::ConstraintInfo";
  DAT_0487a778 = FUN_0124aa70;
  DAT_0487a770 = 0;
  DAT_0487a780 = 0;
  DAT_0487a788 = 0x30;
  hkClass::hkClass((hkClass *)hkpBallSocketChainDataClass,"hkpBallSocketChainData",
                   (hkClass *)hkpConstraintChainDataClass,0x80,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&hkpBallSocketChainData::Members,9,&DAT_014e8640,
                   (hkCustomAttributes *)0x0,0,2);
  hkpBallSocketChainData::hkpBallSocketChainData((hkpBallSocketChainData *)local_98,0);
  hkpBallSocketChainDataTypeInfo = "hkpBallSocketChainData";
  DAT_0487a6c8 = "!hkpBallSocketChainData";
  DAT_0487a6d0 = FUN_0124aa90;
  DAT_0487a6d8 = FUN_0124aa80;
  DAT_0487a6e8 = 0x80;
  DAT_0487a6e0 = local_98[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

