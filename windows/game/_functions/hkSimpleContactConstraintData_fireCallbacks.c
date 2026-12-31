// hkSimpleContactConstraintData_fireCallbacks(hkpSimpleContactConstraintData*, hkpConstraintQueryIn const*, hkpSimpleContactConstraintAtom*, hkpContactPointEvent::Type)  Windows 0x6dee00

void FUN_006dee00(undefined4 param_1,float *param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  float *local_d4;
  int local_ac;
  undefined2 local_80;
  undefined2 local_7e;
  float local_7c;
  float *local_78;
  float *local_74;
  float local_70;
  float local_6c;
  float local_68;
  int local_54;
  int local_50;
  float *local_48;
  float *local_44;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  char local_18;
  undefined1 local_14 [16];
  
  fVar3 = param_2[0x12];
  iVar4 = *(int *)((int)fVar3 + 0x18);
  iVar5 = *(int *)((int)fVar3 + 0x14);
  bVar2 = *(byte *)(param_3 + 10);
  local_d4 = (float *)((uint)*(ushort *)(param_3 + 6) * 0x20 + 0x30 + param_3);
  pfVar11 = (float *)(param_3 + 0x30);
  local_ac = *(ushort *)(param_3 + 4) - 1;
  if (-1 < local_ac) {
    do {
      if ((*(byte *)((int)local_d4 + 0xf) & 1) != 0) {
        fVar6 = param_2[0xc];
        fVar8 = *pfVar11 - *(float *)((int)fVar6 + 0x40);
        fVar9 = pfVar11[1] - *(float *)((int)fVar6 + 0x44);
        fVar10 = pfVar11[2] - *(float *)((int)fVar6 + 0x48);
        fVar6 = param_2[0xd];
        local_70 = *pfVar11 - *(float *)((int)fVar6 + 0x40);
        local_6c = pfVar11[1] - *(float *)((int)fVar6 + 0x44);
        local_68 = pfVar11[2] - *(float *)((int)fVar6 + 0x48);
        local_50 = iVar4 + 0x10;
        local_54 = iVar5 + 0x10;
        iVar7 = *(int *)(iVar5 + 8);
        local_38 = 1;
        local_34 = param_1;
        local_40 = 0;
        local_3c = ((*(float *)(iVar5 + 0x1b8) +
                    (fVar9 * *(float *)(iVar5 + 0x1c0) - *(float *)(iVar5 + 0x1c4) * fVar8)) -
                   (*(float *)(iVar4 + 0x1b8) +
                   (*(float *)(iVar4 + 0x1c0) * local_6c - local_70 * *(float *)(iVar4 + 0x1c4)))) *
                   pfVar11[6] +
                   pfVar11[5] *
                   ((*(float *)(iVar5 + 0x1b4) +
                    (fVar8 * *(float *)(iVar5 + 0x1c8) - *(float *)(iVar5 + 0x1c0) * fVar10)) -
                   (*(float *)(iVar4 + 0x1b4) +
                   (local_70 * *(float *)(iVar4 + 0x1c8) - *(float *)(iVar4 + 0x1c0) * local_68))) +
                   pfVar11[4] *
                   ((*(float *)(iVar5 + 0x1b0) +
                    (fVar10 * *(float *)(iVar5 + 0x1c4) - fVar9 * *(float *)(iVar5 + 0x1c8))) -
                   (*(float *)(iVar4 + 0x1b0) +
                   (local_68 * *(float *)(iVar4 + 0x1c4) - local_6c * *(float *)(iVar4 + 0x1c8))));
        local_48 = pfVar11;
        local_44 = local_d4;
        FUN_006cff00(iVar7,&local_54);
        if (*(short *)(iVar5 + 0x204) != 0) {
          FUN_006c9d30(iVar5,&local_54);
        }
        if (*(short *)(iVar4 + 0x204) != 0) {
          FUN_006c9d30(iVar4,&local_54);
        }
        fVar6 = (float)*(byte *)((int)local_d4 + 0xd) * 0.0078125;
        if ((-*(float *)(*(int *)(*(int *)(iVar7 + 0x74) + 100) + 0x70) <= local_3c) ||
           (fVar6 <= 0.3)) {
          *local_d4 = (1.0 / (*(float *)(iVar4 + 0x1ac) + *(float *)(iVar5 + 0x1ac) + 1e-10)) * -0.2
                      * local_3c * (fVar6 + 1.0);
          fVar6 = local_3c * fVar6 * *param_2 * -1.3;
          local_d4[1] = fVar6;
          local_d4[4] = fVar6 + pfVar11[7];
        }
        else {
          local_30 = *(undefined4 *)(&DAT_0084a7a0 + (uint)*(byte *)(local_d4 + 3) * 4);
          local_20 = 0;
          local_1c = 0;
          local_24 = local_3c;
          local_28 = 0x7f7fffee;
          if (*(byte *)((int)local_d4 + 0xe) != 0) {
            local_28 = *(undefined4 *)(&DAT_0084a7a0 + (uint)*(byte *)((int)local_d4 + 0xe) * 4);
          }
          local_2c = fVar6;
          FUN_006df810(param_1,pfVar11,&local_30,iVar5,iVar4,param_2[0xc],param_2[0xd],local_14);
          if (local_18 != '\0') {
            local_80 = 1;
            local_7c = param_2[0x12];
            local_7e = 1;
            local_78 = local_d4;
            local_74 = pfVar11;
            FUN_006d0970(iVar7,&local_80,1);
          }
          *local_d4 = 0.0;
          local_d4[4] = pfVar11[7];
        }
        *(byte *)((int)local_d4 + 0xf) = *(byte *)((int)local_d4 + 0xf) & 0xfe;
      }
      local_d4 = (float *)((int)local_d4 + (uint)bVar2);
      pfVar11 = pfVar11 + 8;
      local_ac = local_ac + -1;
    } while (-1 < local_ac);
  }
  pbVar1 = (byte *)(*(int *)((int)fVar3 + 0x30) + 0x12);
  *pbVar1 = *pbVar1 & 0xfe;
  return;
}

