// _INIT_592  Linux 0xdcb960

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_592(void)

{
  _DAT_0488f5a0 = "hkHardwareInfo";
  _DAT_0488f5a8 = FUN_01391370;
  _DAT_0488f5b8 = &hkSingleton<hkHardwareInfo>::s_instance;
  _DAT_0488f5b0 = hkSingletonInitNode::m_head;
  hkSingletonInitNode::m_head = &DAT_0488f5a0;
  return;
}

