// hkpBvAgent::hkpBvAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Linux 0x11ee530

/* hkpBvAgent::hkpBvAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&,
   hkpContactMgr*) */

void __thiscall
hkpBvAgent::hkpBvAgent
          (hkpBvAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3,
          hkpContactMgr *param_4)

{
  long lVar1;
  byte bVar2;
  undefined8 uVar3;
  long local_28;
  undefined4 local_20;
  undefined8 local_18;
  hkpCdBody *local_10;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(hkpContactMgr **)(this + 0x10) = param_4;
  local_20 = 0xffffffff;
  *(undefined ***)this = &PTR__hkpBvAgent_019bdc10;
  local_18 = *(undefined8 *)(param_1 + 0x10);
  local_28 = *(long *)(*(long *)param_1 + 0x18);
  lVar1 = *(long *)param_3 + (ulong)*(byte *)(local_28 + 0xc) * 0x23;
  if (*(int *)(param_3 + 0x28) == 0) {
    bVar2 = *(byte *)((ulong)*(byte *)(*(long *)param_2 + 0xc) + 0x2b0 + lVar1);
  }
  else {
    bVar2 = *(byte *)((ulong)*(byte *)(*(long *)param_2 + 0xc) + 0x779 + lVar1);
  }
  local_10 = param_1;
  uVar3 = (**(code **)(*(long *)param_3 + 0xc48 + (ulong)bVar2 * 0x28))
                    (&local_28,param_2,param_3,param_4);
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = uVar3;
  return;
}

