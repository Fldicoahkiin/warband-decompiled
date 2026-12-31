// hkpGravityGun::pickBody(hkTransformf const&, hkpRigidBody const*, hkpWorld const*) const  macOS 0x100826c40

long FUN_100826c40(long param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  float fVar10;
  long local_110;
  float local_ec;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 local_b8;
  undefined4 local_b4;
  undefined8 local_b0;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined **local_98;
  undefined4 local_90;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_68;
  undefined4 local_48;
  long local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_110 = 0;
  iVar4 = 0;
  local_ec = 0.35;
  plVar6 = (long *)(param_4 + 0x40);
  do {
    iVar3 = (int)plVar6[1];
    if (0 < iVar3) {
      lVar9 = 0;
      do {
        lVar1 = *(long *)(*plVar6 + lVar9 * 8);
        if (0 < *(int *)(lVar1 + 0x68)) {
          lVar8 = 0;
          do {
            lVar2 = *(long *)(*(long *)(lVar1 + 0x60) + lVar8 * 8);
            FUN_1007fac60(&local_a8,param_2,(undefined4 *)(lVar2 + 0x1c0));
            if (0.1 <= local_a8) {
              if (local_a8 < *(float *)(param_1 + 0x48) || local_a8 == *(float *)(param_1 + 0x48)) {
                if (lVar2 != param_3) {
                  fVar10 = local_a8 + 1.0;
                  fVar5 = (float)((int)((int)fVar10 + 0x7f800000U ^ (uint)fVar10) >> 0x1f &
                                 0x7f000000U - (int)fVar10);
                  fVar5 = (2.0 - fVar10 * fVar5) * fVar5;
                  fVar5 = (2.0 - fVar10 * fVar5) * fVar5;
                  fVar10 = (2.0 - fVar10 * fVar5) * fVar5 * (ABS(local_a0) + ABS(local_a4));
                  fVar5 = (float)FUN_1007b9270(lVar2 + 0x150);
                  if (!(fVar5 < *(float *)(param_1 + 0x44) || fVar5 == *(float *)(param_1 + 0x44)))
                  {
                    fVar10 = fVar10 + 0.1;
                  }
                  if (fVar10 <= local_ec) {
                    if (0 < *(int *)(param_1 + 0x38)) {
                      lVar7 = 0;
                      do {
                        if (*(long *)(*(long *)(param_1 + 0x30) + lVar7 * 8) == lVar2)
                        goto LAB_100826f20;
                        lVar7 = lVar7 + 1;
                      } while ((int)lVar7 < *(int *)(param_1 + 0x38));
                    }
                    local_98 = &PTR_FUN_100dca320;
                    local_40 = 0;
                    local_78 = 0x3f800000;
                    local_74 = 0xffffffff;
                    local_48 = 0;
                    local_68 = 0xffffffff;
                    local_90 = 0x3f800000;
                    local_b8 = 0;
                    local_b4 = 0;
                    local_b0 = 0;
                    local_d8 = *(undefined8 *)(param_2 + 0x30);
                    uStack_d0 = *(undefined8 *)(param_2 + 0x38);
                    local_c8 = *(undefined4 *)(lVar2 + 0x1c0);
                    uStack_c4 = *(undefined4 *)(lVar2 + 0x1c4);
                    uStack_c0 = *(undefined4 *)(lVar2 + 0x1c8);
                    uStack_bc = *(undefined4 *)(lVar2 + 0x1cc);
                    FUN_1007c1990(param_4,&local_d8,&local_98);
                    if (local_40 != 0) {
                      if (local_40 != lVar2 + 0x20) goto LAB_100826f20;
                    }
                    local_110 = lVar2;
                    local_ec = fVar10;
                  }
                }
              }
            }
LAB_100826f20:
            lVar8 = lVar8 + 1;
          } while ((int)lVar8 < *(int *)(lVar1 + 0x68));
          iVar3 = (int)plVar6[1];
        }
        lVar9 = lVar9 + 1;
      } while ((int)lVar9 < iVar3);
    }
    iVar4 = iVar4 + 1;
    plVar6 = (long *)(param_4 + 0x50);
    if (iVar4 == 2) {
      if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return local_110;
    }
  } while( true );
}

