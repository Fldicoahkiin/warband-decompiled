// _INIT_114  Linux 0x9e4430

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_114(void)

{
  _DAT_044e0ca8 = 0;
  _DAT_044e0ca0 = "hkError";
  _DAT_044e0cb8 = &hkSingleton<hkError>::s_instance;
  _DAT_044e0cb0 = hkSingletonInitNode::m_head;
  hkSingletonInitNode::m_head = &DAT_044e0ca0;
  return;
}

