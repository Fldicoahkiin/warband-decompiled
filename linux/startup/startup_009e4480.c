// _INIT_115  Linux 0x9e4480

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_115(void)

{
  _DAT_044e0ce8 = 0;
  _DAT_044e0ce0 = "hkFileSystem";
  _DAT_044e0cf8 = &hkSingleton<hkFileSystem>::s_instance;
  _DAT_044e0cf0 = hkSingletonInitNode::m_head;
  hkSingletonInitNode::m_head = &DAT_044e0ce0;
  return;
}

