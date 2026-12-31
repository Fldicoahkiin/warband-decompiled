// hkpSimpleConstraintContactMgr::processContactImpl(hkpCollidable const&, hkpCollidable const&, hkpProcessCollisionInput const&, hkpProcessCollisionData&)  Linux 0x1296a30

/* hkpSimpleConstraintContactMgr::processContactImpl(hkpCollidable const&, hkpCollidable const&,
   hkpProcessCollisionInput const&, hkpProcessCollisionData&) */

void __thiscall
hkpSimpleConstraintContactMgr::processContactImpl
          (hkpSimpleConstraintContactMgr *this,hkpCollidable *param_1,hkpCollidable *param_2,
          hkpProcessCollisionInput *param_3,hkpProcessCollisionData *param_4)

{
  undefined8 *puVar1;
  hkpProcessCollisionData *phVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  hkpProcessCollisionData *phVar6;
  long *plVar7;
  hkpProcessCollisionData *phVar8;
  hkpEntity *phVar9;
  ushort uVar10;
  hkpEntity *phVar11;
  hkpCollidable *local_868;
  hkpCollidable *local_860;
  hkpProcessCollisionData *local_850;
  long local_848 [256];
  hkpSimpleConstraintContactMgr *local_48;
  
  phVar6 = param_4 + 0x10;
  uVar10 = *(short *)(this + 0x1a) - 1;
  if (*(short *)(this + 0x1a) == 0) {
    phVar9 = (hkpEntity *)(param_1 + (char)param_1[0x20]);
    phVar2 = *(hkpProcessCollisionData **)param_4;
    phVar11 = (hkpEntity *)(param_2 + (char)param_2[0x20]);
    uVar10 = *(ushort *)(phVar11 + 0xf6);
    if (*(ushort *)(phVar9 + 0xf6) < *(ushort *)(phVar11 + 0xf6)) {
      uVar10 = *(ushort *)(phVar9 + 0xf6);
    }
    local_48 = this;
    if (phVar6 < phVar2) {
      lVar3 = *(long *)(this + 0x38);
      plVar7 = local_848;
      phVar8 = phVar6;
      do {
        lVar5 = 0;
        if (*(byte *)(lVar3 + *(int *)(phVar8 + 0x20)) != 0xff) {
          lVar5 = *(long *)(this + 0x60);
          lVar5 = lVar5 + 0x30 + (ulong)*(ushort *)(lVar5 + 6) * 0x20 +
                  (long)(int)((uint)*(byte *)(lVar3 + *(int *)(phVar8 + 0x20)) *
                             (uint)*(byte *)(lVar5 + 10));
        }
        phVar8 = phVar8 + 0x30;
        *plVar7 = lVar5;
        plVar7 = plVar7 + 1;
      } while (phVar8 < phVar2);
    }
    local_868 = param_1;
    local_860 = param_2;
    local_850 = param_4;
    hkpWorldCallbackUtil::fireContactProcess
              (*(hkpWorld **)(this + 0x10),(hkpContactProcessEvent *)&local_868);
    if (*(short *)(phVar9 + 0x298) != 0) {
      hkpEntityCallbackUtil::fireContactProcessInternal(phVar9,(hkpContactProcessEvent *)&local_868)
      ;
    }
    if (*(short *)(phVar11 + 0x298) != 0) {
      hkpEntityCallbackUtil::fireContactProcessInternal
                (phVar11,(hkpContactProcessEvent *)&local_868);
    }
    (**(code **)(**(long **)(param_4 + 8) + 0x38))
              (*(long **)(param_4 + 8),*(undefined8 *)(this + 0x58),8);
  }
  *(ushort *)(this + 0x1a) = uVar10;
  phVar2 = *(hkpProcessCollisionData **)param_4;
  for (; phVar6 < phVar2; phVar6 = phVar6 + 0x30) {
    uVar4 = *(undefined8 *)(phVar6 + 8);
    puVar1 = (undefined8 *)
             (*(long *)(this + 0x60) + 0x30 +
             (ulong)*(byte *)(*(long *)(this + 0x38) + (long)*(int *)(phVar6 + 0x20)) * 0x20);
    *puVar1 = *(undefined8 *)phVar6;
    puVar1[1] = uVar4;
    uVar4 = *(undefined8 *)(phVar6 + 0x18);
    puVar1[2] = *(undefined8 *)(phVar6 + 0x10);
    puVar1[3] = uVar4;
  }
  return;
}

