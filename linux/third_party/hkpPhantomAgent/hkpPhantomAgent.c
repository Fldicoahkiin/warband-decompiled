// hkpPhantomAgent::hkpPhantomAgent(hkpCdBody const&, hkpCdBody const&, hkpContactMgr*)  Linux 0x120fdf0

/* hkpPhantomAgent::hkpPhantomAgent(hkpCdBody const&, hkpCdBody const&, hkpContactMgr*) */

void __thiscall
hkpPhantomAgent::hkpPhantomAgent
          (hkpPhantomAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,hkpContactMgr *param_3)

{
  hkpCdBody *phVar1;
  
  *(hkpContactMgr **)(this + 0x10) = param_3;
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined ***)this = &PTR__hkpPhantomAgent_019c15d0;
  phVar1 = param_1;
  while (*(hkpCdBody **)(phVar1 + 0x18) != (hkpCdBody *)0x0) {
    phVar1 = *(hkpCdBody **)(phVar1 + 0x18);
  }
  *(hkpCdBody **)(this + 0x18) = phVar1;
  phVar1 = param_2;
  while (*(hkpCdBody **)(phVar1 + 0x18) != (hkpCdBody *)0x0) {
    phVar1 = *(hkpCdBody **)(phVar1 + 0x18);
  }
  *(hkpCdBody **)(this + 0x20) = phVar1;
  *(uint *)(this + 0x38) = (uint)*(byte *)(*(long *)param_1 + 0xc);
  *(uint *)(this + 0x3c) = (uint)*(byte *)(*(long *)param_2 + 0xc);
  return;
}

