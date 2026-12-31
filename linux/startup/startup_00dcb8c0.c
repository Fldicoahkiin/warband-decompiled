// _INIT_590  Linux 0xdcb8c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_590(void)

{
  _DAT_0488f520 = "hkTypeInfoRegistry";
  _DAT_0488f528 = FUN_01390420;
  _DAT_0488f538 = &hkSingleton<hkTypeInfoRegistry>::s_instance;
  _DAT_0488f530 = hkSingletonInitNode::m_head;
  hkSingletonInitNode::m_head = &DAT_0488f520;
  return;
}

