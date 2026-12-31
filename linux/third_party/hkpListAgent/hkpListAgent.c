// hkpListAgent::hkpListAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Linux 0x1209770

/* hkpListAgent::hkpListAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&,
   hkpContactMgr*) */

void __thiscall
hkpListAgent::hkpListAgent
          (hkpListAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
          hkpContactMgr *param_4)

{
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(hkpContactMgr **)(this + 0x10) = param_4;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  *(undefined ***)this = &PTR__hkpListAgent_019c04b0;
  *(undefined8 *)(this + 0x18) = *(undefined8 *)param_3;
  hkAgent1nMachine_Create(this + 0x20);
  return;
}

