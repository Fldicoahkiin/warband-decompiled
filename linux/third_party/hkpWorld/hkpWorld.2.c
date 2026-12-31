// hkpWorld::hkpWorld(hkpWorldCinfo const&, unsigned int)  Linux 0x126f2b0

/* WARNING: Removing unreachable block (ram,0x012706bd) */
/* WARNING: Removing unreachable block (ram,0x012706a6) */
/* WARNING: Removing unreachable block (ram,0x012706a1) */
/* hkpWorld::hkpWorld(hkpWorldCinfo const&, unsigned int) */

void __thiscall hkpWorld::hkpWorld(hkpWorld *this,hkpWorldCinfo *param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  hkpWorldCinfo hVar12;
  hkpWorldCinfo hVar13;
  hkpWorldCinfo hVar14;
  hkpWorldCinfo hVar15;
  hkpWorldCinfo hVar16;
  hkpWorldCinfo hVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  int iVar21;
  int iVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  code *pcVar30;
  undefined8 uVar31;
  ulong uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  int iVar35;
  undefined4 *puVar36;
  hkpWorldOperationQueue *this_00;
  undefined8 uVar37;
  hkOstream *phVar38;
  hkpTypedBroadPhaseDispatcher *this_01;
  undefined8 *puVar39;
  hkpEntityEntityBroadPhaseListener *this_02;
  Factory *pFVar40;
  hkpCollisionDispatcher *phVar41;
  long *plVar42;
  Factory *this_03;
  hkpContactMgrFactory *phVar43;
  pthread_mutex_t *ppVar44;
  undefined8 uVar45;
  hkpSimulationIsland *phVar46;
  hkpRigidBody *this_04;
  hkpDefaultWorldMaintenanceMgr *this_05;
  long *plVar47;
  hkpBroadPhaseBorder *phVar48;
  hkpCollisionFilter *this_06;
  long lVar49;
  long *plVar50;
  long *plVar51;
  undefined8 *in_FS_OFFSET;
  bool bVar52;
  float fVar53;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  float fVar56;
  undefined8 extraout_XMM1_Qa;
  undefined8 extraout_XMM1_Qb;
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  float fVar61;
  float fVar62;
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  float fVar65;
  undefined1 auVar66 [16];
  undefined1 in_XMM4 [16];
  undefined1 auVar67 [16];
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  long *local_4d8;
  InitCollisionQualityInfo *local_4d0;
  float local_4b8;
  float fStack_4b4;
  float fStack_4b0;
  float fStack_4ac;
  float local_4a8;
  float fStack_4a4;
  float fStack_4a0;
  float local_488;
  float fStack_484;
  float fStack_480;
  float fStack_47c;
  hkpWorldCinfo local_471;
  float local_428;
  undefined4 local_424;
  undefined4 local_420;
  undefined4 local_41c;
  undefined4 local_418;
  undefined4 local_414;
  undefined4 local_410;
  undefined4 local_40c;
  undefined2 local_408;
  undefined2 local_406;
  undefined2 local_404;
  undefined2 local_402;
  undefined1 local_400;
  undefined1 local_3ff;
  undefined1 local_3fe;
  hkpWorldCinfo local_3fd;
  undefined4 local_398;
  undefined1 local_374;
  hkpWorldCinfo local_320;
  hkpWorldCinfo local_31e;
  hkpWorldCinfo local_2c3;
  hkpWorldCinfo local_2ac;
  hkpWorldCinfo local_2a0;
  hkpWorldCinfo local_29f;
  hkpWorldCinfo local_291;
  hkpWorldCinfo local_288;
  hkpWorldCinfo local_27c;
  hkpWorldCinfo local_25c;
  hkpWorldCinfo local_25a;
  hkpWorldCinfo local_254;
  hkpWorldCinfo local_253;
  pthread_mutexattr_t local_248 [130];
  long local_40;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  local_40 = in_FS_OFFSET[5];
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined ***)this = &PTR__hkpWorld_019ca8f0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0x80000000;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0x80000000;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x104) = 0xfffffff1;
  *(undefined2 *)(this + 0x10c) = 0x8000;
  *(undefined8 *)(this + 0x188) = 0;
  *(undefined4 *)(this + 400) = 0;
  *(undefined4 *)(this + 0x194) = 0x80000000;
  *(undefined8 *)(this + 0x198) = 0;
  *(undefined4 *)(this + 0x1a0) = 0;
  *(undefined4 *)(this + 0x1a4) = 0x80000000;
  *(undefined8 *)(this + 0x1a8) = 0;
  *(undefined4 *)(this + 0x1b0) = 0;
  *(undefined4 *)(this + 0x1b4) = 0x80000000;
  *(undefined8 *)(this + 0x1b8) = 0;
  *(undefined4 *)(this + 0x1c0) = 0;
  *(undefined4 *)(this + 0x1c4) = 0x80000000;
  *(undefined8 *)(this + 0x1c8) = 0;
  *(undefined4 *)(this + 0x1d0) = 0;
  *(undefined4 *)(this + 0x1d4) = 0x80000000;
  *(undefined8 *)(this + 0x1d8) = 0;
  *(undefined4 *)(this + 0x1e0) = 0;
  *(undefined4 *)(this + 0x1e4) = 0x80000000;
  *(undefined8 *)(this + 0x1e8) = 0;
  *(undefined4 *)(this + 0x1f0) = 0;
  *(undefined4 *)(this + 500) = 0x80000000;
  *(undefined8 *)(this + 0x1f8) = 0;
  *(undefined4 *)(this + 0x200) = 0;
  *(undefined4 *)(this + 0x204) = 0x80000000;
  *(undefined8 *)(this + 0x208) = 0;
  *(undefined4 *)(this + 0x210) = 0;
  *(undefined4 *)(this + 0x214) = 0x80000000;
  *(undefined8 *)(this + 0x218) = 0;
  *(undefined4 *)(this + 0x220) = 0;
  *(undefined4 *)(this + 0x224) = 0x80000000;
  *(undefined8 *)(this + 0x228) = 0;
  *(undefined4 *)(this + 0x230) = 0;
  *(undefined4 *)(this + 0x234) = 0x80000000;
  *(undefined8 *)(this + 0x238) = 0;
  *(undefined4 *)(this + 0x240) = 0;
  *(undefined4 *)(this + 0x244) = 0x80000000;
  *(undefined8 *)(this + 0x248) = 0;
  *(undefined4 *)(this + 0x250) = 0;
  *(undefined4 *)(this + 0x254) = 0x80000000;
  *(undefined8 *)(this + 600) = 0;
  *(undefined4 *)(this + 0x260) = 0;
  *(undefined4 *)(this + 0x264) = 0x80000000;
  *(undefined8 *)(this + 0x268) = 0;
  *(undefined4 *)(this + 0x270) = 0;
  *(undefined4 *)(this + 0x274) = 0x80000000;
  local_320 = param_1[0x28];
  plVar50 = *(long **)(param_1 + 0x58);
  uVar45 = *(undefined8 *)(param_1 + 0x10);
  uVar31 = *(undefined8 *)(param_1 + 0x18);
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  hVar12 = param_1[0x29];
  uVar2 = *(undefined4 *)(param_1 + 0x50);
  uVar32 = *(ulong *)(param_1 + 0x30);
  uVar37 = *(undefined8 *)(param_1 + 0x38);
  uVar33 = *(undefined8 *)(param_1 + 0x40);
  uVar34 = *(undefined8 *)(param_1 + 0x48);
  local_31e = param_1[0x2a];
  iVar35 = *(int *)(param_1 + 0x20);
  local_4b8 = (float)uVar32;
  fStack_4b4 = (float)(uVar32 >> 0x20);
  fStack_4b0 = (float)uVar37;
  fStack_4ac = (float)((ulong)uVar37 >> 0x20);
  if ((plVar50 != (long *)0x0) && (*(short *)((long)plVar50 + 10) != 0)) {
    do {
      uVar18 = *(uint *)(plVar50 + 1);
      LOCK();
      bVar52 = uVar18 == *(uint *)(plVar50 + 1);
      if (bVar52) {
        *(uint *)(plVar50 + 1) = uVar18 + 1 & 0xffff | uVar18 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar52);
    plVar50 = *(long **)(param_1 + 0x58);
  }
  plVar51 = *(long **)(param_1 + 0x60);
  if ((plVar51 != (long *)0x0) && (*(short *)((long)plVar51 + 10) != 0)) {
    do {
      uVar18 = *(uint *)(plVar51 + 1);
      LOCK();
      bVar52 = uVar18 == *(uint *)(plVar51 + 1);
      if (bVar52) {
        *(uint *)(plVar51 + 1) = uVar18 + 1 & 0xffff | uVar18 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar52);
    plVar51 = *(long **)(param_1 + 0x60);
  }
  uVar19 = *(undefined4 *)(param_1 + 0x6c);
  uVar3 = *(undefined4 *)(param_1 + 0x68);
  uVar4 = *(undefined4 *)(param_1 + 0x70);
  local_4d8 = *(long **)(param_1 + 0x78);
  if ((local_4d8 != (long *)0x0) && (*(short *)((long)local_4d8 + 10) != 0)) {
    do {
      uVar18 = *(uint *)(local_4d8 + 1);
      LOCK();
      bVar52 = uVar18 == *(uint *)(local_4d8 + 1);
      if (bVar52) {
        *(uint *)(local_4d8 + 1) = uVar18 + 1 & 0xffff | uVar18 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar52);
    local_4d8 = *(long **)(param_1 + 0x78);
  }
  hVar13 = param_1[0x84];
  fVar61 = *(float *)(param_1 + 0x88);
  fVar53 = *(float *)(param_1 + 0xa4);
  fVar62 = *(float *)(param_1 + 0x8c);
  local_2c3 = param_1[0x85];
  fVar65 = *(float *)(param_1 + 0x98);
  fVar56 = *(float *)(param_1 + 0xa0);
  uVar5 = *(undefined4 *)(param_1 + 0xac);
  local_2ac = param_1[0x9c];
  uVar20 = *(undefined4 *)(param_1 + 0x80);
  iVar21 = *(int *)(param_1 + 0x90);
  iVar22 = *(int *)(param_1 + 0x94);
  local_2a0 = param_1[0xa8];
  local_29f = param_1[0xa9];
  uVar23 = *(undefined4 *)(param_1 + 0xb0);
  hVar14 = param_1[0xb4];
  hVar15 = param_1[0xb5];
  hVar16 = param_1[0xb6];
  local_291 = param_1[0xb7];
  local_288 = param_1[0xc0];
  fVar71 = *(float *)(param_1 + 0xb8);
  uVar6 = *(undefined4 *)(param_1 + 0xbc);
  uVar7 = *(undefined4 *)(param_1 + 0xe4);
  uVar24 = *(undefined4 *)(param_1 + 0xc4);
  uVar8 = *(undefined4 *)(param_1 + 0xe8);
  uVar9 = *(undefined4 *)(param_1 + 0xdc);
  uVar10 = *(undefined4 *)(param_1 + 0xe0);
  uVar25 = *(undefined4 *)(param_1 + 200);
  local_27c = param_1[0xcc];
  uVar26 = *(undefined4 *)(param_1 + 0xd0);
  uVar27 = *(undefined4 *)(param_1 + 0xd4);
  uVar28 = *(undefined4 *)(param_1 + 0xd8);
  local_25c = param_1[0xec];
  local_471 = param_1[0xed];
  local_25a = param_1[0xee];
  uVar29 = *(undefined4 *)(param_1 + 0xf0);
  local_254 = param_1[0xf4];
  uVar11 = *(undefined4 *)(param_1 + 0xf8);
  local_253 = param_1[0xf5];
  hVar17 = param_1[0xfc];
  *(undefined4 *)(this + 0x17c) = 0xffffffff;
  *(undefined4 *)(this + 0x184) = 0xffffffff;
  *(undefined4 *)(this + 0x120) = 0;
  this[0x80] = (hkpWorld)0x1;
  plVar47 = (long *)*in_FS_OFFSET;
  plVar42 = *(long **)(*plVar47 + 0x58);
  puVar36 = (undefined4 *)(**(code **)(*plVar42 + 0x10))(plVar42,0x408);
  *puVar36 = 0;
  *(undefined4 **)(this + 0x278) = puVar36;
  plVar47 = *(long **)(*plVar47 + 0x58);
  this_00 = (hkpWorldOperationQueue *)(**(code **)(*plVar47 + 0x10))(plVar47,0x38);
  hkpWorldOperationQueue::hkpWorldOperationQueue(this_00,this);
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  *(undefined4 *)(this + 0xe4) = 0;
  *(undefined4 *)(this + 0xe8) = 0;
  *(hkpWorldOperationQueue **)(this + 0xd8) = this_00;
  *(undefined4 *)(this + 0xec) = 0;
  this[0xf0] = (hkpWorld)0x0;
  this[0xf1] = (hkpWorld)0x1;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 0x100) = 1;
  *(undefined8 *)(this + 0x288) = 0;
  *(ulong *)(this + 0x400) = uVar32;
  *(undefined8 *)(this + 0x408) = uVar37;
  *(undefined8 *)(this + 0x410) = uVar33;
  *(undefined8 *)(this + 0x418) = uVar34;
  *(undefined4 *)(this + 0x420) = uVar20;
  *(hkpWorldCinfo *)(this + 0x81) = local_320;
  *(undefined8 *)(this + 0x88) = 0;
  if (local_320 == (hkpWorldCinfo)0x1) {
    uVar37 = (*hkpBroadPhase::s_createTreeBroadPhaseFunction)(0);
    *(undefined8 *)(this + 0x88) = uVar37;
  }
  else {
    plVar47 = (long *)(*hkpBroadPhase::s_createSweepAndPruneBroadPhaseFunction)
                                (this + 0x400,this + 0x410);
    *(long **)(this + 0x88) = plVar47;
    if ((this[0x81] == (hkpWorld)0x1) || (this[0x81] == (hkpWorld)0x2)) {
      uVar37 = (*hkpBroadPhase::s_createTreeBroadPhaseFunction)(plVar47);
      *(undefined8 *)(this + 0x88) = uVar37;
      if ((plVar47 != (long *)0x0) && (*(short *)((long)plVar47 + 10) != 0)) {
        do {
          uVar18 = *(uint *)(plVar47 + 1);
          LOCK();
          bVar52 = uVar18 == *(uint *)(plVar47 + 1);
          if (bVar52) {
            *(uint *)(plVar47 + 1) = uVar18 - 1 & 0xffff | uVar18 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar52);
        if ((short)(uVar18 - 1) == 0) {
          (**(code **)(*plVar47 + 0x20))(plVar47);
        }
      }
    }
  }
  *(int *)(this + 0x428) = iVar35;
  *(int *)(this + 0x42c) = iVar35 / 2;
  *(undefined4 *)(this + 0x424) = uVar19;
  if (param_2 != 0x13350a8) {
    hkErrStream::hkErrStream((hkErrStream *)&local_428,local_248,0x200);
    phVar38 = (hkOstream *)
              hkOstream::operator<<((hkOstream *)&local_428,"** Havok libs built with version [");
    phVar38 = (hkOstream *)hkOstream::operator<<(phVar38,0x13350a8);
    phVar38 = (hkOstream *)hkOstream::operator<<(phVar38,"], used with code built with [");
    phVar38 = (hkOstream *)hkOstream::operator<<(phVar38,param_2);
    hkOstream::operator<<(phVar38,"]. **");
    iVar35 = hkErrorFwd::messageError(0x53c94b42,local_248[0].__size,"World/hkpWorld.cpp",0xbb6);
    if (iVar35 != 0) {
      pcVar30 = (code *)swi(3);
      (*pcVar30)();
      return;
    }
    hkErrStream::~hkErrStream((hkErrStream *)&local_428);
  }
  local_4d0 = (InitCollisionQualityInfo *)&local_428;
  *(undefined8 *)(this + 0x20) = uVar45;
  *(undefined8 *)(this + 0x28) = uVar31;
  hkpWeldingUtility::initWeldingTable(fVar56,fVar53);
  *(float *)(this + 0x13c) = fVar56;
  *(float *)(this + 0x140) = fVar56;
  *(float *)(this + 0x148) = fVar71;
  fVar53 = fVar61 * 0.5;
  *(float *)(this + 0x2b4) = fVar61;
  *(undefined4 *)(this + 0x14c) = uVar6;
  *(float *)(this + 0x2b8) = fVar62;
  *(hkpWorldCinfo *)(this + 0x144) = local_2a0;
  *(float *)(this + 700) = fVar53;
  *(undefined4 *)(this + 0x154) = uVar25;
  *(hkpWorldCinfo *)(this + 0x146) = local_291;
  *(undefined4 *)(this + 0x160) = uVar27;
  *(hkpWorldCinfo *)(this + 0x431) = local_288;
  *(undefined4 *)(this + 0x150) = uVar24;
  *(hkpWorldCinfo *)(this + 0x158) = local_27c;
  fVar56 = fVar62 / fVar61;
  *(float *)(this + 0x308) = fVar62 / fVar53;
  *(undefined4 *)(this + 0x15c) = uVar26;
  *(undefined4 *)(this + 0x164) = uVar28;
  fVar61 = fVar61 / fVar62;
  *(float *)(this + 0x300) = fVar56;
  *(float *)(this + 0x304) = fVar61;
  *(int *)(this + 0x3dc) = iVar21;
  *(float *)(this + 0x2f0) = fVar56;
  *(float *)(this + 0x2f4) = fVar56;
  *(float *)(this + 0x2f8) = fVar56;
  *(float *)(this + 0x2fc) = fVar56;
  *(float *)(this + 0x2e0) = fVar61;
  *(float *)(this + 0x2e4) = fVar61;
  *(float *)(this + 0x2e8) = fVar61;
  *(float *)(this + 0x2ec) = fVar61;
  *(hkpWorldCinfo *)(this + 0x3ec) = local_2ac;
  *(hkpWorldCinfo *)(this + 0x3ee) = hVar15;
  *(undefined4 *)(this + 0x310) = uVar1;
  *(int *)(this + 0x3e0) = iVar22;
  *(hkpWorldCinfo *)(this + 0x3ed) = hVar14;
  *(undefined4 *)(this + 0x3d4) = 0;
  *(undefined4 *)(this + 0x3d8) = 0;
  *(hkpWorldCinfo *)(this + 0x3ef) = hVar16;
  *(float *)(this + 0x30c) = fVar53 / fVar62;
  *(float *)(this + 0x3f0) = fVar65 * fVar65;
  *(float *)(this + 1000) = 1.0 / (float)iVar21;
  local_4a8 = (float)uVar45;
  fStack_4a4 = (float)((ulong)uVar45 >> 0x20);
  fStack_4a0 = (float)uVar31;
  local_4a8 = local_4a8 * local_4a8;
  fStack_4a4 = fStack_4a4 * fStack_4a4;
  fStack_4a0 = fStack_4a0 * fStack_4a0;
  *(float *)(this + 0x3e4) = 1.0 / (float)iVar22;
  auVar58._0_4_ = fStack_4a0 + fStack_4a4 + local_4a8;
  auVar58._4_4_ = fStack_4a0 + fStack_4a4 + local_4a8;
  auVar58._8_4_ = fStack_4a0 + fStack_4a4 + local_4a8;
  auVar58._12_4_ = fStack_4a0 + fStack_4a4 + local_4a8;
  auVar67 = rsqrtps(in_XMM4,auVar58);
  fVar61 = auVar67._0_4_;
  fVar61 = (float)(~-(uint)(auVar58._0_4_ <= 0.0) &
                  (uint)(fVar61 * (float)0x3f000000 *
                         ((float)0x40400000 - auVar58._0_4_ * fVar61 * fVar61) * auVar58._0_4_));
  if (fVar61 == 0.0) {
    fVar53 = 0.98100007;
    fVar61 = 9.81;
  }
  else {
    fVar53 = fVar61 * 0.1;
  }
  *(undefined4 *)(this + 0x31c) = 0x3f800000;
  fVar62 = *(float *)(this + 1000) * 0.016;
  *(undefined4 *)(this + 800) = 0x7d7fffee;
  *(undefined4 *)(this + 0x33c) = 0x3f800000;
  *(undefined4 *)(this + 0x340) = 0x7d7fffee;
  fVar70 = 1.0 / (fVar61 * 1.1920929e-07);
  fVar56 = (fVar71 + fVar71) * (fVar71 + fVar71);
  fVar68 = fVar71 * 4.0 * fVar71 * 4.0;
  fVar69 = fVar71 * fVar71;
  fVar65 = fVar71 * 8.0 * fVar71 * 8.0;
  *(float *)(this + 0x32c) = fVar56;
  *(float *)(this + 0x328) = fVar68;
  *(float *)(this + 0x324) = fVar69;
  *(float *)(this + 0x330) = fVar65;
  *(float *)(this + 0x344) = fVar69;
  *(float *)(this + 0x348) = fVar68;
  *(float *)(this + 0x34c) = fVar56;
  *(float *)(this + 0x350) = fVar65;
  *(float *)(this + 0x364) = fVar69;
  fVar72 = 1.0 / (fVar61 * 1.1920929e-07 * fVar53);
  *(float *)(this + 0x314) = fVar70;
  *(float *)(this + 0x334) = fVar70;
  fVar71 = fVar61 * 0.01;
  *(float *)(this + 0x318) = fVar72;
  *(float *)(this + 0x338) = fVar72;
  *(float *)(this + 0x35c) = 1.0 - ((fVar61 * 0.08) / fVar71) * fVar62;
  *(float *)(this + 0x354) = 1.0 / fVar71;
  *(float *)(this + 0x358) = 1.0 / (fVar71 * fVar53);
  *(float *)(this + 0x360) = fVar62 * 12.5;
  *(float *)(this + 0x368) = fVar68;
  *(float *)(this + 0x36c) = fVar56;
  *(float *)(this + 0x370) = fVar65;
  fVar71 = fVar61 * 0.017;
  *(float *)(this + 900) = fVar69;
  *(float *)(this + 0x388) = fVar68;
  *(float *)(this + 0x38c) = fVar56;
  *(float *)(this + 0x390) = fVar65;
  *(float *)(this + 0x3a4) = fVar69;
  *(float *)(this + 0x3a8) = fVar68;
  *(float *)(this + 0x3ac) = fVar56;
  *(float *)(this + 0x3b0) = fVar65;
  *(float *)(this + 0x3c4) = fVar69;
  *(float *)(this + 0x3c8) = fVar68;
  *(float *)(this + 0x37c) = 1.0 - ((fVar61 * 0.2) / fVar71) * fVar62;
  *(float *)(this + 0x374) = 1.0 / fVar71;
  fVar68 = fVar61 * 0.02;
  *(float *)(this + 0x378) = 1.0 / (fVar71 * fVar53);
  *(float *)(this + 0x380) = fVar62 * 5.0;
  *(float *)(this + 0x39c) = 1.0 - ((fVar61 * 0.3) / fVar68) * fVar62;
  *(float *)(this + 0x394) = 1.0 / fVar68;
  *(float *)(this + 0x398) = 1.0 / (fVar68 * fVar53);
  *(float *)(this + 0x3a0) = fVar62 * 3.3333333;
  fVar71 = fVar61 * 0.025;
  *(float *)(this + 0x3c0) = fVar62 * 2.5;
  *(float *)(this + 0x3bc) = 1.0 - ((fVar61 * 0.4) / fVar71) * fVar62;
  *(float *)(this + 0x3b4) = 1.0 / fVar71;
  *(float *)(this + 0x3b8) = 1.0 / (fVar53 * fVar71);
  *(float *)(this + 0x3cc) = fVar56;
  *(float *)(this + 0x3d0) = fVar65;
  if ((local_4d8 != (long *)0x0) && (*(short *)((long)local_4d8 + 10) != 0)) {
    do {
      uVar18 = *(uint *)(local_4d8 + 1);
      LOCK();
      bVar52 = uVar18 == *(uint *)(local_4d8 + 1);
      if (bVar52) {
        *(uint *)(local_4d8 + 1) = uVar18 + 1 & 0xffff | uVar18 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar52);
  }
  plVar47 = *(long **)(this + 0x78);
  if ((plVar47 != (long *)0x0) && (*(short *)((long)plVar47 + 10) != 0)) {
    do {
      uVar18 = *(uint *)(plVar47 + 1);
      LOCK();
      bVar52 = uVar18 == *(uint *)(plVar47 + 1);
      if (bVar52) {
        *(uint *)(plVar47 + 1) = uVar18 - 1 & 0xffff | uVar18 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar52);
    if ((short)(uVar18 - 1) == 0) {
      (**(code **)(*plVar47 + 0x20))();
    }
  }
  *(long **)(this + 0x78) = local_4d8;
  *(hkpWorldCinfo *)(this + 0x138) = local_25a;
  *(hkpWorldCinfo *)(this + 0x145) = local_25c;
  if ((local_25a == (hkpWorldCinfo)0x0) && (local_25c != (hkpWorldCinfo)0x0)) {
    this[0x145] = (hkpWorld)0x0;
  }
  *(hkpWorldCinfo *)(this + 0x110) = local_254;
  *(hkpWorldCinfo *)(this + 0x111) = local_253;
  plVar47 = (long *)*in_FS_OFFSET;
  this_01 = (hkpTypedBroadPhaseDispatcher *)
            (**(code **)(**(long **)(*plVar47 + 0x58) + 0x10))(*(long **)(*plVar47 + 0x58),0x218);
  hkpTypedBroadPhaseDispatcher::hkpTypedBroadPhaseDispatcher(this_01);
  lVar49 = *plVar47;
  *(hkpTypedBroadPhaseDispatcher **)(this + 0x90) = this_01;
  puVar39 = (undefined8 *)
            (**(code **)(**(long **)(lVar49 + 0x58) + 0x10))(*(long **)(lVar49 + 0x58),0x18);
  *(undefined4 *)(puVar39 + 1) = 0xffff0001;
  *puVar39 = &PTR__hkpPhantomBroadPhaseListener_019cd3d0;
  puVar39[2] = &PTR__hkpPhantomBroadPhaseListener_019cd418;
  *(undefined8 **)(this + 0x98) = puVar39;
  this_02 = (hkpEntityEntityBroadPhaseListener *)
            (**(code **)(**(long **)(*plVar47 + 0x58) + 0x10))(*(long **)(*plVar47 + 0x58),0x20);
  hkpEntityEntityBroadPhaseListener::hkpEntityEntityBroadPhaseListener(this_02,this);
  lVar49 = *plVar47;
  *(hkpEntityEntityBroadPhaseListener **)(this + 0xa0) = this_02;
  puVar39 = (undefined8 *)
            (**(code **)(**(long **)(lVar49 + 0x58) + 0x10))(*(long **)(lVar49 + 0x58),0x18);
  *(undefined4 *)(puVar39 + 1) = 0xffff0001;
  *puVar39 = &PTR__hkpBroadPhaseBorderListener_019cc350;
  puVar39[2] = &PTR__hkpBroadPhaseBorderListener_019cc398;
  *(undefined8 **)(this + 0xa8) = puVar39;
  lVar49 = *(long *)(this + 0x98) + 0x10;
  if (*(long *)(this + 0x98) == 0) {
    lVar49 = 0;
  }
  *(long *)(*(long *)(this + 0x90) + 0x50) = lVar49;
  lVar49 = *(long *)(this + 0x98) + 0x10;
  if (*(long *)(this + 0x98) == 0) {
    lVar49 = 0;
  }
  *(long *)(*(long *)(this + 0x90) + 0x88) = lVar49;
  lVar49 = *(long *)(this + 0x98) + 0x10;
  if (*(long *)(this + 0x98) == 0) {
    lVar49 = 0;
  }
  *(long *)(*(long *)(this + 0x90) + 0x90) = lVar49;
  lVar49 = *(long *)(this + 0xa0) + 0x10;
  if (*(long *)(this + 0xa0) == 0) {
    lVar49 = 0;
  }
  *(long *)(*(long *)(this + 0x90) + 0x48) = lVar49;
  lVar49 = *(long *)(this + 0xa8) + 0x10;
  if (*(long *)(this + 0xa8) == 0) {
    lVar49 = 0;
  }
  *(long *)(*(long *)(this + 0x90) + 0x58) = lVar49;
  lVar49 = *(long *)(this + 0xa8) + 0x10;
  if (*(long *)(this + 0xa8) == 0) {
    lVar49 = 0;
  }
  *(long *)(*(long *)(this + 0x90) + 200) = lVar49;
  lVar49 = *(long *)(this + 0xa8) + 0x10;
  if (*(long *)(this + 0xa8) == 0) {
    lVar49 = 0;
  }
  *(long *)(*(long *)(this + 0x90) + 0x98) = lVar49;
  lVar49 = *(long *)(this + 0xa8) + 0x10;
  if (*(long *)(this + 0xa8) == 0) {
    lVar49 = 0;
  }
  *(long *)(*(long *)(this + 0x90) + 0xd0) = lVar49;
  lVar49 = 0;
  if (*(long *)(this + 0xa8) != 0) {
    lVar49 = *(long *)(this + 0xa8) + 0x10;
  }
  *(long *)(*(long *)(this + 0x90) + 0xd8) = lVar49;
  pFVar40 = (Factory *)
            (**(code **)(**(long **)(*plVar47 + 0x58) + 0x10))(*(long **)(*plVar47 + 0x58),0x18);
  hkpSimpleConstraintContactMgr::Factory::Factory(pFVar40,this);
  phVar41 = (hkpCollisionDispatcher *)
            (**(code **)(**(long **)(*plVar47 + 0x58) + 0x10))(*(long **)(*plVar47 + 0x58),0x2960);
  hkpCollisionDispatcher::hkpCollisionDispatcher
            (phVar41,hkpNullAgent::createNullAgent,(hkpContactMgrFactory *)pFVar40);
  *(hkpCollisionDispatcher **)(this + 200) = phVar41;
  if (*(short *)(pFVar40 + 10) == 0) {
LAB_01270483:
    if (plVar50 != (long *)0x0) goto LAB_0127048c;
LAB_01271248:
    this_06 = (hkpCollisionFilter *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x48);
    hkpCollisionFilter::hkpCollisionFilter(this_06);
    *(undefined4 *)(this_06 + 0x38) = 1;
    *(undefined ***)this_06 = &PTR__hkpNullCollisionFilter_019c1490;
    *(undefined ***)(this_06 + 0x10) = &PTR__hkpNullCollisionFilter_019c1500;
    *(undefined ***)(this_06 + 0x18) = &PTR_isCollisionEnabled_019c1528;
    *(undefined ***)(this_06 + 0x20) = &PTR_isCollisionEnabled_019c1560;
    *(undefined ***)(this_06 + 0x28) = &PTR__hkpNullCollisionFilter_019c1588;
    *(hkpCollisionFilter **)(this + 0xc0) = this_06;
    if (plVar51 == (long *)0x0) goto LAB_012712d0;
LAB_012704db:
    *(long **)(this + 0xd0) = plVar51;
    if (*(short *)((long)plVar51 + 10) != 0) {
      do {
        uVar18 = *(uint *)(plVar51 + 1);
        LOCK();
        bVar52 = uVar18 == *(uint *)(plVar51 + 1);
        if (bVar52) {
          *(uint *)(plVar51 + 1) = uVar18 + 1 & 0xffff | uVar18 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar52);
    }
  }
  else {
    do {
      uVar18 = *(uint *)(pFVar40 + 8);
      LOCK();
      bVar52 = uVar18 == *(uint *)(pFVar40 + 8);
      if (bVar52) {
        *(uint *)(pFVar40 + 8) = uVar18 - 1 & 0xffff | uVar18 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar52);
    if ((short)(uVar18 - 1) != 0) goto LAB_01270483;
    (**(code **)(*(long *)pFVar40 + 0x20))(pFVar40);
    if (plVar50 == (long *)0x0) goto LAB_01271248;
LAB_0127048c:
    *(long **)(this + 0xc0) = plVar50;
    plVar47 = plVar50;
    if (*(short *)((long)plVar50 + 10) != 0) {
      do {
        uVar18 = *(uint *)(plVar50 + 1);
        LOCK();
        bVar52 = uVar18 == *(uint *)(plVar50 + 1);
        if (bVar52) {
          *(uint *)(plVar50 + 1) = uVar18 + 1 & 0xffff | uVar18 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar52);
      plVar47 = *(long **)(this + 0xc0);
    }
    (**(code **)(*plVar47 + 0x28))(plVar47,this);
    if (plVar51 != (long *)0x0) goto LAB_012704db;
LAB_012712d0:
    puVar39 = (undefined8 *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x10);
    *(undefined4 *)(puVar39 + 1) = 0xffff0001;
    *puVar39 = &PTR__hkpDefaultConvexListFilter_019bf950;
    *(undefined8 **)(this + 0xd0) = puVar39;
  }
  plVar47 = (long *)*in_FS_OFFSET;
  plVar42 = (long *)(**(code **)(**(long **)(*plVar47 + 0x58) + 0x10))
                              (*(long **)(*plVar47 + 0x58),0xa0);
  *(undefined4 *)((long)plVar42 + 0xc) = 0;
  plVar42[0xf] = 0;
  *(long **)(this + 0xb8) = plVar42;
  *(undefined4 *)(plVar42 + 1) = 0;
  lVar49 = *(long *)(this + 200);
  *(undefined4 *)(plVar42 + 2) = uVar2;
  *plVar42 = lVar49;
  plVar42[3] = *(long *)(this + 0xc0);
  plVar42[4] = *(long *)(this + 0xd0);
  *(hkpWorldCinfo *)(this + 0x430) = hVar13;
  *(hkpWorldCinfo *)((long)plVar42 + 0x89) = local_2c3;
  puVar36 = (undefined4 *)
            (**(code **)(**(long **)(*plVar47 + 0x58) + 0x10))(*(long **)(*plVar47 + 0x58),0x10);
  auVar57._8_8_ = extraout_XMM1_Qb;
  auVar57._0_8_ = extraout_XMM1_Qa;
  puVar36[1] = 0x14;
  plVar42[0x12] = (long)puVar36;
  *puVar36 = uVar5;
  local_488 = (float)uVar33;
  fStack_484 = (float)((ulong)uVar33 >> 0x20);
  fStack_480 = (float)uVar34;
  fStack_47c = (float)((ulong)uVar34 >> 0x20);
  auVar63._0_4_ = local_488 - local_4b8;
  auVar63._4_4_ = fStack_484 - fStack_4b4;
  auVar63._8_4_ = fStack_480 - fStack_4b0;
  auVar63._12_4_ = fStack_47c - fStack_4ac;
  auVar58 = rcpps(auVar57,auVar63);
  *(undefined4 *)(plVar42[0x12] + 4) = uVar23;
  *(undefined4 *)(plVar42 + 5) = 0;
  *(undefined4 *)(plVar42 + 0xc) = 0;
  *(undefined4 *)((long)plVar42 + 100) = 0;
  *(hkpWorldCinfo *)(plVar42 + 0x11) = local_29f;
  *(undefined4 *)(plVar42 + 0xd) = 0;
  *(undefined4 *)((long)plVar42 + 0x6c) = 0;
  plVar42[0xe] = *plVar42 + 0x2760;
  fVar61 = ((float)0x40000000 - auVar63._4_4_ * auVar58._4_4_) * auVar58._4_4_ * 2.1473526e+09;
  auVar59._0_8_ =
       CONCAT44(fVar61,((float)0x40000000 - auVar63._0_4_ * auVar58._0_4_) * auVar58._0_4_ *
                       2.1473526e+09);
  auVar59._8_4_ =
       ((float)0x40000000 - auVar63._8_4_ * auVar58._8_4_) * auVar58._8_4_ * 2.1473526e+09;
  auVar59._12_4_ = 0x4efffc00;
  auVar66._0_8_ = uVar32 ^ 0x8000000080000000;
  auVar66._8_4_ = -fStack_4b0;
  auVar66._12_4_ = -fStack_4ac;
  auVar64._0_8_ = auVar59._0_8_ << 0x20;
  auVar64._8_8_ = auVar59._8_8_ << 0x20 | (ulong)(uint)fVar61;
  auVar60._0_8_ = auVar66._0_8_ << 0x20;
  auVar60._8_8_ = auVar66._8_8_ << 0x20 | (ulong)(uint)-fStack_4b4;
  fVar61 = auVar63._4_4_ * 4.656897e-10 + -fStack_4b4;
  auVar67._0_8_ = CONCAT44(fVar61,auVar63._0_4_ * 4.656897e-10 + -local_4b8);
  auVar67._8_4_ = auVar63._8_4_ * 4.656897e-10 + auVar66._8_4_;
  auVar67._12_4_ = auVar63._12_4_ * 4.656897e-10 + auVar66._12_4_;
  *(undefined1 (*) [16])(plVar42 + 10) = auVar64 >> 0x20;
  auVar54._0_8_ = auVar67._0_8_ << 0x20;
  auVar54._8_8_ = auVar67._8_8_ << 0x20 | (ulong)(uint)fVar61;
  *(undefined1 (*) [16])(plVar42 + 6) = auVar60 >> 0x20;
  *(undefined1 (*) [16])(plVar42 + 8) = auVar54 >> 0x20;
  (**(code **)(**(long **)(this + 0x88) + 0x100))
            (*(long **)(this + 0x88),plVar42 + 6,plVar42 + 8,plVar42 + 10);
  phVar41 = *(hkpCollisionDispatcher **)(this + 200);
  pFVar40 = (Factory *)
            (**(code **)(**(long **)(*plVar47 + 0x58) + 0x10))(*(long **)(*plVar47 + 0x58),0x18);
  hkpSimpleConstraintContactMgr::Factory::Factory(pFVar40,this);
  this_03 = (Factory *)
            (**(code **)(**(long **)(*plVar47 + 0x58) + 0x10))(*(long **)(*plVar47 + 0x58),0x18);
  hkpReportContactMgr::Factory::Factory(this_03,this);
  phVar43 = (hkpContactMgrFactory *)
            (**(code **)(**(long **)(*plVar47 + 0x58) + 0x10))(*(long **)(*plVar47 + 0x58),0x20);
  *(undefined4 *)(phVar43 + 8) = 0xffff0001;
  *(undefined4 *)(phVar43 + 0x18) = 0xffff0001;
  *(undefined4 *)(phVar43 + 0x1c) = 3;
  *(undefined ***)phVar43 = &PTR__hkpNullContactMgrFactory_019ca9d0;
  *(undefined ***)(phVar43 + 0x10) = &PTR__hkpNullContactMgr_019caa10;
  hkpCollisionDispatcher::registerContactMgrFactoryWithAll
            (phVar41,(hkpContactMgrFactory *)pFVar40,1);
  hkpCollisionDispatcher::registerContactMgrFactoryWithAll
            (phVar41,(hkpContactMgrFactory *)this_03,2);
  hkpCollisionDispatcher::registerContactMgrFactoryWithAll(phVar41,phVar43,3);
  if (*(short *)(pFVar40 + 10) != 0) {
    do {
      uVar18 = *(uint *)(pFVar40 + 8);
      LOCK();
      bVar52 = uVar18 == *(uint *)(pFVar40 + 8);
      if (bVar52) {
        *(uint *)(pFVar40 + 8) = uVar18 - 1 & 0xffff | uVar18 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar52);
    if ((short)(uVar18 - 1) == 0) {
      (**(code **)(*(long *)pFVar40 + 0x20))(pFVar40);
    }
  }
  if (*(short *)(this_03 + 10) != 0) {
    do {
      uVar18 = *(uint *)(this_03 + 8);
      LOCK();
      bVar52 = uVar18 == *(uint *)(this_03 + 8);
      if (bVar52) {
        *(uint *)(this_03 + 8) = uVar18 - 1 & 0xffff | uVar18 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar52);
    if ((short)(uVar18 - 1) == 0) {
      (**(code **)(*(long *)this_03 + 0x20))(this_03);
    }
  }
  if (*(short *)(phVar43 + 10) != 0) {
    do {
      uVar18 = *(uint *)(phVar43 + 8);
      LOCK();
      bVar52 = uVar18 == *(uint *)(phVar43 + 8);
      if (bVar52) {
        *(uint *)(phVar43 + 8) = uVar18 - 1 & 0xffff | uVar18 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar52);
    if ((short)(uVar18 - 1) == 0) {
      (**(code **)(*(long *)phVar43 + 0x20))(phVar43);
    }
  }
  *(undefined4 *)(this + 0x114) = 0;
  if (m_forceMultithreadedSimulation == '\0') {
    iVar35 = (int)(char)local_471;
    *(int *)(this + 0x168) = iVar35;
    if (iVar35 == 2) {
      bVar52 = true;
      uVar45 = (*hkpSimulation::createContinuous)(this);
      *(undefined8 *)(this + 0x10) = uVar45;
      goto LAB_012709a1;
    }
    if (iVar35 != 3) {
      if (iVar35 == 1) {
        bVar52 = false;
        uVar45 = (*hkpSimulation::createDiscrete)(this);
        *(undefined8 *)(this + 0x10) = uVar45;
      }
      else {
        bVar52 = 1 < iVar35;
      }
      goto LAB_012709a1;
    }
  }
  else {
    *(undefined4 *)(this + 0x168) = 3;
    local_471 = (hkpWorldCinfo)0x3;
  }
  ppVar44 = (pthread_mutex_t *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
  ppVar44[1].__data.__lock = 4000;
  iVar35 = pthread_mutexattr_init(local_248);
  if (iVar35 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x10,
                 "hkCriticalSection");
    perror("pthread_mutexattr_init(&attr)");
    pcVar30 = (code *)swi(3);
    (*pcVar30)();
    return;
  }
  iVar35 = pthread_mutexattr_settype(local_248,1);
  if (iVar35 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x11,
                 "hkCriticalSection");
    perror("pthread_mutexattr_settype(&attr, PTHREAD_MUTEX_RECURSIVE)");
    pcVar30 = (code *)swi(3);
    (*pcVar30)();
    return;
  }
  iVar35 = pthread_mutex_init(ppVar44,local_248);
  if (iVar35 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x12,
                 "hkCriticalSection");
    perror("pthread_mutex_init(&m_mutex, &attr)");
    pcVar30 = (code *)swi(3);
    (*pcVar30)();
    return;
  }
  iVar35 = pthread_mutexattr_destroy(local_248);
  if (iVar35 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x13,
                 "hkCriticalSection");
    perror("pthread_mutexattr_destroy(&attr)");
    pcVar30 = (code *)swi(3);
    (*pcVar30)();
    return;
  }
  *(__pthread_mutex_s **)(this + 0x118) = &ppVar44->__data;
  ppVar44 = (pthread_mutex_t *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
  ppVar44[1].__data.__lock = 4000;
  iVar35 = pthread_mutexattr_init(local_248);
  if (iVar35 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x10,
                 "hkCriticalSection");
    perror("pthread_mutexattr_init(&attr)");
    pcVar30 = (code *)swi(3);
    (*pcVar30)();
    return;
  }
  iVar35 = pthread_mutexattr_settype(local_248,1);
  if (iVar35 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x11,
                 "hkCriticalSection");
    perror("pthread_mutexattr_settype(&attr, PTHREAD_MUTEX_RECURSIVE)");
    pcVar30 = (code *)swi(3);
    (*pcVar30)();
    return;
  }
  iVar35 = pthread_mutex_init(ppVar44,local_248);
  if (iVar35 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x12,
                 "hkCriticalSection");
    perror("pthread_mutex_init(&m_mutex, &attr)");
    pcVar30 = (code *)swi(3);
    (*pcVar30)();
    return;
  }
  iVar35 = pthread_mutexattr_destroy(local_248);
  if (iVar35 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x13,
                 "hkCriticalSection");
    perror("pthread_mutexattr_destroy(&attr)");
    pcVar30 = (code *)swi(3);
    (*pcVar30)();
    return;
  }
  bVar52 = true;
  *(__pthread_mutex_s **)(this + 0x130) = &ppVar44->__data;
  uVar45 = (*hkpSimulation::createMultithreaded)(this);
  *(undefined8 *)(this + 0x10) = uVar45;
  *(undefined4 *)(this + 0x114) = uVar29;
LAB_012709a1:
  ppVar44 = (pthread_mutex_t *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
  ppVar44[1].__data.__lock = 4000;
  iVar35 = pthread_mutexattr_init(local_248);
  if (iVar35 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x10,
                 "hkCriticalSection");
    perror("pthread_mutexattr_init(&attr)");
    pcVar30 = (code *)swi(3);
    (*pcVar30)();
    return;
  }
  iVar35 = pthread_mutexattr_settype(local_248,1);
  if (iVar35 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x11,
                 "hkCriticalSection");
    perror("pthread_mutexattr_settype(&attr, PTHREAD_MUTEX_RECURSIVE)");
    pcVar30 = (code *)swi(3);
    (*pcVar30)();
    return;
  }
  iVar35 = pthread_mutex_init(ppVar44,local_248);
  if (iVar35 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x12,
                 "hkCriticalSection");
    perror("pthread_mutex_init(&m_mutex, &attr)");
    pcVar30 = (code *)swi(3);
    (*pcVar30)();
    return;
  }
  iVar35 = pthread_mutexattr_destroy(local_248);
  if (iVar35 != 0) {
    __printf_chk(1,"%s:%d:%s\n",
                 "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl",0x13,
                 "hkCriticalSection");
    perror("pthread_mutexattr_destroy(&attr)");
    pcVar30 = (code *)swi(3);
    (*pcVar30)();
    return;
  }
  *(__pthread_mutex_s **)(this + 0x128) = &ppVar44->__data;
  *(undefined4 *)(*(long *)(this + 0x10) + 0x2c) = uVar11;
  fVar61 = *(float *)(this + 0x20) * *(float *)(this + 0x20);
  fVar53 = *(float *)(this + 0x24) * *(float *)(this + 0x24);
  fVar62 = *(float *)(this + 0x28) * *(float *)(this + 0x28);
  auVar55._0_4_ = fVar62 + fVar53 + fVar61;
  auVar55._4_4_ = fVar62 + fVar53 + fVar61;
  auVar55._8_4_ = fVar62 + fVar53 + fVar61;
  auVar55._12_4_ = fVar62 + fVar53 + fVar61;
  auVar58 = rsqrtps(auVar66,auVar55);
  fVar61 = auVar58._0_4_;
  local_428 = (float)(~-(uint)(auVar55._0_4_ <= 0.0) &
                     (uint)(fVar61 * (float)0x3f000000 *
                            ((float)0x40400000 - auVar55._0_4_ * fVar61 * fVar61) * auVar55._0_4_));
  if (local_428 == 0.0) {
    local_428 = 9.81;
  }
  *(undefined4 *)(this + 0x16c) = uVar9;
  local_3ff = hVar13 == (hkpWorldCinfo)0x2;
  *(undefined4 *)(this + 0x170) = uVar10;
  *(undefined4 *)(this + 0x174) = uVar7;
  *(undefined4 *)(this + 0x178) = uVar8;
  local_424 = *(undefined4 *)(*(long *)(this + 0xb8) + 0x10);
  local_3fe = '\0' < (char)hVar13;
  local_408 = 1;
  local_406 = 3;
  local_404 = 4;
  local_402 = 5;
  local_3fd = local_2a0;
  local_420 = uVar4;
  local_41c = uVar3;
  local_418 = uVar9;
  local_414 = uVar10;
  local_410 = uVar7;
  local_40c = uVar8;
  local_400 = bVar52;
  hkpCollisionDispatcher::initCollisionQualityInfo
            (*(hkpCollisionDispatcher **)(this + 200),local_4d0);
  *(long *)(*(long *)(this + 0xb8) + 0x70) = *(long *)(this + 200) + 0x2760;
  plVar47 = (long *)*in_FS_OFFSET;
  plVar42 = *(long **)(*plVar47 + 0x58);
  phVar46 = (hkpSimulationIsland *)(**(code **)(*plVar42 + 0x10))(plVar42,0xb8);
  hkpSimulationIsland::hkpSimulationIsland(phVar46,this);
  *(hkpSimulationIsland **)(this + 0x30) = phVar46;
  *(undefined2 *)(phVar46 + 0x2c) = 0xffff;
  *(byte *)(*(long *)(this + 0x30) + 0x32) = *(byte *)(*(long *)(this + 0x30) + 0x32) & 0xf3;
  *(byte *)(*(long *)(this + 0x30) + 0x32) = *(byte *)(*(long *)(this + 0x30) + 0x32) & 0xfc;
  if (this[0x138] == (hkpWorld)0x0) {
    plVar47 = *(long **)(*plVar47 + 0x58);
    phVar46 = (hkpSimulationIsland *)(**(code **)(*plVar47 + 0x10))(plVar47,0xb8);
    hkpSimulationIsland::hkpSimulationIsland(phVar46,this);
    uVar18 = *(uint *)(this + 0x48);
    if (uVar18 == (*(uint *)(this + 0x4c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x40,8);
      uVar18 = *(uint *)(this + 0x48);
    }
    *(hkpSimulationIsland **)(*(long *)(this + 0x40) + (long)(int)uVar18 * 8) = phVar46;
    *(int *)(this + 0x48) = *(int *)(this + 0x48) + 1;
    *(undefined2 *)(phVar46 + 0x2c) = 0;
  }
  hkpRigidBodyCinfo::hkpRigidBodyCinfo((hkpRigidBodyCinfo *)local_4d0);
  local_374 = 5;
  local_398 = 0;
  this_04 = (hkpRigidBody *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x2d0);
  hkpRigidBody::hkpRigidBody(this_04,(hkpRigidBodyCinfo *)local_4d0);
  *(hkpRigidBody **)(this + 0x38) = this_04;
  *(undefined4 *)(this_04 + 0x2c0) = 0;
  addEntity(this,*(undefined8 *)(this + 0x38),1);
  plVar47 = *(long **)(this + 0x38);
  if (*(short *)((long)plVar47 + 10) != 0) {
    do {
      uVar18 = *(uint *)(plVar47 + 1);
      LOCK();
      bVar52 = uVar18 == *(uint *)(plVar47 + 1);
      if (bVar52) {
        *(uint *)(plVar47 + 1) = uVar18 - 1 & 0xffff | uVar18 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar52);
    if ((short)(uVar18 - 1) == 0) {
      (**(code **)(*plVar47 + 0x20))();
    }
  }
  hVar13 = local_31e;
  *(undefined4 *)(this + 0x2a0) = 0;
  *(undefined4 *)(this + 0x2a4) = 0x3c888889;
  *(undefined4 *)(this + 0x2a8) = 0x3c888889;
  *(undefined4 *)(this + 0x2ac) = 0x426fffff;
  *(hkpWorld **)(*(long *)(this + 0xb8) + 0x80) = this + 0x2a0;
  if (hVar12 == (hkpWorldCinfo)0x3) {
    *(undefined8 *)(this + 0x280) = 0;
  }
  else {
    phVar48 = (hkpBroadPhaseBorder *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x78);
    hkpBroadPhaseBorder::hkpBroadPhaseBorder(phVar48,this,(int)(char)hVar12,hVar13);
    *(hkpBroadPhaseBorder **)(this + 0x280) = phVar48;
  }
  this_05 = (hkpDefaultWorldMaintenanceMgr *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x18);
  hkpDefaultWorldMaintenanceMgr::hkpDefaultWorldMaintenanceMgr(this_05);
  *(hkpDefaultWorldMaintenanceMgr **)(this + 0x70) = this_05;
  (**(code **)(*(long *)this_05 + 0x28))(this_05,this);
  if (hVar17 != (hkpWorldCinfo)0x0) {
    hkpWorldExtension::requireExtension<hkpCollisionCallbackUtil>(this);
  }
  if (local_471 != (hkpWorldCinfo)0x3) {
    hkMultiThreadCheck::disableChecks((hkMultiThreadCheck *)(this + 0x104));
  }
  lVar49 = (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x160);
  *(undefined4 *)(lVar49 + 0xac) = 0;
  *(undefined8 *)(lVar49 + 0x118) = 0;
  *(code **)(lVar49 + 0x98) = hkpBeginConstraints;
  *(long *)(this + 0xb0) = lVar49;
  if ((local_4d8 != (long *)0x0) && (*(short *)((long)local_4d8 + 10) != 0)) {
    do {
      uVar18 = *(uint *)(local_4d8 + 1);
      LOCK();
      bVar52 = uVar18 == *(uint *)(local_4d8 + 1);
      if (bVar52) {
        *(uint *)(local_4d8 + 1) = uVar18 - 1 & 0xffff | uVar18 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar52);
    if ((short)(uVar18 - 1) == 0) {
      (**(code **)(*local_4d8 + 0x20))(local_4d8);
    }
  }
  if ((plVar51 != (long *)0x0) && (*(short *)((long)plVar51 + 10) != 0)) {
    do {
      uVar18 = *(uint *)(plVar51 + 1);
      LOCK();
      bVar52 = uVar18 == *(uint *)(plVar51 + 1);
      if (bVar52) {
        *(uint *)(plVar51 + 1) = uVar18 - 1 & 0xffff | uVar18 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar52);
    if ((short)(uVar18 - 1) == 0) {
      (**(code **)(*plVar51 + 0x20))(plVar51);
    }
  }
  if ((plVar50 != (long *)0x0) && (*(short *)((long)plVar50 + 10) != 0)) {
    do {
      uVar18 = *(uint *)(plVar50 + 1);
      LOCK();
      bVar52 = uVar18 == *(uint *)(plVar50 + 1);
      if (bVar52) {
        *(uint *)(plVar50 + 1) = uVar18 - 1 & 0xffff | uVar18 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar52);
    if ((short)(uVar18 - 1) == 0) {
      (**(code **)(*plVar50 + 0x20))(plVar50);
    }
  }
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

