// hkpSymmetricAgentFlipBodyCollector::addCdBodyPair(hkpCdBody const&, hkpCdBody const&)  Linux 0x121f5e0

/* hkpSymmetricAgentFlipBodyCollector::addCdBodyPair(hkpCdBody const&, hkpCdBody const&) */

void __thiscall
hkpSymmetricAgentFlipBodyCollector::addCdBodyPair
          (hkpSymmetricAgentFlipBodyCollector *this,hkpCdBody *param_1,hkpCdBody *param_2)

{
  (**(code **)(**(long **)(this + 0x10) + 0x10))(*(long **)(this + 0x10),param_2,param_1);
  this[8] = *(hkpSymmetricAgentFlipBodyCollector *)(*(long *)(this + 0x10) + 8);
  return;
}

