// FUN_0068f5f0  Windows 0x68f5f0

void __thiscall
FUN_0068f5f0(int param_1,int *param_2,undefined4 *param_3,undefined4 param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  ushort uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined8 uVar7;
  undefined2 uVar8;
  LPVOID pvVar9;
  int iVar10;
  float *pfVar11;
  float *local_104;
  char local_fd;
  float local_fc;
  float *local_f8;
  float local_f4;
  float local_f0;
  int *local_ec;
  int local_e8;
  int local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  float local_90;
  float local_8c;
  float local_88;
  float local_80;
  float local_7c;
  float local_78;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined1 local_60 [16];
  float local_50;
  undefined4 local_4c;
  undefined4 local_40;
  undefined4 local_20;
  
  pvVar9 = TlsGetValue(DAT_02dad244);
  puVar5 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar5 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar5 = "TtmultiRay-cvx";
    uVar7 = rdtsc();
    puVar5[1] = (int)uVar7;
    *(undefined4 **)((int)pvVar9 + 4) = puVar5 + 3;
  }
  iVar10 = *param_2;
  local_ec = (int *)*param_3;
  local_e4 = iVar10;
  FUN_006450c0(param_3[2],param_2[2]);
  local_e8 = *(int *)(iVar10 + 0x14);
  local_c0 = 0;
  local_bc = 0;
  local_104 = *(float **)(iVar10 + 0x10);
  iVar10 = 0;
  if (0 < local_e8) {
    local_f8 = local_104 + 6;
    do {
      pfVar11 = local_f8;
      fVar1 = *local_104;
      fVar2 = local_f8[-5];
      fVar3 = local_f8[-4];
      local_e0 = fVar2 * local_a0 + fVar1 * local_b0 + fVar3 * local_90 + local_80;
      local_dc = local_7c + local_8c * fVar3 + local_ac * fVar1 + local_9c * fVar2;
      local_d8 = local_78 + fVar3 * local_88 + local_98 * fVar2 + local_a8 * fVar1;
      local_d4 = 0.0;
      local_f0 = local_f8[-2];
      local_fc = local_f8[-1];
      local_f4 = *local_f8;
      local_d0 = local_fc * local_a0 + local_f0 * local_b0 + local_f4 * local_90 + local_80;
      local_4c = 0xffffffff;
      local_40 = 0xffffffff;
      local_cc = local_8c * local_f4 + local_ac * local_f0 + local_9c * local_fc + local_7c;
      local_20 = 0;
      local_c8 = local_98 * local_fc + local_a8 * local_f0 + local_88 * local_f4 + local_78;
      local_c4 = 0.0;
      local_50 = 1.0;
      (**(code **)(*local_ec + 0x20))(&local_fd,&local_e0,local_60);
      if (local_fd == '\0') {
        uVar4 = *(ushort *)(*(int *)(param_1 + 0xc) + iVar10 * 2);
        local_fc = (float)(uint)uVar4;
        if (uVar4 != 0xffff) {
          (**(code **)(**(int **)(param_1 + 8) + 0x14))(local_fc,param_5[1]);
          *(undefined2 *)(*(int *)(param_1 + 0xc) + iVar10 * 2) = 0xffff;
        }
      }
      else {
        iVar6 = *param_5;
        local_fc = 1.0 - local_50;
        fStack_70 = local_d0 * local_50 + local_fc * local_e0;
        fStack_6c = local_cc * local_50 + local_dc * local_fc;
        fStack_68 = local_c8 * local_50 + local_d8 * local_fc;
        fStack_64 = local_fc * local_d4 + local_c4 * local_50;
        FUN_00646150(param_3[2],&fStack_70);
        FUN_00646270(param_3[2],local_60);
        *(float *)(iVar6 + 0x1c) = (local_50 - 1.0) * local_f8[-3] + *(float *)(local_e4 + 0x1c);
        if (*(short *)(*(int *)(param_1 + 0xc) + iVar10 * 2) == -1) {
          uVar8 = (**(code **)(**(int **)(param_1 + 8) + 0xc))
                            (param_2,param_3,param_4,param_5,0,iVar6);
          *(undefined2 *)(*(int *)(param_1 + 0xc) + iVar10 * 2) = uVar8;
        }
        if (*(short *)(*(int *)(param_1 + 0xc) + iVar10 * 2) != -1) {
          *param_5 = *param_5 + 0x30;
          *(uint *)(iVar6 + 0x20) = (uint)*(ushort *)(*(int *)(param_1 + 0xc) + iVar10 * 2);
        }
        pfVar11 = local_f8;
      }
      local_104 = local_104 + 8;
      local_f8 = pfVar11 + 8;
      iVar10 = iVar10 + 1;
    } while (iVar10 < local_e8);
  }
  pvVar9 = TlsGetValue(DAT_02dad244);
  puVar5 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar5 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar5 = &DAT_0083b1d0;
    uVar7 = rdtsc();
    puVar5[1] = (int)uVar7;
    *(undefined4 **)((int)pvVar9 + 4) = puVar5 + 3;
  }
  return;
}

