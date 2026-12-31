// hkpBoxBoxCollisionDetection::calculateClosestPoint(hkContactPoint&) const  macOS 0x10088b0f0

undefined8 FUN_10088b0f0(long param_1,float *param_2)

{
  long lVar1;
  float *pfVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  uint local_88;
  float local_84;
  int local_80;
  byte local_70 [2];
  undefined2 local_6e;
  undefined1 local_68 [72];
  long local_20;
  
  puVar3 = PTR____stack_chk_guard_100c10798;
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_1008c8220(local_68);
  local_6e = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  *(undefined8 *)(param_1 + 0xe0) = *(undefined8 *)(param_1 + 0x70);
  *(undefined8 *)(param_1 + 0xe8) = *(undefined8 *)(param_1 + 0x78);
  fVar11 = *(float *)(param_1 + 0xe0);
  fVar14 = *(float *)(param_1 + 0xe4);
  fVar13 = *(float *)(param_1 + 0xe8);
  fVar12 = fVar13 * *(float *)(param_1 + 0x68) +
           fVar14 * *(float *)(param_1 + 100) + fVar11 * *(float *)(param_1 + 0x60);
  *(float *)(param_1 + 0xf0) =
       *(float *)(param_1 + 0x48) * fVar13 +
       *(float *)(param_1 + 0x44) * fVar14 + *(float *)(param_1 + 0x40) * fVar11;
  *(float *)(param_1 + 0xf4) =
       *(float *)(param_1 + 0x58) * fVar13 +
       *(float *)(param_1 + 0x54) * fVar14 + *(float *)(param_1 + 0x50) * fVar11;
  *(float *)(param_1 + 0xf8) = fVar12;
  *(float *)(param_1 + 0xfc) = fVar12;
  iVar4 = FUN_1008895b0(param_1,param_1 + 0xa0);
  if (iVar4 == 0) {
    iVar4 = FUN_10088a690(param_1,local_68,local_70,&local_b8);
    if (iVar4 == 2) {
      if (local_80 < 3) {
        lVar1 = *(long *)(param_1 + 0x28);
        pfVar2 = *(float **)(param_1 + 0x30);
        uVar7 = ~local_88;
        lVar6 = (ulong)local_70[0] * 0x10;
        fVar11 = *(float *)(lVar1 + lVar6);
        if ((uVar7 & 1) != 0) {
          fVar11 = -fVar11;
        }
        fVar13 = *(float *)(lVar1 + 4 + lVar6);
        if ((uVar7 & 2) != 0) {
          fVar13 = -fVar13;
        }
        fVar12 = pfVar2[0xc] + fStack_a4 * pfVar2[4] + *pfVar2 * local_a8 + fStack_a0 * pfVar2[8];
        fVar8 = pfVar2[0xd] + fStack_a4 * pfVar2[5] + pfVar2[1] * local_a8 + fStack_a0 * pfVar2[9];
        fVar9 = pfVar2[0xe] + fStack_a4 * pfVar2[6] + pfVar2[2] * local_a8 + fStack_a0 * pfVar2[10];
        fVar10 = pfVar2[0xf] +
                 fStack_a4 * pfVar2[7] + pfVar2[3] * local_a8 + fStack_a0 * pfVar2[0xb];
        fVar14 = *(float *)(lVar1 + 8 + lVar6);
        if ((uVar7 & 4) != 0) {
          fVar14 = -fVar14;
        }
      }
      else if (local_80 < 7) {
        pfVar2 = *(float **)(param_1 + 0x28);
        lVar1 = *(long *)(param_1 + 0x30);
        uVar7 = ~local_88;
        lVar6 = ((ulong)local_70[0] - 4) * 0x10;
        fVar11 = *(float *)(lVar1 + lVar6);
        if ((uVar7 & 1) != 0) {
          fVar11 = -fVar11;
        }
        fVar13 = *(float *)(lVar1 + 4 + lVar6);
        if ((uVar7 & 2) != 0) {
          fVar13 = -fVar13;
        }
        fVar12 = pfVar2[0xc] + fStack_b4 * pfVar2[4] + *pfVar2 * local_b8 + fStack_b0 * pfVar2[8];
        fVar8 = pfVar2[0xd] + fStack_b4 * pfVar2[5] + pfVar2[1] * local_b8 + fStack_b0 * pfVar2[9];
        fVar9 = pfVar2[0xe] + fStack_b4 * pfVar2[6] + pfVar2[2] * local_b8 + fStack_b0 * pfVar2[10];
        fVar10 = pfVar2[0xf] +
                 fStack_b4 * pfVar2[7] + pfVar2[3] * local_b8 + fStack_b0 * pfVar2[0xb];
        fVar14 = *(float *)(lVar1 + 8 + lVar6);
        if ((uVar7 & 4) != 0) {
          fVar14 = -fVar14;
        }
      }
      else {
        pfVar2 = *(float **)(param_1 + 0x28);
        fVar12 = fStack_b0 * pfVar2[8] + fStack_b4 * pfVar2[4] + local_b8 * *pfVar2 + pfVar2[0xc];
        fVar8 = fStack_b0 * pfVar2[9] + fStack_b4 * pfVar2[5] + local_b8 * pfVar2[1] + pfVar2[0xd];
        fVar9 = fStack_b0 * pfVar2[10] + fStack_b4 * pfVar2[6] + local_b8 * pfVar2[2] + pfVar2[0xe];
        fVar10 = fStack_b0 * pfVar2[0xb] + fStack_b4 * pfVar2[7] + local_b8 * pfVar2[3] +
                 pfVar2[0xf];
        fVar11 = pfVar2[8] * (float)uStack_90 +
                 pfVar2[4] * local_98._4_4_ + *pfVar2 * (float)local_98;
        fVar13 = pfVar2[9] * (float)uStack_90 +
                 pfVar2[5] * local_98._4_4_ + pfVar2[1] * (float)local_98;
        fVar14 = (float)uStack_90 * pfVar2[10] +
                 local_98._4_4_ * pfVar2[6] + (float)local_98 * pfVar2[2];
      }
      if (2 < local_70[0]) {
        fVar12 = fVar12 - fVar11 * local_84;
        fVar8 = fVar8 - fVar13 * local_84;
        fVar9 = fVar9 - fVar14 * local_84;
        fVar10 = fVar10 - local_84 * local_84;
      }
      *param_2 = fVar12;
      param_2[1] = fVar8;
      param_2[2] = fVar9;
      param_2[3] = fVar10;
      param_2[4] = fVar11;
      param_2[5] = fVar13;
      param_2[6] = fVar14;
      param_2[7] = local_84;
      uVar5 = 1;
    }
    else {
      uVar5 = 0;
    }
  }
  else {
    uVar5 = 0;
  }
  if (*(long *)puVar3 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar5;
}

