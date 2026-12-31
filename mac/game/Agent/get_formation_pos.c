// Agent::get_formation_pos(rglVec3&) const  macOS 0x100a718e2

void FUN_100a718e2(long param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long lVar8;
  int iVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 local_28 [12];
  float local_1c;
  
  puVar7 = DAT_1018450c8;
  uVar10 = 0xfa;
  if (DAT_101464ca8 == 0) {
    uVar10 = 7;
  }
  iVar9 = *(int *)(param_1 + 0x988);
  if (*(uint *)(param_1 + 0x984) < uVar10) {
    uVar10 = *(uint *)(param_1 + 0x984);
  }
  if (iVar9 < 0) {
    iVar9 = 0;
    if (-1 < (long)*(int *)(param_1 + 0x2d0)) {
      iVar9 = *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2ec +
                      (long)*(int *)(param_1 + 0x2d0) * 0x1070);
    }
  }
  lVar5 = DAT_1018450c8[(ulong)uVar10 * 4 + 0x14de];
  do {
    lVar8 = (long)iVar9 * 0x10c0;
    iVar9 = *(int *)(lVar5 + 0xb4 + lVar8);
  } while (-1 < iVar9);
  fVar2 = *(float *)(lVar5 + 0x88 + lVar8);
  fVar3 = *(float *)(lVar5 + 0x8c + lVar8);
  uVar10 = *(int *)(lVar5 + 0x9c + lVar8) - 1;
  if (uVar10 < 6) {
    fVar11 = *(float *)("333?333?333?" + (long)(int)uVar10 * 4);
  }
  else {
    fVar11 = 1.0;
  }
  pfVar1 = (float *)(lVar5 + 0x8c + lVar8);
  if (*(int *)(param_1 + 0x120) != -1) {
    fVar11 = fVar11 * 1.6;
  }
  uVar6 = *(undefined8 *)(lVar5 + 0x60 + lVar8);
  *(undefined8 *)(param_2 + 2) = *(undefined8 *)(lVar5 + 0x68 + lVar8);
  *(undefined8 *)param_2 = uVar6;
  fVar4 = *(float *)(param_1 + 0x8b78);
  fVar12 = *pfVar1;
  fVar13 = pfVar1[-1] * fVar4 * fVar11 + *param_2;
  *param_2 = fVar13;
  fVar12 = fVar4 * fVar12 * fVar11 + param_2[1];
  param_2[1] = fVar12;
  fVar4 = *(float *)(param_1 + 0x8b74);
  fVar13 = fVar3 * fVar4 * fVar11 + fVar13;
  *param_2 = fVar13;
  fVar12 = fVar12 - fVar2 * fVar4 * fVar11;
  param_2[1] = fVar12;
  fVar2 = *(float *)(param_1 + 0x8b80);
  *param_2 = *(float *)(param_1 + 0x8b7c) * fVar11 * 0.1 + fVar13;
  param_2[1] = fVar11 * 0.1 * fVar2 + fVar12;
  FUN_1009a86dc(*puVar7,param_2,&local_1c,local_28);
  param_2[2] = local_1c;
  return;
}

