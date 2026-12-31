// FUN_100734be0  macOS 0x100734be0

undefined8 FUN_100734be0(long *param_1,long param_2,int param_3)

{
  char cVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  float *pfVar12;
  uint uVar13;
  int iVar14;
  uint *puVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48 [6];
  
  if (*(char *)((long)param_1 + 0xc) == '\n') {
    iVar14 = (uint)*(byte *)((long)param_1 + 0xd) * 4;
    if (4 < *(byte *)((long)param_1 + 0xd)) {
      FUN_100734f20(*param_1 + 0x10,(int)param_1[1],iVar14 + -0x10,param_3);
    }
    FUN_100734a00(param_2,0x10,*param_1,(int)param_1[1],iVar14,param_3);
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
    if (*(char *)((long)param_1 + 0xc) == '\b') {
      puVar15 = (uint *)*param_1;
      lVar2 = param_1[1];
      local_48[0] = 255.0;
      local_48[1] = 255.0;
      local_48[2] = 255.0;
      local_48[3] = 255.0;
      uVar4 = 0;
      if (0 < param_3) {
        iVar14 = 0;
        do {
          uVar5 = (ulong)iVar14;
          local_58 = *(float *)(param_2 + uVar5 * 4) * 255.0;
          local_54 = *(float *)(param_2 + (uVar5 | 1) * 4) * 255.0;
          local_50 = *(float *)(param_2 + (uVar5 | 2) * 4) * 255.0;
          local_4c = *(float *)(param_2 + (uVar5 | 3) * 4) * 255.0;
          pfVar6 = local_48;
          if (local_58 < 255.0) {
            pfVar6 = &local_58;
          }
          pfVar7 = local_48;
          if (local_54 < 255.0) {
            pfVar7 = &local_58;
          }
          pfVar8 = local_48;
          if (local_50 < 255.0) {
            pfVar8 = &local_58;
          }
          pfVar12 = local_48;
          if (local_4c < 255.0) {
            pfVar12 = &local_58;
          }
          fVar19 = 0.0;
          if (0.0 <= *pfVar6) {
            fVar19 = *pfVar6;
          }
          fVar18 = 0.0;
          if (0.0 <= *(float *)((ulong)pfVar7 | 4)) {
            fVar18 = *(float *)((ulong)pfVar7 | 4);
          }
          fVar17 = 0.0;
          if (0.0 <= *(float *)((ulong)pfVar8 | 8)) {
            fVar17 = *(float *)((ulong)pfVar8 | 8);
          }
          fVar16 = 0.0;
          if (0.0 <= *(float *)((ulong)pfVar12 | 0xc)) {
            fVar16 = *(float *)((ulong)pfVar12 | 0xc);
          }
          iVar3 = ((uint)fVar19 >> 0x17 & 0xff) - 0x7f;
          uVar9 = 0;
          if (-1 < iVar3) {
            uVar9 = (uint)fVar19 & 0x7fffff | 0x800000;
            cVar1 = (char)((uint)fVar19 >> 0x17);
            if (iVar3 < 0x18) {
              uVar9 = uVar9 >> (0x96U - cVar1 & 0x1f);
            }
            else {
              uVar9 = uVar9 << (cVar1 + 0x6aU & 0x1f);
            }
            uVar9 = uVar9 * ((((uint)fVar19 & 0x80000000) >> 0x1e ^ 2) - 1) & 0x7fffffff |
                    (uint)fVar19 & 0x80000000;
          }
          uVar11 = 0;
          iVar3 = ((uint)fVar18 >> 0x17 & 0xff) - 0x7f;
          uVar10 = 0;
          if (-1 < iVar3) {
            uVar10 = (uint)fVar18 & 0x7fffff | 0x800000;
            cVar1 = (char)((uint)fVar18 >> 0x17);
            if (iVar3 < 0x18) {
              uVar10 = uVar10 >> (0x96U - cVar1 & 0x1f);
            }
            else {
              uVar10 = uVar10 << (cVar1 + 0x6aU & 0x1f);
            }
            uVar10 = ((~((uint)fVar18 >> 0x16) & 0x200) - 0x100) * uVar10;
          }
          iVar3 = ((uint)fVar17 >> 0x17 & 0xff) - 0x7f;
          if (-1 < iVar3) {
            uVar11 = (uint)fVar17 & 0x7fffff | 0x800000;
            cVar1 = (char)((uint)fVar17 >> 0x17);
            if (iVar3 < 0x18) {
              uVar11 = uVar11 >> (0x96U - cVar1 & 0x1f);
            }
            else {
              uVar11 = uVar11 << (cVar1 + 0x6aU & 0x1f);
            }
            uVar11 = ((~((uint)fVar17 >> 0xe) & 0x20000) - 0x10000) * uVar11;
          }
          uVar4 = 0;
          iVar3 = ((uint)fVar16 >> 0x17 & 0xff) - 0x7f;
          uVar13 = 0;
          if (-1 < iVar3) {
            uVar13 = (uint)fVar16 & 0x7fffff | 0x800000;
            cVar1 = (char)((uint)fVar16 >> 0x17);
            if (iVar3 < 0x18) {
              uVar13 = uVar13 >> (0x96U - cVar1 & 0x1f);
            }
            else {
              uVar13 = uVar13 << (cVar1 + 0x6aU & 0x1f);
            }
            uVar13 = ((~((uint)fVar16 >> 6) & 0x2000000) - 0x1000000) * uVar13;
          }
          *puVar15 = uVar10 | uVar9 | uVar11 | uVar13;
          puVar15 = (uint *)((long)puVar15 + (long)(int)lVar2);
          iVar14 = iVar14 + 4;
          param_3 = param_3 + -1;
        } while (param_3 != 0);
      }
    }
  }
  return uVar4;
}

