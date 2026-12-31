// _INIT_583  Linux 0xdcb230

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_583(void)

{
  _DAT_0488ef80 = "hkSerializeDeprecated";
  _DAT_0488ef88 = FUN_01368900;
  _DAT_0488ef98 = &hkSingleton<hkSerializeDeprecated>::s_instance;
  _DAT_0488ef90 = hkSingletonInitNode::m_head;
  hkSingletonInitNode::m_head = &DAT_0488ef80;
  return;
}

