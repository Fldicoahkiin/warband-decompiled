// Agent::add_blood_to_body_meshes(rglVec3 const&, float)  Windows 0x4dc780

void __thiscall FUN_004dc780(int param_1,undefined4 param_2,float param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float local_f4;
  int local_f0;
  float local_ec;
  float local_e8;
  int *local_e4;
  int local_e0;
  undefined4 *local_dc;
  int local_d8;
  int local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0 [16];
  int local_80 [32];
  
  local_e8 = param_3 * param_3 * 0.036;
  if (0.0 <= local_e8) {
    if (0.48999998 <= local_e8) {
      local_e8 = 0.48999998;
    }
  }
  else {
    local_e8 = 0.0;
  }
  local_f4 = param_3 * 0.07;
  if (0.0 <= local_f4) {
    local_ec = local_f4;
    if (1.0 <= local_f4) {
      local_ec = 1.0;
    }
  }
  else {
    local_ec = 0.0;
  }
  local_d0 = 0x3ecccccd;
  local_cc = 0x3c23d70a;
  local_c8 = 0x3c23d70a;
  local_c4 = 0x3f800000;
  if (*(int *)(param_1 + 0x868) != 0) {
    local_d4 = param_1;
    FUN_004a57a0(local_80,&local_f4);
    local_e0 = 0;
    if (0 < (int)local_f4) {
      do {
        iVar5 = local_80[local_e0];
        if ((iVar5 != 0) && (*(int *)(iVar5 + 0xe0) != 0)) {
          iVar1 = *(int *)(iVar5 + 0x9c);
          if ((iVar1 < *(int *)(iVar5 + 0x98)) && (local_f0 = 0, 0 < *(int *)(iVar5 + 0x98))) {
            local_e4 = (int *)(iVar5 + 0x4c);
            local_d8 = iVar5;
            do {
              uVar6 = 0;
              piVar3 = local_e4;
              if (local_e4[1] - *local_e4 >> 2 != 0) {
                do {
                  local_dc = (undefined4 *)(*piVar3 + uVar6 * 4);
                  if (*(int *)(*piVar3 + uVar6 * 4) != 0) {
                    iVar2 = iVar1 * 0x10;
                    puVar7 = (undefined4 *)(*(int *)(param_1 + 0x868) + 0x58);
                    puVar8 = local_c0;
                    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
                      *puVar8 = *puVar7;
                      puVar7 = puVar7 + 1;
                      puVar8 = puVar8 + 1;
                    }
                    if (iVar1 == local_f0) {
                      iVar5 = *(int *)(*(int *)(iVar2 + 0x4c + iVar5) + uVar6 * 4);
LAB_004dc91e:
                      puVar7 = (undefined4 *)(iVar5 + 0x2ac);
                      puVar8 = local_c0;
                      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
                        *puVar8 = *puVar7;
                        puVar7 = puVar7 + 1;
                        puVar8 = puVar8 + 1;
                      }
                    }
                    else if ((*(int *)(iVar2 + 0x50 + iVar5) - *(int *)(iVar2 + 0x4c + iVar5) &
                             0xfffffffcU) != 0) {
                      iVar5 = **(int **)(iVar2 + iVar5 + 0x4c);
                      goto LAB_004dc91e;
                    }
                    FUN_004dc150(*local_dc,local_c0,param_2,&local_e8,&local_ec,&local_d0);
                    piVar3 = local_e4;
                    iVar5 = local_d8;
                    param_1 = local_d4;
                  }
                  uVar6 = uVar6 + 1;
                } while (uVar6 < (uint)(piVar3[1] - *piVar3 >> 2));
              }
              local_f0 = local_f0 + 1;
              local_e4 = piVar3 + 4;
            } while (local_f0 < *(int *)(iVar5 + 0x98));
          }
        }
        local_e0 = local_e0 + 1;
      } while (local_e0 < (int)local_f4);
    }
  }
  return;
}

