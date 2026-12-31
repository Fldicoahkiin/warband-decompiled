// _INIT_143  Linux 0x9e6120

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_143(void)

{
  _DAT_044eb7e0 = "hkUuidPseudoRandomGenerator";
  _DAT_044eb7e8 = FUN_011216d0;
  _DAT_044eb7f8 = &hkSingleton<hkUuidPseudoRandomGenerator>::s_instance;
  _DAT_044eb7f0 = hkSingletonInitNode::m_head;
  hkSingletonInitNode::m_head = &DAT_044eb7e0;
  hkUuid::hkUuid((hkUuid *)&DAT_044eb7d0,0,0,0,0);
  return;
}

