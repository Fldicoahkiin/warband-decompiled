// hkpMountedBallGun::fireGun(hkpWorld*, hkTransformf const&)  Linux 0x1326f50

/* hkpMountedBallGun::fireGun(hkpWorld*, hkTransformf const&) */

long * __thiscall
hkpMountedBallGun::fireGun(hkpMountedBallGun *this,hkpWorld *param_1,hkTransformf *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  hkpEntity *phVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  long lVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  hkpSphereShape *this_00;
  hkpRigidBody *this_01;
  long *plVar12;
  void *pvVar13;
  int iVar14;
  long lVar15;
  int iVar16;
  undefined8 *in_FS_OFFSET;
  bool bVar17;
  float local_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  hkpRigidBodyCinfo local_118 [8];
  hkpSphereShape *local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_78;
  undefined4 local_70;
  undefined1 local_64;
  undefined4 local_60;
  undefined1 local_4c;
  
  fVar4 = *(float *)param_2;
  fVar5 = *(float *)(param_2 + 4);
  fVar6 = *(float *)(param_2 + 8);
  fVar7 = *(float *)(param_2 + 0xc);
  local_178 = *(float *)(param_2 + 0x30) + fVar4;
  fStack_174 = *(float *)(param_2 + 0x34) + fVar5;
  fStack_170 = *(float *)(param_2 + 0x38) + fVar6;
  fStack_16c = *(float *)(param_2 + 0x3c) + fVar7;
  local_168 = fVar4 * 200.0 + local_178;
  fStack_164 = fVar5 * 200.0 + fStack_174;
  fStack_160 = fVar6 * 200.0 + fStack_170;
  fStack_15c = fVar7 * 200.0 + fStack_16c;
  hkpRigidBodyCinfo::hkpRigidBodyCinfo(local_118);
  this_00 = (hkpSphereShape *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x28);
  hkpSphereShape::hkpSphereShape(this_00,*(float *)(this + 0x30));
  local_88 = *(float *)(this + 0x38);
  local_108 = *(undefined8 *)(this + 0x70);
  uStack_100 = *(undefined8 *)(this + 0x78);
  local_4c = 6;
  local_60 = 0x3c23d70a;
  local_70 = 0x3e4ccccd;
  local_78 = 0x3f800000;
  local_64 = 2;
  local_110 = this_00;
  hkpInertiaTensorComputer::setShapeVolumeMassProperties
            ((hkpShape *)this_00,local_88 + local_88,local_118);
  local_88 = *(float *)(this + 0x38);
  local_84 = 0;
  local_80 = 0x3ecccccd;
  iVar9 = hkpFirstPersonGun::sweepSphere
                    (param_1,(hkVector4f *)&local_178,0.05,(hkVector4f *)&local_168,
                     (SweepSphereOut *)&local_148);
  if (iVar9 == 0) {
    hkpFirstPersonGun::calcVelocityToTarget
              ((hkVector4f *)&local_108,(hkVector4f *)&local_148,(hkVector4f *)(param_1 + 0x20),
               *(float *)(this + 0x34),(hkVector4f *)&local_e8);
  }
  else {
    fStack_dc = *(float *)(this + 0x34);
    local_e8 = fStack_dc * fVar4;
    fStack_e4 = fStack_dc * fVar5;
    fStack_e0 = fStack_dc * fVar6;
    fStack_dc = fStack_dc * fVar7;
  }
  lVar15 = 0;
  iVar9 = 0;
  local_158 = local_148;
  uStack_154 = uStack_144;
  uStack_150 = uStack_140;
  uStack_14c = uStack_13c;
  if (0 < *(int *)(this + 0x28)) {
    do {
      iVar9 = iVar9 + 1;
      puVar1 = (undefined8 *)(*(long *)(this + 0x20) + lVar15);
      lVar15 = lVar15 + 8;
      (**(code **)(*(long *)*puVar1 + 0x38))((long *)*puVar1,this + 0x70,&local_158);
    } while (iVar9 < *(int *)(this + 0x28));
  }
  this_01 = (hkpRigidBody *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x2d0);
  hkpRigidBody::hkpRigidBody(this_01,local_118);
  if (*(short *)(local_110 + 10) != 0) {
    do {
      uVar10 = *(uint *)(local_110 + 8);
      LOCK();
      bVar17 = uVar10 == *(uint *)(local_110 + 8);
      if (bVar17) {
        *(uint *)(local_110 + 8) = uVar10 - 1 & 0xffff | uVar10 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar17);
    if ((short)(uVar10 - 1) == 0) {
      (**(code **)(*(long *)local_110 + 0x20))();
    }
  }
  lVar15 = 0;
  *(undefined4 *)(this_01 + 0xe0) = *(undefined4 *)(this + 0x3c);
  if (0 < *(int *)(this + 0x28)) {
    do {
      plVar12 = *(long **)(*(long *)(this + 0x20) + lVar15 * 8);
      (**(code **)(*plVar12 + 0x28))(plVar12,this_01);
      iVar9 = (int)lVar15;
      lVar15 = lVar15 + 1;
    } while (iVar9 + 1 < *(int *)(this + 0x28));
  }
  hkpWorld::addEntity(param_1,this_01,1);
  plVar12 = *(long **)(this + 0x60);
  iVar9 = (int)plVar12[1];
  if (iVar9 <= *(int *)((long)plVar12 + 0x14)) {
    if (iVar9 == 0) {
      pvVar13 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                  (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x40);
      lVar15 = *plVar12;
      if ((pvVar13 != (void *)0x0) && (lVar15 != 0)) {
        uVar11 = 0;
        if (*(int *)((long)plVar12 + 0x14) != 0) {
          lVar8 = plVar12[2];
          iVar9 = *(int *)((long)plVar12 + 0xc);
          if (iVar9 < (int)lVar8) {
            hkString::memCpy(pvVar13,(void *)(lVar15 + (long)iVar9 * 8),
                             *(int *)((long)plVar12 + 0x14) << 3);
            uVar11 = *(undefined4 *)((long)plVar12 + 0x14);
            lVar15 = *plVar12;
          }
          else {
            iVar16 = (int)plVar12[1] - iVar9;
            hkString::memCpy(pvVar13,(void *)(lVar15 + (long)iVar9 * 8),iVar16 * 8);
            hkString::memCpy((void *)((long)pvVar13 + (long)iVar16 * 8),(void *)*plVar12,
                             (int)lVar8 * 8);
            uVar11 = *(undefined4 *)((long)plVar12 + 0x14);
            lVar15 = *plVar12;
          }
        }
        *(undefined4 *)((long)plVar12 + 0xc) = 0;
        *(undefined4 *)(plVar12 + 2) = uVar11;
      }
      if ((int)plVar12[1] != 0) {
        (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                  (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar15,(int)plVar12[1] * 8);
      }
      *plVar12 = (long)pvVar13;
      iVar9 = 8;
      *(undefined4 *)(plVar12 + 1) = 8;
    }
    else {
      iVar16 = iVar9 * 2;
      if (iVar9 < iVar16) {
        pvVar13 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                    (*(long **)(*(long *)*in_FS_OFFSET + 0x58),iVar9 << 4);
        lVar15 = *plVar12;
        if ((pvVar13 != (void *)0x0) && (lVar15 != 0)) {
          uVar11 = 0;
          if (*(int *)((long)plVar12 + 0x14) != 0) {
            lVar8 = plVar12[2];
            iVar9 = *(int *)((long)plVar12 + 0xc);
            if (iVar9 < (int)lVar8) {
              hkString::memCpy(pvVar13,(void *)(lVar15 + (long)iVar9 * 8),
                               *(int *)((long)plVar12 + 0x14) << 3);
              uVar11 = *(undefined4 *)((long)plVar12 + 0x14);
              lVar15 = *plVar12;
            }
            else {
              iVar14 = (int)plVar12[1] - iVar9;
              hkString::memCpy(pvVar13,(void *)(lVar15 + (long)iVar9 * 8),iVar14 * 8);
              hkString::memCpy((void *)((long)pvVar13 + (long)iVar14 * 8),(void *)*plVar12,
                               (int)lVar8 * 8);
              uVar11 = *(undefined4 *)((long)plVar12 + 0x14);
              lVar15 = *plVar12;
            }
          }
          *(undefined4 *)((long)plVar12 + 0xc) = 0;
          *(undefined4 *)(plVar12 + 2) = uVar11;
        }
        if ((int)plVar12[1] != 0) {
          (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                    (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar15,(int)plVar12[1] << 3);
        }
        *plVar12 = (long)pvVar13;
        *(int *)(plVar12 + 1) = iVar16;
        iVar9 = iVar16;
      }
    }
  }
  iVar16 = (int)plVar12[2];
  if (iVar9 == iVar16) {
    *(undefined4 *)(plVar12 + 2) = 0;
    iVar9 = 1;
    lVar15 = 0;
  }
  else {
    iVar9 = iVar16 + 1;
    lVar15 = (long)iVar16 << 3;
  }
  *(hkpRigidBody **)(*plVar12 + lVar15) = this_01;
  *(int *)((long)plVar12 + 0x14) = *(int *)((long)plVar12 + 0x14) + 1;
  *(int *)(plVar12 + 2) = iVar9;
  plVar12 = *(long **)(this + 0x60);
  if (*(int *)(this + 0x40) < *(int *)((long)plVar12 + 0x14)) {
    iVar9 = *(int *)((long)plVar12 + 0xc) + 1;
    phVar3 = *(hkpEntity **)(*plVar12 + (long)*(int *)((long)plVar12 + 0xc) * 8);
    *(int *)((long)plVar12 + 0xc) = iVar9;
    if (iVar9 == (int)plVar12[1]) {
      *(undefined4 *)((long)plVar12 + 0xc) = 0;
    }
    *(int *)((long)plVar12 + 0x14) = *(int *)((long)plVar12 + 0x14) + -1;
    uVar10 = *(int *)(this + 0x28) - 1;
    plVar12 = (long *)(ulong)uVar10;
    if (-1 < (int)uVar10) {
      lVar15 = (long)(int)uVar10 * 8;
      do {
        puVar1 = (undefined8 *)(*(long *)(this + 0x20) + lVar15);
        lVar15 = lVar15 + -8;
        plVar12 = (long *)(**(code **)(*(long *)*puVar1 + 0x30))((long *)*puVar1,phVar3);
      } while (lVar15 != ((long)(int)uVar10 - (ulong)uVar10) * 8 + -8);
    }
    if (*(hkpWorld **)(phVar3 + 0x10) != (hkpWorld *)0x0) {
      plVar12 = (long *)hkpWorld::removeEntity(*(hkpWorld **)(phVar3 + 0x10),phVar3);
    }
    if (*(short *)(phVar3 + 10) != 0) {
      do {
        uVar2 = *(uint *)(phVar3 + 8);
        LOCK();
        uVar10 = *(uint *)(phVar3 + 8);
        bVar17 = uVar2 == uVar10;
        if (bVar17) {
          *(uint *)(phVar3 + 8) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
          uVar10 = uVar2;
        }
        plVar12 = (long *)(ulong)uVar10;
        UNLOCK();
      } while (!bVar17);
      if ((short)(uVar2 - 1) == 0) {
        plVar12 = (long *)(**(code **)(*(long *)phVar3 + 0x20))(phVar3);
      }
    }
  }
  return plVar12;
}

