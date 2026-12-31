// Agent::start_running_away(rglVec3 const&)  macOS 0x100a77166

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a77166(long param_1,float *param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  char cVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  long lVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auVar18 [16];
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined1 local_c0 [8];
  undefined8 local_b8;
  undefined8 uStack_b0;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined1 local_98 [16];
  float local_88;
  float fStack_84;
  undefined8 uStack_80;
  undefined4 local_6c;
  undefined8 *local_68;
  long local_60;
  undefined8 *local_58;
  float local_4c;
  float local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  
  local_58 = DAT_1018450c8;
  if ((((*param_2 != 0.0) || (NAN(*param_2))) || (param_2[1] != 0.0)) ||
     (((NAN(param_2[1]) || (param_2[2] != 0.0)) || (NAN(param_2[2]))))) {
    *(undefined4 *)(param_1 + 0xacc) = 0xf;
    *(undefined4 *)(param_1 + 0x937c) = 1;
    uVar1 = *(undefined8 *)param_2;
    *(undefined8 *)(param_1 + 0x8b8c) = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(param_1 + 0x8b84) = uVar1;
    FUN_100a726cc(0,param_1);
    *(undefined4 *)(param_1 + 0x8b70) = 1;
  }
  else {
    if (*(int *)(param_1 + 0xc) == *(int *)(DAT_1018450c8 + 0x1a)) {
      return;
    }
    if (*(int *)(param_1 + 0xacc) == 0xf) {
      return;
    }
    *(undefined4 *)(param_1 + 0xacc) = 0xf;
    *(undefined4 *)(param_1 + 0x937c) = 1;
    iVar10 = *(int *)(local_58 + 1);
    if (iVar10 < 1) {
      uVar12 = 0;
    }
    else {
      uVar12 = 0;
      do {
        if (*(int *)(*(long *)(local_58[5] + (ulong)(uVar12 >> 4) * 8) + 8 +
                    (ulong)(uVar12 & 0xf) * 0x94a0) != 0) break;
        uVar12 = uVar12 + 1;
      } while ((int)uVar12 < iVar10);
    }
    if ((int)uVar12 < iVar10) {
      lVar8 = local_58[5];
      local_68 = (undefined8 *)(param_1 + 0x44);
      auVar18._8_8_ = 0;
      auVar18._0_8_ = *(ulong *)(param_1 + 0x44);
      local_88 = (float)(*(ulong *)(param_1 + 0x44) >> 0x20);
      uStack_80 = 0;
      fVar15 = *(float *)(param_1 + 0x4c);
      iVar9 = *(int *)(param_1 + 0x120);
      local_40 = 0;
      local_3c = 0;
      local_34 = 0;
      local_38 = 0;
      local_98 = auVar18;
      fStack_84 = local_88;
      local_60 = lVar8;
      local_48 = fVar15;
      local_44 = iVar9;
      do {
        lVar2 = *(long *)(lVar8 + (ulong)(uVar12 >> 4) * 8);
        lVar13 = (ulong)(uVar12 & 0xf) * 0x94a0;
        uVar1 = *(undefined8 *)(lVar2 + 0x44 + lVar13);
        fVar16 = (float)uVar1 - auVar18._0_4_;
        fVar17 = (float)((ulong)uVar1 >> 0x20) - auVar18._4_4_;
        fVar14 = *(float *)(lVar2 + 0x4c + lVar13) - fVar15;
        fVar14 = SQRT(fVar14 * fVar14 + fVar17 * fVar17 + fVar16 * fVar16);
        if (-1 < *(int *)(lVar2 + 0x120 + lVar13)) {
          fVar14 = fVar14 * 0.5;
        }
        if (-1 < iVar9) {
          fVar14 = fVar14 + fVar14;
        }
        if (*(int *)(lVar2 + 0x2c + lVar13) == 0) {
          uStack_b0 = 0;
          local_b8 = uVar1;
          local_a8 = fVar16;
          fStack_a4 = fVar17;
          fStack_a0 = 0.0 - auVar18._8_4_;
          fStack_9c = 0.0 - auVar18._12_4_;
          local_4c = fVar14;
          cVar4 = FUN_100a6fb64(param_1,lVar2 + lVar13);
          lVar8 = local_60;
          fVar15 = local_48;
          auVar18 = local_98;
          iVar9 = local_44;
          if (((cVar4 != '\0') && (local_4c < 80.0)) && (*(int *)(lVar2 + 0x34 + lVar13) == 1)) {
            fVar14 = 1.0;
            if (40.0 < local_4c) {
              fVar14 = (local_4c + -40.0) / -40.0 + 1.0;
            }
            auVar3._4_4_ = fStack_a4;
            auVar3._0_4_ = local_a8;
            auVar3._8_4_ = fStack_a0;
            auVar3._12_4_ = fStack_9c;
            if (SUB164(auVar3 & _DAT_100b4c020,0) <= SUB164(auVar3 & _DAT_100b4c020,4)) {
              if (local_b8._4_4_ <= local_88) {
                local_34 = (int)((float)local_34 - fVar14);
              }
              else {
                local_38 = (int)((float)local_38 - fVar14);
              }
            }
            else if ((float)local_b8 <= local_98._0_4_) {
              local_3c = (int)((float)local_3c - fVar14);
            }
            else {
              local_40 = (int)((float)local_40 - fVar14);
            }
          }
        }
        do {
          uVar12 = uVar12 + 1;
          if (iVar10 <= (int)uVar12) break;
        } while (*(int *)(*(long *)(lVar8 + (ulong)(uVar12 >> 4) * 8) + 8 +
                         (ulong)(uVar12 & 0xf) * 0x94a0) == 0);
      } while ((int)uVar12 < iVar10);
      puVar5 = local_68;
      fVar15 = local_88;
      iVar10 = local_40;
      iVar9 = local_3c;
      iVar7 = local_38;
      iVar6 = local_34;
    }
    else {
      puVar5 = (undefined8 *)(param_1 + 0x44);
      auVar18 = ZEXT416(*(uint *)(param_1 + 0x44));
      fVar15 = *(float *)(param_1 + 0x48);
      iVar7 = 0;
      iVar6 = 0;
      iVar9 = 0;
      iVar10 = 0;
    }
    puVar11 = (undefined4 *)(param_1 + 0x48);
    fVar14 = *(float *)((long)local_58 + 0xd78c) - *(float *)((long)local_58 + 0xd784);
    iVar6 = (int)((float)iVar6 + (fVar14 - (fVar15 - *(float *)((long)local_58 + 0xd784))) * 0.04);
    iVar7 = (int)((float)iVar7 + (fVar14 - (*(float *)((long)local_58 + 0xd78c) - fVar15)) * 0.04);
    iVar9 = (int)((float)iVar9 + (fVar14 - (auVar18._0_4_ - *(float *)(local_58 + 0x1af0))) * 0.04);
    iVar10 = (int)((float)iVar10 + (fVar14 - (*(float *)(local_58 + 0x1af1) - auVar18._0_4_)) * 0.04
                  );
    if (((iVar6 < iVar7) || (iVar6 < iVar9)) || (iVar6 < iVar10)) {
      if ((iVar7 < iVar9) || (iVar7 < iVar10)) {
        puVar5 = local_58 + 0x1af0;
        if (iVar9 < iVar10) {
          puVar5 = local_58 + 0x1af1;
        }
      }
      else {
        puVar11 = (undefined4 *)((long)local_58 + 0xd78c);
      }
    }
    else {
      puVar11 = (undefined4 *)((long)local_58 + 0xd784);
    }
    local_d0 = *(undefined4 *)puVar5;
    uStack_cc = *puVar11;
    local_c8 = *(undefined4 *)(param_1 + 0x4c);
    FUN_1009a86dc(*local_58,&local_d0,&local_6c,local_c0);
    local_c8 = local_6c;
    *(ulong *)(param_1 + 0x8b84) = CONCAT44(uStack_cc,local_d0);
    *(ulong *)(param_1 + 0x8b8c) = CONCAT44(uStack_c4,local_6c);
    FUN_100a726cc(0,param_1,&local_d0);
    *(undefined4 *)(param_1 + 0x8b70) = 1;
  }
  *(float *)(param_1 + 0x2f4) = *(float *)(param_1 + 0x2f4) * 1.333;
  *(float *)(param_1 + 0x2f8) = *(float *)(param_1 + 0x2f8) * 1.333;
  *(byte *)(param_1 + 0x8b6c) = *(byte *)(param_1 + 0x8b6c) | 0x20;
                    /* WARNING: Read-only address (ram,0x000100b4c020) is written */
  return;
}

