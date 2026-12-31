// hkpBvTreeStreamAgent::hkpBvTreeStreamAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Linux 0x11f2d00

/* hkpBvTreeStreamAgent::hkpBvTreeStreamAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkpContactMgr*) */

void __thiscall
hkpBvTreeStreamAgent::hkpBvTreeStreamAgent
          (hkpBvTreeStreamAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpCollisionInput *param_3,hkpContactMgr *param_4)

{
  undefined8 uVar1;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(hkpContactMgr **)(this + 0x10) = param_4;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  *(undefined ***)this = &PTR__hkpBvTreeStreamAgent_019be410;
  uVar1 = *(undefined8 *)param_3;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x18) = uVar1;
  hkAgent1nMachine_Create(this + 0x40);
  return;
}

