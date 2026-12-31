// hkpConvexListAgent::hkpConvexListAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Linux 0x1200b30

/* hkpConvexListAgent::hkpConvexListAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput
   const&, hkpContactMgr*) */

void __thiscall
hkpConvexListAgent::hkpConvexListAgent
          (hkpConvexListAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,hkpCollisionInput *param_3
          ,hkpContactMgr *param_4)

{
  undefined8 uVar1;
  hkpConvexShape *phVar2;
  hkpConvexShape *phVar3;
  hkTransformf ahStack_68 [64];
  
  hkpGskfAgent::hkpGskfAgent((hkpGskfAgent *)this,param_1,param_2,param_4);
  *(undefined ***)this = &PTR__hkpConvexListAgent_019bf130;
  uVar1 = *(undefined8 *)param_3;
  this[0x90] = (hkpConvexListAgent)0x1;
  this[0x91] = (hkpConvexListAgent)0x0;
  *(undefined8 *)(this + 0x88) = uVar1;
  phVar2 = *(hkpConvexShape **)param_1;
  phVar3 = *(hkpConvexShape **)param_2;
  hkTransformf::setMulInverseMul
            (ahStack_68,*(hkTransformf **)(param_1 + 0x10),*(hkTransformf **)(param_2 + 0x10));
  hkpGskCache::init((hkpGskCache *)(this + 0x18),phVar2,phVar3,ahStack_68);
  *(undefined4 *)(this + 0x3c) = 0xbf800000;
  *(undefined4 *)(this + 0x24) = 0xbf800000;
  return;
}

