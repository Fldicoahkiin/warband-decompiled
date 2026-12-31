// hkpExtendedMeshShape::addTrianglesSubpart(hkpExtendedMeshShape::TrianglesSubpart const&)  macOS 0x1008cb470

void FUN_1008cb470(long param_1,undefined8 *param_2)

{
  float fVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  undefined4 local_240 [2];
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar6 = *(int *)(param_1 + 0xf8);
  lVar7 = (long)iVar6;
  if (lVar7 == 0) {
    puVar8 = (undefined8 *)(param_1 + 0x30);
    *(undefined8 **)(param_1 + 0xf0) = puVar8;
    *(undefined8 *)(param_1 + 0xf8) = 0x8000000100000001;
  }
  else {
    iVar3 = iVar6 + 1;
    uVar5 = *(uint *)(param_1 + 0xfc) & 0x3fffffff;
    if ((int)uVar5 < iVar3) {
      iVar6 = uVar5 * 2;
      if (iVar6 < iVar3) {
        iVar6 = iVar3;
      }
      FUN_1007fb270(&DAT_103b87f60,param_1 + 0xf0,iVar6,0x90);
      iVar6 = *(int *)(param_1 + 0xf8);
    }
    *(int *)(param_1 + 0xf8) = iVar6 + 1;
    puVar8 = (undefined8 *)(lVar7 * 0x90 + *(long *)(param_1 + 0xf0));
  }
  puVar8[3] = param_2[3];
  puVar8[2] = param_2[2];
  uVar2 = *param_2;
  puVar8[1] = param_2[1];
  *puVar8 = uVar2;
  *(undefined4 *)(puVar8 + 9) = *(undefined4 *)(param_2 + 9);
  puVar8[8] = param_2[8];
  puVar8[7] = param_2[7];
  puVar8[6] = param_2[6];
  uVar2 = param_2[4];
  puVar8[5] = param_2[5];
  puVar8[4] = uVar2;
  uVar2 = param_2[0xb];
  puVar8[10] = param_2[10];
  puVar8[0xb] = uVar2;
  uVar2 = param_2[0xd];
  puVar8[0xc] = param_2[0xc];
  puVar8[0xd] = uVar2;
  uVar2 = param_2[0xf];
  puVar8[0xe] = param_2[0xe];
  puVar8[0xf] = uVar2;
  uVar2 = param_2[0x11];
  puVar8[0x10] = param_2[0x10];
  puVar8[0x11] = uVar2;
  fVar9 = *(float *)(param_1 + 0xd0) - *(float *)(param_1 + 0xc0);
  fVar10 = *(float *)(param_1 + 0xd4) - *(float *)(param_1 + 0xc4);
  fVar11 = *(float *)(param_1 + 0xd8) - *(float *)(param_1 + 200);
  fVar13 = *(float *)(param_1 + 0xdc) - *(float *)(param_1 + 0xcc);
  fVar14 = *(float *)(param_1 + 0xd0) + *(float *)(param_1 + 0xc0);
  fVar15 = *(float *)(param_1 + 0xd4) + *(float *)(param_1 + 0xc4);
  fVar16 = *(float *)(param_1 + 0xd8) + *(float *)(param_1 + 200);
  fVar12 = *(float *)(param_1 + 0xdc) + *(float *)(param_1 + 0xcc);
  FUN_1008caf60(puVar8,&local_268);
  fVar1 = *(float *)(param_1 + 300);
  local_268 = local_268 - fVar1;
  local_264 = local_264 - fVar1;
  local_260 = local_260 - fVar1;
  local_25c = local_25c - fVar1;
  local_258 = local_258 + fVar1;
  local_254 = local_254 + fVar1;
  local_250 = local_250 + fVar1;
  local_24c = fVar1 + local_24c;
  if (local_268 <= fVar9) {
    fVar9 = local_268;
  }
  if (local_264 <= fVar10) {
    fVar10 = local_264;
  }
  if (local_260 <= fVar11) {
    fVar11 = local_260;
  }
  if (local_25c <= fVar13) {
    fVar13 = local_25c;
  }
  if (fVar14 <= local_258) {
    fVar14 = local_258;
  }
  if (fVar15 <= local_254) {
    fVar15 = local_254;
  }
  if (fVar16 <= local_250) {
    fVar16 = local_250;
  }
  if (fVar12 <= local_24c) {
    fVar12 = local_24c;
  }
  *(float *)(param_1 + 0xd0) = (fVar9 + fVar14) * 0.5;
  *(float *)(param_1 + 0xd4) = (fVar10 + fVar15) * 0.5;
  *(float *)(param_1 + 0xd8) = (fVar11 + fVar16) * 0.5;
  *(float *)(param_1 + 0xdc) = (fVar13 + fVar12) * 0.5;
  *(float *)(param_1 + 0xc0) = (fVar14 - fVar9) * 0.5;
  *(float *)(param_1 + 0xc4) = (fVar15 - fVar10) * 0.5;
  *(float *)(param_1 + 200) = (fVar16 - fVar11) * 0.5;
  *(float *)(param_1 + 0xcc) = (fVar12 - fVar13) * 0.5;
  iVar6 = 0;
  if (0 < *(int *)(param_2 + 4)) {
    iVar3 = *(int *)(param_1 + 0xf8);
    iVar6 = 0;
    uVar5 = 0;
    do {
      lVar7 = FUN_1008ca530(param_1,iVar3 + -1 <<
                                    (0x20U - (char)*(undefined4 *)(param_1 + 0xe8) & 0x1f) | uVar5,
                            local_238);
      local_240[0] = DAT_1012c0e90;
      iVar4 = FUN_1007a58e0(lVar7 + 0x20,lVar7 + 0x30,lVar7 + 0x40,local_240);
      iVar6 = iVar6 + (uint)(iVar4 == 0);
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < *(int *)(param_2 + 4));
  }
  *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + iVar6;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

