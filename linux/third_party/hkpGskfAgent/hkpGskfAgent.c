// hkpGskfAgent::hkpGskfAgent(hkpCdBody const&, hkpCdBody const&, hkpContactMgr*)  Linux 0x1205db0

/* hkpGskfAgent::hkpGskfAgent(hkpCdBody const&, hkpCdBody const&, hkpContactMgr*) */

void __thiscall
hkpGskfAgent::hkpGskfAgent
          (hkpGskfAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,hkpContactMgr *param_3)

{
  hkpGskBaseAgent::hkpGskBaseAgent((hkpGskBaseAgent *)this,param_1,param_2,param_3);
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined ***)this = &PTR__hkpGskfAgent_019bfed0;
  return;
}

