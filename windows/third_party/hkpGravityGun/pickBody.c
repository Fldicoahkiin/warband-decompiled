// hkpGravityGun::pickBody(hkTransformf const&, hkpRigidBody const*, hkpWorld const*) const  Windows 0x746ba0

int __thiscall FUN_00746ba0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  float local_e8;
  int local_e0;
  int *local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  float local_cc;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 local_90;
  undefined4 local_8c;
  undefined **local_80;
  undefined4 local_7c;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_50;
  undefined4 local_30;
  int local_20;
  
  local_cc = 0.35;
  local_dc = (int *)(param_4 + 0x28);
  local_d4 = 0;
  local_d0 = 2;
  do {
    local_d8 = 0;
    if (0 < local_dc[1]) {
      do {
        iVar1 = *(int *)(*local_dc + local_d8 * 4);
        local_e0 = 0;
        if (0 < *(int *)(iVar1 + 0x4c)) {
          do {
            iVar2 = *(int *)(*(int *)(iVar1 + 0x48) + local_e0 * 4);
            FUN_006461e0(param_2,(undefined4 *)(iVar2 + 0x140));
            if (((0.1 <= local_c0) && (local_c0 <= *(float *)(param_1 + 0x34))) &&
               (iVar2 != param_3)) {
              local_e8 = (ABS(local_b8) + ABS(local_bc)) / (local_c0 + 1.0);
              fVar5 = (float10)FUN_006b91d0();
              if (*(float *)(param_1 + 0x30) < (float)fVar5) {
                local_e8 = local_e8 + 0.1;
              }
              if (local_e8 <= local_cc) {
                iVar3 = 0;
                if (0 < *(int *)(param_1 + 0x24)) {
                  piVar4 = *(int **)(param_1 + 0x20);
                  do {
                    if (*piVar4 == iVar2) goto LAB_00746daa;
                    iVar3 = iVar3 + 1;
                    piVar4 = piVar4 + 1;
                  } while (iVar3 < *(int *)(param_1 + 0x24));
                }
                local_60 = 0x3f800000;
                local_7c = 0x3f800000;
                local_20 = 0;
                local_b0 = *(undefined4 *)(param_2 + 0x30);
                local_30 = 0;
                local_8c = 0;
                local_ac = *(undefined4 *)(param_2 + 0x34);
                local_a8 = *(undefined4 *)(param_2 + 0x38);
                local_5c = 0xffffffff;
                local_50 = 0xffffffff;
                local_a4 = *(undefined4 *)(param_2 + 0x3c);
                local_a0 = *(undefined4 *)(iVar2 + 0x140);
                local_80 = hkpClosestRayHitCollector::vftable;
                local_90 = 0;
                local_9c = *(undefined4 *)(iVar2 + 0x144);
                local_98 = *(undefined4 *)(iVar2 + 0x148);
                local_94 = *(undefined4 *)(iVar2 + 0x14c);
                FUN_006a5f60(&local_b0,&local_80);
                if ((local_20 == 0) || (local_20 == iVar2 + 0x10)) {
                  local_cc = local_e8;
                  local_d4 = iVar2;
                }
              }
            }
LAB_00746daa:
            local_e0 = local_e0 + 1;
          } while (local_e0 < *(int *)(iVar1 + 0x4c));
        }
        local_d8 = local_d8 + 1;
      } while (local_d8 < local_dc[1]);
    }
    local_dc = (int *)(param_4 + 0x34);
    local_d0 = local_d0 + -1;
    if (local_d0 == 0) {
      return local_d4;
    }
  } while( true );
}

