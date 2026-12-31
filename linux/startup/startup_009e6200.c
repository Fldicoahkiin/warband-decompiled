// _INIT_145  Linux 0x9e6200

void _INIT_145(void)

{
  long in_FS_OFFSET;
  undefined8 local_48 [7];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkcdPlanarCsgOperandClass,"hkcdPlanarCsgOperand",
                   (hkClass *)hkReferencedObjectClass,0x28,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkcdPlanarCsgOperand::Members,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkcdPlanarCsgOperand::hkcdPlanarCsgOperand((hkcdPlanarCsgOperand *)local_48,0);
  hkcdPlanarCsgOperandTypeInfo = "hkcdPlanarCsgOperand";
  DAT_044eb888 = "!hkcdPlanarCsgOperand";
  DAT_044eb890 = FUN_011247a0;
  DAT_044eb898 = FUN_01124790;
  DAT_044eb8a8 = 0x28;
  DAT_044eb8a0 = local_48[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

