// hkpGravityGun::pickBody(hkTransformf const&, hkpRigidBody const*, hkpWorld const*) const  Linux 0x13258e0

/* hkpGravityGun::pickBody(hkTransformf const&, hkpRigidBody const*, hkpWorld const*) const */

hkpRigidBody * __thiscall
hkpGravityGun::pickBody
          (hkpGravityGun *this,hkTransformf *param_1,hkpRigidBody *param_2,hkpWorld *param_3)

{
  long lVar1;
  hkpRigidBody *phVar2;
  hkpRigidBody *phVar3;
  undefined1 auVar4 [16];
  float fVar5;
  int iVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  undefined1 in_XMM3 [16];
  long local_108;
  hkpWorld *local_100;
  hkpRigidBody *local_f0;
  int local_e4;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined1 local_a8;
  undefined4 local_a4;
  undefined8 local_a0;
  undefined **local_98;
  undefined4 local_90;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_68;
  undefined4 local_48;
  hkpRigidBody *local_40;
  
  fVar5 = 0.35;
  local_e4 = 2;
  local_f0 = (hkpRigidBody *)0x0;
  local_100 = param_3 + 0x40;
  do {
    local_108 = 0;
    if (0 < *(int *)(local_100 + 8)) {
      do {
        lVar1 = *(long *)(*(long *)local_100 + local_108 * 8);
        if (0 < *(int *)(lVar1 + 0x68)) {
          lVar9 = 0;
          do {
            phVar2 = *(hkpRigidBody **)(*(long *)(lVar1 + 0x60) + lVar9 * 8);
            hkVector4f::setTransformedInversePos
                      ((hkVector4f *)&local_d8,param_1,(hkVector4f *)(phVar2 + 0x1c0));
            if ((local_d8 <= *(float *)(this + 0x48) && 0.1 <= local_d8) && (phVar2 != param_2)) {
              auVar4._4_4_ = local_d8 + (float)0x3f800000;
              auVar4._0_4_ = local_d8 + (float)0x3f800000;
              auVar4._8_4_ = local_d8 + (float)0x3f800000;
              auVar4._12_4_ = local_d8 + (float)0x3f800000;
              in_XMM3 = rcpps(in_XMM3,auVar4);
              fVar11 = (ABS(fStack_d0) + ABS(fStack_d4)) *
                       ((float)0x40000000 - (local_d8 + (float)0x3f800000) * in_XMM3._0_4_) *
                       in_XMM3._0_4_;
              fVar10 = (float)hkpMotion::getMass((hkpMotion *)(phVar2 + 0x150));
              if (*(float *)(this + 0x44) <= fVar10 && fVar10 != *(float *)(this + 0x44)) {
                fVar11 = fVar11 + 0.1;
              }
              if (fVar11 <= fVar5) {
                if (*(int *)(this + 0x38) < 1) {
LAB_01325a73:
                  local_90 = 0x3f800000;
                  local_c8 = *(undefined8 *)(param_1 + 0x30);
                  uStack_c0 = *(undefined8 *)(param_1 + 0x38);
                  local_78 = 0x3f800000;
                  local_74 = 0xffffffff;
                  local_b8 = *(undefined8 *)(phVar2 + 0x1c0);
                  uStack_b0 = *(undefined8 *)(phVar2 + 0x1c8);
                  local_98 = &PTR_addRayHit_019da6d0;
                  local_48 = 0;
                  local_68 = 0xffffffff;
                  local_40 = (hkpRigidBody *)0x0;
                  local_a8 = 0;
                  local_a4 = 0;
                  local_a0 = 0;
                  hkpWorld::castRay(param_3,(hkpWorldRayCastInput *)&local_c8,
                                    (hkpRayHitCollector *)&local_98);
                  if ((local_40 == (hkpRigidBody *)0x0) || (local_40 == phVar2 + 0x20)) {
                    local_f0 = phVar2;
                    fVar5 = fVar11;
                  }
                }
                else if (phVar2 != (hkpRigidBody *)**(long **)(this + 0x30)) {
                  plVar7 = *(long **)(this + 0x30) + 1;
                  plVar8 = plVar7;
                  do {
                    if (plVar8 == plVar7 + (*(int *)(this + 0x38) - 1)) goto LAB_01325a73;
                    phVar3 = (hkpRigidBody *)*plVar8;
                    plVar8 = plVar8 + 1;
                  } while (phVar2 != phVar3);
                }
              }
            }
            iVar6 = (int)lVar9;
            lVar9 = lVar9 + 1;
          } while (iVar6 + 1 < *(int *)(lVar1 + 0x68));
        }
        iVar6 = (int)local_108 + 1;
        local_108 = local_108 + 1;
      } while (iVar6 < *(int *)(local_100 + 8));
    }
    local_e4 = local_e4 + -1;
    local_100 = param_3 + 0x50;
    if (local_e4 == 0) {
      return local_f0;
    }
  } while( true );
}

