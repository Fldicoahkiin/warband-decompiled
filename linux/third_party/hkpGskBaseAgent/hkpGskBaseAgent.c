// hkpGskBaseAgent::hkpGskBaseAgent(hkpCdBody const&, hkpCdBody const&, hkpContactMgr*)  Linux 0x12050f0

/* hkpGskBaseAgent::hkpGskBaseAgent(hkpCdBody const&, hkpCdBody const&, hkpContactMgr*) */

void __thiscall
hkpGskBaseAgent::hkpGskBaseAgent
          (hkpGskBaseAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,hkpContactMgr *param_3)

{
  hkTransformf *phVar1;
  hkpTriangleShape *phVar2;
  float fVar3;
  hkTransformf ahStack_68 [64];
  
  *(hkpContactMgr **)(this + 0x10) = param_3;
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined ***)this = &PTR__hkpGskBaseAgent_019bfe10;
  phVar1 = *(hkTransformf **)param_2;
  phVar2 = *(hkpTriangleShape **)param_1;
  hkTransformf::setMulInverseMul
            (ahStack_68,*(hkTransformf **)(param_1 + 0x10),*(hkTransformf **)(param_2 + 0x10));
  if (phVar1[0xc] == (hkTransformf)0x2) {
    hkpGskCache::initTriangle((hkpConvexShape *)(this + 0x18),phVar2,phVar1);
  }
  else {
    hkpGskCache::init((hkpGskCache *)(this + 0x18),(hkpConvexShape *)phVar2,(hkpConvexShape *)phVar1
                      ,ahStack_68);
  }
  *(undefined4 *)(this + 0x24) = 0xbf800000;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0xbf800000;
  while (*(hkpCdBody **)(param_1 + 0x18) != (hkpCdBody *)0x0) {
    param_1 = *(hkpCdBody **)(param_1 + 0x18);
  }
  while (*(hkpCdBody **)(param_2 + 0x18) != (hkpCdBody *)0x0) {
    param_2 = *(hkpCdBody **)(param_2 + 0x18);
  }
  fVar3 = *(float *)(param_1 + 0x68);
  if (*(float *)(param_2 + 0x68) <= *(float *)(param_1 + 0x68)) {
    fVar3 = *(float *)(param_2 + 0x68);
  }
  *(float *)(this + 0x28) = fVar3;
  return;
}

