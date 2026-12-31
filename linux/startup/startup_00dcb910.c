// _INIT_591  Linux 0xdcb910

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_591(void)

{
  _DAT_0488f560 = "hkVtableClassRegistry";
  _DAT_0488f568 = FUN_01390d90;
  _DAT_0488f578 = &hkSingleton<hkVtableClassRegistry>::s_instance;
  _DAT_0488f570 = hkSingletonInitNode::m_head;
  hkSingletonInitNode::m_head = &DAT_0488f560;
  return;
}

