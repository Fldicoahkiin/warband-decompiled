// hkpCharacterProxy::applySurfaceInteractions(hkStepInfo const&, hkVector4f const&, hkpCharacterProxyIntegrateCommand*, hkArray<hkpRootCdPoint, hkContainerHeapAllocator>&)  Windows 0x73da90

void __thiscall FUN_0073da90(int param_1,int param_2,float *param_3)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  float local_118;
  int local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  int local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  undefined4 local_ac;
  float local_a8;
  float local_a4;
  int local_a0;
  int iStack_88;
  int iStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float local_60;
  float local_5c;
  float local_58;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  undefined1 local_40 [60];
  
  local_ac = *(undefined4 *)(param_2 + 8);
  local_f4 = 0;
  if (*(int *)(param_1 + 0x78) < 1) {
    return;
  }
  local_114 = 0;
LAB_0073dac1:
  iVar3 = *(int *)(local_114 + 0x28 + *(int *)(param_1 + 0x74));
  iVar3 = *(char *)(iVar3 + 0x10) + iVar3;
  iVar6 = *(int *)(iVar3 + 0x7c);
  iVar5 = 0;
  if (0 < iVar6) {
    piVar1 = *(int **)(iVar3 + 0x78);
    piVar4 = piVar1;
    do {
      if (*piVar4 == 0x1300) {
        iVar3 = 0;
        if (iVar6 < 1) goto LAB_0073db14;
        piVar4 = piVar1;
        goto LAB_0073db00;
      }
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 4;
    } while (iVar5 < iVar6);
  }
  goto LAB_0073db5c;
  while( true ) {
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 4;
    if (iVar6 <= iVar3) break;
LAB_0073db00:
    if (*piVar4 == 0x1300) {
      iStack_88 = piVar1[iVar3 * 4 + 2];
      iStack_84 = piVar1[iVar3 * 4 + 3];
      goto LAB_0073db1d;
    }
  }
LAB_0073db14:
  iStack_84 = 0;
  iStack_88 = 0;
LAB_0073db1d:
  iVar3 = *(int *)(param_1 + 0x84);
  while (iVar3 = iVar3 + -1, -1 < iVar3) {
    if (*(int *)(*(int *)(param_1 + 0x80) + iVar3 * 4) != 0) {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x80) + iVar3 * 4) + 0x10))
                (param_1,iStack_88,*(int *)(param_1 + 0x74) + local_114);
    }
  }
LAB_0073db5c:
  iVar3 = *(int *)(local_114 + 0x28 + *(int *)(param_1 + 0x74));
  if ((((*(char *)(iVar3 + 0x18) == '\x01') && (iVar3 = *(char *)(iVar3 + 0x10) + iVar3, iVar3 != 0)
       ) && (*(char *)(iVar3 + 0xe8) != '\x05')) && (*(char *)(iVar3 + 0xe8) != '\x04')) {
    local_d0 = *(float *)(local_114 + *(int *)(param_1 + 0x74));
    iVar6 = local_114 + *(int *)(param_1 + 0x74);
    local_cc = *(float *)(iVar6 + 4);
    local_c8 = *(float *)(iVar6 + 8);
    local_c4 = *(float *)(iVar6 + 0x1c);
    local_c0 = *(float *)(iVar6 + 0x10);
    local_bc = *(float *)(iVar6 + 0x14);
    local_b8 = *(float *)(iVar6 + 0x18);
    local_b4 = *(float *)(iVar6 + 0x1c);
    local_a0 = iVar3;
    FUN_006ce330(&local_d0,&local_110);
    local_110 = local_110 - *(float *)(param_1 + 0x10);
    local_10c = local_10c - *(float *)(param_1 + 0x14);
    local_108 = local_108 - *(float *)(param_1 + 0x18);
    local_104 = local_104 - *(float *)(param_1 + 0x1c);
    local_a8 = local_bc * local_10c + local_c0 * local_110 + local_b8 * local_108;
    local_118 = -local_a8 * 0.9;
    if (local_c4 < 0.0) {
      local_118 = *(float *)(param_2 + 0xc) * local_c4 * 0.4 + local_118;
    }
    local_e0 = local_d0;
    local_dc = local_cc;
    local_d8 = local_c8;
    local_d4 = local_c4;
    local_e4 = 0.0;
    local_e8 = 0.0;
    local_ec = 0.0;
    local_f0 = 0.0;
    if (0.0 <= local_118) {
      local_b0 = 0.0;
      local_a4 = *(float *)(iVar3 + 0x1ac);
    }
    else {
      (**(code **)(*(int *)(iVar3 + 0xe0) + 0x28))(local_40);
      fStack_70 = local_d0 - *(float *)(iVar3 + 0x140);
      fStack_6c = local_cc - *(float *)(iVar3 + 0x144);
      fStack_68 = local_c8 - *(float *)(iVar3 + 0x148);
      fStack_80 = local_b8 * fStack_6c - local_bc * fStack_68;
      fStack_7c = local_c0 * fStack_68 - fStack_70 * local_b8;
      fStack_78 = fStack_70 * local_bc - local_c0 * fStack_6c;
      uStack_74 = 0;
      FUN_006462f0(local_40,&fStack_80);
      local_a4 = *(float *)(iVar3 + 0x1ac) +
                 fStack_48 * fStack_78 + fStack_4c * fStack_7c + fStack_80 * fStack_50;
      local_b0 = local_118 / local_a4;
      fVar2 = -*(float *)(param_1 + 0x6c) * *(float *)(param_2 + 8);
      if (local_b0 < fVar2) {
        local_b0 = fVar2;
      }
      local_f0 = local_c0 * local_b0;
      local_ec = local_bc * local_b0;
      local_e8 = local_b8 * local_b0;
      local_e4 = local_b4 * local_b0;
    }
    local_58 = *(float *)(param_2 + 8);
    local_60 = local_58 * *param_3;
    local_5c = param_3[1] * local_58;
    local_58 = local_58 * param_3[2];
    local_118 = local_58 * local_b8 + local_60 * local_c0 + local_5c * local_bc;
    if (local_a8 < 0.0) {
      local_118 = local_118 - local_a8;
    }
    if (local_118 < -1.1920929e-07) {
      local_118 = local_118 * *(float *)(param_1 + 0x70);
      local_f0 = local_f0 + local_118 * local_c0;
      local_ec = local_ec + local_118 * local_bc;
      local_e8 = local_b8 * local_118 + local_e8;
      local_e4 = local_118 * local_b4 + local_e4;
    }
    iVar6 = *(int *)(param_1 + 0x84) + -1;
    if (-1 < iVar6) {
      do {
        if (*(int *)(*(int *)(param_1 + 0x80) + iVar6 * 4) != 0) {
          (**(code **)(**(int **)(*(int *)(param_1 + 0x80) + iVar6 * 4) + 0x14))
                    (param_1,&local_d0,&local_f0);
        }
        iVar6 = iVar6 + -1;
      } while (-1 < iVar6);
    }
    FUN_006a39a0();
    (**(code **)(*(int *)(iVar3 + 0xe0) + 0x50))(&local_f0,&local_e0);
  }
  local_f4 = local_f4 + 1;
  local_114 = local_114 + 0x30;
  if (*(int *)(param_1 + 0x78) <= local_f4) {
    return;
  }
  goto LAB_0073dac1;
}

