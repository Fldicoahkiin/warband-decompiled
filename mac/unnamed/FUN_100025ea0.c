// FUN_100025ea0  macOS 0x100025ea0

void FUN_100025ea0(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  byte bVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if (0 < iVar1) {
    bVar4 = 0;
    do {
      uVar5 = (ulong)bVar4;
      FUN_100025900(param_1,param_2,uVar5);
      lVar2 = *(long *)(*(long *)(param_2 + 0x38) + 0x90);
      fVar9 = *(float *)(lVar2 + uVar5 * 0x28);
      fVar10 = *(float *)(lVar2 + 8 + uVar5 * 0x28) * 0.5;
      lVar2 = *(long *)(param_1 + 0x18);
      lVar3 = uVar5 * 0x60;
      fStack_4c = *(float *)(lVar2 + 0x5c + lVar3);
      fVar6 = ABS(*(float *)(lVar2 + 0x20 + lVar3) * fVar9) +
              ABS(*(float *)(lVar2 + 0x10 + lVar3) * fVar9) +
              ABS(*(float *)(lVar2 + 0x30 + lVar3) * fVar10) + 0.0;
      fVar7 = ABS(*(float *)(lVar2 + 0x24 + lVar3) * fVar9) +
              ABS(*(float *)(lVar2 + 0x14 + lVar3) * fVar9) +
              ABS(*(float *)(lVar2 + 0x34 + lVar3) * fVar10) + 0.0;
      fVar8 = ABS(*(float *)(lVar2 + 0x28 + lVar3) * fVar9) +
              ABS(*(float *)(lVar2 + 0x18 + lVar3) * fVar9) +
              ABS(*(float *)(lVar2 + 0x38 + lVar3) * fVar10) + 0.0;
      fVar9 = ABS(fVar9 * *(float *)(lVar2 + 0x2c + lVar3)) +
              ABS(*(float *)(lVar2 + 0x1c + lVar3) * fVar9) +
              ABS(fVar10 * *(float *)(lVar2 + 0x3c + lVar3)) + 0.0;
      local_58 = *(float *)(lVar2 + 0x50 + lVar3);
      fStack_54 = *(float *)(lVar2 + 0x54 + lVar3);
      fStack_50 = *(float *)(lVar2 + 0x58 + lVar3);
      local_48 = fVar6 + local_58;
      fStack_44 = fStack_54 + fVar7;
      fStack_40 = fStack_50 + fVar8;
      fStack_3c = fStack_4c + fVar9;
      local_58 = local_58 - fVar6;
      fStack_54 = fStack_54 - fVar7;
      fStack_50 = fStack_50 - fVar8;
      fStack_4c = fStack_4c - fVar9;
      FUN_1007d19a0(*(undefined8 *)(lVar2 + lVar3),&local_58);
      bVar4 = bVar4 + 1;
    } while ((int)(uint)bVar4 < iVar1);
  }
  return;
}

