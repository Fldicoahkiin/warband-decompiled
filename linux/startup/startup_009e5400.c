// _INIT_129  Linux 0x9e5400

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_129(void)

{
  _DAT_044eab88 = 0;
  hkBaseObjectTypeInfo = "hkBaseObject";
  DAT_044eab48 = "!hkBaseObject";
  DAT_044eab50 = FUN_010fd140;
  DAT_044eab58 = FUN_010fd150;
  DAT_044eab68 = 0x10;
  DAT_044eab60 = &PTR__hkBaseObject_0196b1b0;
  _DAT_044eab80 = "hkReferencedObjectLock";
  _DAT_044eab98 = &hkSingleton<hkReferencedObjectLock>::s_instance;
  _DAT_044eab90 = hkSingletonInitNode::m_head;
  hkSingletonInitNode::m_head = &DAT_044eab80;
  return;
}

