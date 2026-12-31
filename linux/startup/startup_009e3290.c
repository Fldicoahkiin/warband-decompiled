// _INIT_102  Linux 0x9e3290

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_102(void)

{
  _DAT_044dfee0 = "hkDummySingleton";
  _DAT_044dfee8 = FUN_010f3140;
  _DAT_044dfef8 = &hkSingleton<hkDummySingleton>::s_instance;
  _DAT_044dfef0 = hkSingletonInitNode::m_head;
  hkSingletonInitNode::m_head = &DAT_044dfee0;
  return;
}

