// hkpMapPointsToSubShapeContactMgr::addContactPointImpl(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&, hkpGskCache const*, hkContactPoint&)  Linux 0x1201fa0

/* hkpMapPointsToSubShapeContactMgr::addContactPointImpl(hkpCdBody const&, hkpCdBody const&,
   hkpProcessCollisionInput const&, hkpProcessCollisionOutput&, hkpGskCache const*, hkContactPoint&)
    */

undefined8 __thiscall
hkpMapPointsToSubShapeContactMgr::addContactPointImpl
          (hkpMapPointsToSubShapeContactMgr *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpProcessCollisionInput *param_3,hkpProcessCollisionOutput *param_4,hkpGskCache *param_5,
          hkContactPoint *param_6)

{
  hkpGskCache *phVar1;
  hkpGskCache hVar2;
  hkpGskCache hVar3;
  long *plVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  hkpCdBody *phVar8;
  ushort uVar9;
  uint uVar10;
  hkpGskCache *phVar11;
  hkpCdBody *phVar12;
  long in_FS_OFFSET;
  undefined8 local_278;
  uint local_270;
  undefined8 local_268;
  hkpCdBody *local_260;
  undefined8 local_258;
  uint local_250;
  undefined8 local_248;
  hkpCdBody *local_240;
  undefined1 local_238 [520];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  plVar4 = *(long **)param_1;
  phVar12 = param_1;
  if (*(char *)((long)plVar4 + 0xc) == '\x1a') {
    uVar9 = *(ushort *)param_5 >> 8;
    if (1 < (byte)param_5[8]) {
      if (uVar9 == (byte)param_5[3]) {
        iVar6 = 1;
        phVar11 = param_5;
        do {
          iVar6 = iVar6 + 1;
          if ((int)(uint)(byte)param_5[8] <= iVar6) goto LAB_012020c6;
          phVar1 = phVar11 + 5;
          phVar11 = phVar11 + 2;
        } while (uVar9 == (byte)*phVar1);
      }
LAB_01202072:
      this[0x18] = (hkpMapPointsToSubShapeContactMgr)0x1;
      uVar7 = 0xffffffff;
      goto LAB_01202002;
    }
LAB_012020c6:
    local_278 = (**(code **)(*plVar4 + 200))(plVar4,uVar9,local_238);
    local_268 = *(undefined8 *)(param_1 + 0x10);
    phVar12 = (hkpCdBody *)&local_278;
    local_270 = (uint)uVar9;
    local_260 = param_1;
  }
  plVar4 = *(long **)param_2;
  phVar8 = param_2;
  if (*(char *)((long)plVar4 + 0xc) == '\x1a') {
    hVar2 = param_5[8];
    hVar3 = param_5[(long)(int)(uint)(byte)hVar2 * 2 + 1];
    uVar5 = (byte)hVar2 + 1;
    uVar10 = (uint)(byte)param_5[9] + (uint)(byte)hVar2;
    if (uVar5 < uVar10) {
      do {
        if (hVar3 != param_5[(long)(int)uVar5 * 2 + 1]) goto LAB_01202072;
        uVar5 = uVar5 + 1;
      } while ((int)uVar5 < (int)uVar10);
    }
    local_258 = (**(code **)(*plVar4 + 200))(plVar4,(uint)(byte)hVar3,local_238);
    local_248 = *(undefined8 *)(param_2 + 0x10);
    phVar8 = (hkpCdBody *)&local_258;
    local_250 = (uint)(byte)hVar3;
    local_240 = param_2;
  }
  uVar7 = (**(code **)(**(long **)(this + 0x10) + 0x28))
                    (*(long **)(this + 0x10),phVar12,phVar8,param_3,param_4,param_5,param_6);
LAB_01202002:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar7;
}

