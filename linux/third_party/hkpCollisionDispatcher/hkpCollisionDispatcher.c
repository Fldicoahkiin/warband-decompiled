// hkpCollisionDispatcher::hkpCollisionDispatcher(hkpCollisionAgent* (*)(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*), hkpContactMgrFactory*)  Linux 0x11fdd30

/* hkpCollisionDispatcher::hkpCollisionDispatcher(hkpCollisionAgent* (*)(hkpCdBody const&, hkpCdBody
   const&, hkpCollisionInput const&, hkpContactMgr*), hkpContactMgrFactory*) */

void __thiscall
hkpCollisionDispatcher::hkpCollisionDispatcher
          (hkpCollisionDispatcher *this,
          _func_hkpCollisionAgent_ptr_hkpCdBody_ptr_hkpCdBody_ptr_hkpCollisionInput_ptr_hkpContactMgr_ptr
          *param_1,hkpContactMgrFactory *param_2)

{
  uint uVar1;
  long lVar2;
  hkpCollisionDispatcher *phVar3;
  hkpCollisionDispatcher *phVar4;
  int iVar5;
  bool bVar6;
  
  *(_func_hkpCollisionAgent_ptr_hkpCdBody_ptr_hkpCdBody_ptr_hkpCollisionInput_ptr_hkpContactMgr_ptr
    **)(this + 0x10) = param_1;
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined ***)this = &PTR__hkpCollisionDispatcher_019bed50;
  lVar2 = 0;
  do {
    this[lVar2 + 0xc68] = (hkpCollisionDispatcher)0x0;
    this[lVar2 + 0xc69] = (hkpCollisionDispatcher)0x0;
    lVar2 = lVar2 + 0x28;
  } while (lVar2 != 0xa00);
  phVar4 = this + 0x1ff0;
  phVar3 = phVar4;
  do {
    this[(long)(phVar3 + (0x2048 - (long)phVar4))] = (hkpCollisionDispatcher)0x0;
    this[(long)(phVar3 + (0x2049 - (long)phVar4))] = (hkpCollisionDispatcher)0x0;
    this[(long)(phVar3 + (0x204a - (long)phVar4))] = (hkpCollisionDispatcher)0x0;
    *(undefined8 *)(phVar3 + 0x30) = 0;
    *(undefined8 *)(phVar3 + 0x38) = 0;
    *(undefined8 *)(phVar3 + 0x40) = 0;
    *(undefined8 *)(phVar3 + 0x48) = 0;
    phVar3 = phVar3 + 0x60;
  } while (phVar3 != this + 0x26b0);
  *(undefined8 *)(this + 0x2928) = 0;
  iVar5 = 8;
  *(undefined4 *)(this + 0x2930) = 0;
  *(undefined4 *)(this + 0x2934) = 0x80000000;
  *(undefined8 *)(this + 0x2938) = 0;
  *(undefined8 *)(this + 0x2940) = 0;
  *(undefined8 *)(this + 0x2948) = 0;
  *(undefined8 *)(this + 0x2950) = 0;
  this[0x2920] = (hkpCollisionDispatcher)0x0;
  this[0x2923] = (hkpCollisionDispatcher)0x1;
  *(undefined4 *)(this + 0x1648) = 0;
  this[0x2922] = (hkpCollisionDispatcher)0x0;
  phVar4 = this;
  do {
    lVar2 = 0;
    do {
      *(hkpContactMgrFactory **)(phVar4 + lVar2 + 0x18) = param_2;
      if ((param_2 != (hkpContactMgrFactory *)0x0) && (*(short *)(param_2 + 10) != 0)) {
        do {
          uVar1 = *(uint *)(param_2 + 8);
          LOCK();
          bVar6 = uVar1 == *(uint *)(param_2 + 8);
          if (bVar6) {
            *(uint *)(param_2 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar6);
      }
      lVar2 = lVar2 + 8;
    } while (lVar2 != 0x40);
    phVar4 = phVar4 + 0x40;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  lVar2 = 0;
  do {
    *(int *)(this + lVar2 * 4 + 0x220) = 1 << ((byte)lVar2 & 0x1f);
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x23);
  resetCreationFunctions(this);
  this[0x2921] = (hkpCollisionDispatcher)0x0;
  return;
}

