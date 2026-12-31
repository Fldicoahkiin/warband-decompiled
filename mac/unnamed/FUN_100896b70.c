// FUN_100896b70  macOS 0x100896b70

undefined8 * FUN_100896b70(long param_1,uint param_2,undefined8 *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined1 uVar14;
  int iVar15;
  long lVar16;
  undefined2 uVar17;
  ushort *puVar18;
  byte bVar19;
  float *pfVar20;
  uint uVar21;
  ulong uVar22;
  float *pfVar23;
  uint uVar24;
  long lVar25;
  float *pfVar26;
  long lVar27;
  float fVar28;
  
  bVar19 = (byte)*(undefined4 *)(param_1 + 0x40);
  uVar24 = 0xffffffffU >> (bVar19 & 0x1f) & param_2;
  lVar16 = *(long *)(param_1 + 0x48);
  lVar25 = (long)(int)(param_2 >> (0x20 - bVar19 & 0x1f)) * 0x50;
  uVar21 = *(uint *)(lVar16 + 0x20 + lVar25) & uVar24;
  puVar18 = (ushort *)
            ((ulong)(*(int *)(lVar16 + 0x1c + lVar25) * uVar24) + *(long *)(lVar16 + 0x10 + lVar25))
  ;
  if (*(char *)(lVar16 + 0x18 + lVar25) == '\x01') {
    lVar27 = *(long *)(lVar16 + lVar25);
    iVar15 = *(int *)(lVar16 + 8 + lVar25);
    pfVar20 = (float *)((int)((uint)*puVar18 * iVar15) + lVar27);
    pfVar26 = (float *)((int)((uint)puVar18[(int)(uVar21 + 1)] * iVar15) + lVar27);
    uVar22 = (ulong)(int)((uint)puVar18[(int)((uVar21 ^ 1) + 1)] * iVar15);
  }
  else {
    lVar27 = *(long *)(lVar16 + lVar25);
    iVar15 = *(int *)(lVar16 + 8 + lVar25);
    pfVar20 = (float *)((ulong)(uint)(*(int *)puVar18 * iVar15) + lVar27);
    pfVar26 = (float *)((ulong)(uint)(*(int *)(puVar18 + (long)(int)(uVar21 + 1) * 2) * iVar15) +
                       lVar27);
    uVar22 = (ulong)(uint)(iVar15 * *(int *)(puVar18 + (long)(int)((uVar21 ^ 1) + 1) * 2));
  }
  pfVar23 = (float *)(uVar22 + lVar27);
  fVar1 = *(float *)(param_1 + 0x30);
  fVar2 = *(float *)(param_1 + 0x34);
  fVar3 = *(float *)(param_1 + 0x38);
  fVar4 = *pfVar20;
  fVar5 = pfVar20[1];
  fVar6 = pfVar20[2];
  fVar28 = *(float *)(param_1 + 0x3c) * 0.0;
  fVar7 = *pfVar26;
  fVar8 = pfVar26[1];
  fVar9 = pfVar26[2];
  fVar10 = *pfVar23;
  fVar11 = pfVar23[1];
  fVar12 = pfVar23[2];
  if (*(int *)(param_1 + 0x60) == 0) {
    uVar17 = 0;
  }
  else {
    uVar17 = *(undefined2 *)
              (*(long *)(param_1 + 0x58) +
              (long)(int)(uVar24 + *(int *)(lVar16 + 0x48 + lVar25)) * 2);
  }
  uVar13 = *(undefined4 *)(param_1 + 0x6c);
  uVar14 = *(undefined1 *)(param_1 + 0x68);
  *(undefined4 *)(param_3 + 1) = 0xffff0001;
  *(undefined1 *)((long)param_3 + 0xc) = 2;
  *(undefined1 *)((long)param_3 + 0xd) = 4;
  *(undefined1 *)((long)param_3 + 0xe) = 0;
  *(undefined1 *)((long)param_3 + 0xf) = 0;
  param_3[2] = 0;
  *(undefined4 *)(param_3 + 3) = uVar13;
  *param_3 = &PTR_FUN_100dcb530;
  *(undefined2 *)((long)param_3 + 0x1c) = uVar17;
  *(undefined1 *)((long)param_3 + 0x1e) = uVar14;
  param_3[0xb] = 0;
  param_3[10] = 0;
  *(undefined1 *)((long)param_3 + 0x1f) = 0;
  *(float *)(param_3 + 4) = fVar1 * fVar4;
  *(float *)((long)param_3 + 0x24) = fVar2 * fVar5;
  *(float *)(param_3 + 5) = fVar3 * fVar6;
  *(float *)((long)param_3 + 0x2c) = fVar28;
  *(float *)(param_3 + 6) = fVar7 * fVar1;
  *(float *)((long)param_3 + 0x34) = fVar8 * fVar2;
  *(float *)(param_3 + 7) = fVar9 * fVar3;
  *(float *)((long)param_3 + 0x3c) = fVar28;
  *(float *)(param_3 + 8) = fVar1 * fVar10;
  *(float *)((long)param_3 + 0x44) = fVar2 * fVar11;
  *(float *)(param_3 + 9) = fVar3 * fVar12;
  *(float *)((long)param_3 + 0x4c) = fVar28;
  return param_3;
}

