// FUN_100734870  macOS 0x100734870

undefined8 FUN_100734870(undefined8 *param_1,void *param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  byte bVar5;
  uint uVar6;
  ulong uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  
  if (*(char *)((long)param_1 + 0xc) == '\n') {
    bVar5 = *(byte *)((long)param_1 + 0xd);
    if ((bVar5 < 4) && (0 < param_3)) {
      _memset(param_2,0,(ulong)(param_3 - 1) * 0x10 + 0x10);
    }
    iVar11 = (uint)bVar5 * 4;
    if (4 < bVar5) {
      iVar11 = 0x10;
    }
    FUN_100734a00(*param_1,*(undefined4 *)(param_1 + 1),param_2,0x10,iVar11,param_3);
  }
  else {
    if (*(char *)((long)param_1 + 0xc) != '\b') {
      return 1;
    }
    if (0 < param_3) {
      puVar9 = (uint *)*param_1;
      iVar11 = *(int *)(param_1 + 1);
      iVar8 = 0;
      iVar10 = param_3;
      do {
        uVar6 = *puVar9;
        uVar7 = CONCAT44(uVar6 >> 0x10,uVar6) & 0xff000000ff;
        pfVar1 = (float *)((long)param_2 + (long)iVar8 * 4);
        *pfVar1 = (float)(int)uVar7 * 0.003921569;
        pfVar1[1] = (float)(uVar6 >> 8 & 0xff) * 0.003921569;
        pfVar1[2] = (float)(int)(uVar7 >> 0x20) * 0.003921569;
        pfVar1[3] = (float)(uVar6 >> 0x18) * 0.003921569;
        puVar9 = (uint *)((long)puVar9 + (long)iVar11);
        iVar8 = iVar8 + 4;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
  }
  if ((*(char *)((long)param_1 + 0xe) == '\b') && (0 < param_3)) {
    iVar11 = param_3 * 4;
    do {
      iVar11 = iVar11 + -4;
      uVar7 = (ulong)iVar11;
      fVar2 = *(float *)((long)param_2 + uVar7 * 4);
      fVar3 = *(float *)((long)param_2 + (uVar7 | 1) * 4);
      fVar4 = *(float *)((long)param_2 + (uVar7 | 2) * 4);
      fVar12 = 1.0 - (fVar2 + fVar3 + fVar4);
      if (fVar12 <= 0.0) {
        fVar12 = 0.0;
      }
      *(float *)((long)param_2 + uVar7 * 4) = fVar2;
      *(float *)((long)param_2 + (uVar7 | 1) * 4) = fVar3;
      *(float *)((long)param_2 + (uVar7 | 2) * 4) = fVar4;
      *(float *)((long)param_2 + (uVar7 | 3) * 4) = fVar12;
      param_3 = param_3 + -1;
    } while (0 < param_3);
  }
  return 0;
}

