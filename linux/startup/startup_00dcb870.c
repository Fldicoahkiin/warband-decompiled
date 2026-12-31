// _INIT_589  Linux 0xdcb870

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_589(void)

{
  _DAT_0488f4e0 = "hkDefaultClassNameRegistry";
  _DAT_0488f4e8 = FUN_01380cc0;
  _DAT_0488f4f8 = &hkSingleton<hkDefaultClassNameRegistry>::s_instance;
  _DAT_0488f4f0 = hkSingletonInitNode::m_head;
  hkSingletonInitNode::m_head = &DAT_0488f4e0;
  return;
}

