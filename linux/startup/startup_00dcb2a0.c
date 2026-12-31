// _INIT_585  Linux 0xdcb2a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_585(void)

{
  _DAT_0488efe0 = "hkVersionPatchManager";
  _DAT_0488efe8 = FUN_0136cb80;
  _DAT_0488eff8 = &hkSingleton<hkVersionPatchManager>::s_instance;
  _DAT_0488eff0 = hkSingletonInitNode::m_head;
  hkSingletonInitNode::m_head = &DAT_0488efe0;
  return;
}

