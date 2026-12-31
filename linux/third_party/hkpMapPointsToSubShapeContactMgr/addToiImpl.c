// hkpMapPointsToSubShapeContactMgr::addToiImpl(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&, float, hkContactPoint&, hkpGskCache const*, float&, hkpContactPointProperties&)  Linux 0x12021d0

/* hkpMapPointsToSubShapeContactMgr::addToiImpl(hkpCdBody const&, hkpCdBody const&,
   hkpProcessCollisionInput const&, hkpProcessCollisionOutput&, float, hkContactPoint&, hkpGskCache
   const*, float&, hkpContactPointProperties&) */

undefined8 __thiscall
hkpMapPointsToSubShapeContactMgr::addToiImpl
          (hkpMapPointsToSubShapeContactMgr *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpProcessCollisionInput *param_3,hkpProcessCollisionOutput *param_4,float param_5,
          hkContactPoint *param_6,hkpGskCache *param_7,float *param_8,
          hkpContactPointProperties *param_9)

{
  hkpGskCache *phVar1;
  hkpGskCache hVar2;
  hkpGskCache hVar3;
  long *plVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  hkpCdBody *phVar8;
  hkpGskCache *phVar9;
  ushort uVar10;
  uint uVar11;
  hkpCdBody *phVar12;
  long in_FS_OFFSET;
  undefined8 local_288;
  uint local_280;
  undefined8 local_278;
  hkpCdBody *local_270;
  undefined8 local_268;
  uint local_260;
  undefined8 local_258;
  hkpCdBody *local_250;
  undefined1 local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  plVar4 = *(long **)param_1;
  phVar12 = param_1;
  if (*(char *)((long)plVar4 + 0xc) == '\x1a') {
    uVar10 = *(ushort *)param_7 >> 8;
    if (1 < (byte)param_7[8]) {
      if (uVar10 == (byte)param_7[3]) {
        iVar6 = 1;
        phVar9 = param_7;
        do {
          iVar6 = iVar6 + 1;
          if ((int)(uint)(byte)param_7[8] <= iVar6) goto LAB_01202316;
          phVar1 = phVar9 + 5;
          phVar9 = phVar9 + 2;
        } while (uVar10 == (byte)*phVar1);
      }
LAB_012022c1:
      this[0x18] = (hkpMapPointsToSubShapeContactMgr)0x1;
      uVar7 = 1;
      goto LAB_0120224d;
    }
LAB_01202316:
    local_288 = (**(code **)(*plVar4 + 200))(plVar4,uVar10,local_248);
    local_278 = *(undefined8 *)(param_1 + 0x10);
    phVar12 = (hkpCdBody *)&local_288;
    local_280 = (uint)uVar10;
    local_270 = param_1;
  }
  plVar4 = *(long **)param_2;
  phVar8 = param_2;
  if (*(char *)((long)plVar4 + 0xc) == '\x1a') {
    hVar2 = param_7[8];
    hVar3 = param_7[(long)(int)(uint)(byte)hVar2 * 2 + 1];
    uVar5 = (byte)hVar2 + 1;
    uVar11 = (uint)(byte)param_7[9] + (uint)(byte)hVar2;
    if (uVar5 < uVar11) {
      do {
        if (hVar3 != param_7[(long)(int)uVar5 * 2 + 1]) goto LAB_012022c1;
        uVar5 = uVar5 + 1;
      } while ((int)uVar5 < (int)uVar11);
    }
    local_268 = (**(code **)(*plVar4 + 200))(plVar4,(uint)(byte)hVar3,local_248);
    local_258 = *(undefined8 *)(param_2 + 0x10);
    phVar8 = (hkpCdBody *)&local_268;
    local_260 = (uint)(byte)hVar3;
    local_250 = param_2;
  }
  uVar7 = (**(code **)(**(long **)(this + 0x10) + 0x48))
                    (param_5,*(long **)(this + 0x10),phVar12,phVar8,param_3,param_4,param_6,param_7,
                     param_8,param_9);
LAB_0120224d:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar7;
}

