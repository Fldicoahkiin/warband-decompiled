// _INIT_279  Linux 0xdb5370

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_279(void)

{
  _DAT_04870e40 = "hkVersionRegistry";
  _DAT_04870e48 = FUN_011aba40;
  _DAT_04870e58 = &hkSingleton<hkVersionRegistry>::s_instance;
  _DAT_04870e50 = hkSingletonInitNode::m_head;
  hkSingletonInitNode::m_head = &DAT_04870e40;
  return;
}

