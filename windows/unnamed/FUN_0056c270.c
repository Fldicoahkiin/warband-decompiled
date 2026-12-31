// FUN_0056c270  Windows 0x56c270

uint FUN_0056c270(float param_1)

{
  float *pfVar1;
  undefined4 *puVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  float10 fVar10;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_10 [8];
  float local_8;
  
  iVar6 = (int)param_1;
  FUN_0041c530();
  uVar8 = 0;
  if (((*(int *)((int)param_1 + 0x134) != 0) &&
      (iVar7 = *(int *)(*(int *)((int)param_1 + 0x134) + 0x14c), iVar7 != 0)) &&
     ((*(uint *)(iVar7 + 0xa0) & 0x100) != 0)) {
    uVar9 = 0;
    uVar8 = 0;
    if ((*(int *)((int)param_1 + 0x1a0) - *(int *)((int)param_1 + 0x19c)) / 0x48 != 0) {
      iVar6 = 0;
      do {
        pfVar1 = (float *)(*(int *)((int)param_1 + 0x1bc) +
                          (uint)*(ushort *)(iVar6 + 0x38 + *(int *)((int)param_1 + 0x19c)) * 0x18);
        uVar9 = uVar9 + 1;
        pfVar1[2] = -0.3;
        fVar3 = pfVar1[1];
        iVar7 = *(int *)((int)param_1 + 0x19c);
        *(float *)(iVar6 + 0x30 + iVar7) = *pfVar1 * 0.0875;
        *(float *)(iVar6 + 0x34 + iVar7) = fVar3 * 0.0875;
        uVar8 = (*(int *)((int)param_1 + 0x1a0) - *(int *)((int)param_1 + 0x19c)) / 0x48;
        iVar6 = iVar6 + 0x48;
      } while (uVar9 < uVar8);
    }
    *(undefined1 *)((int)param_1 + 0x375) = 0;
    *(undefined4 *)((int)param_1 + 0x32c) = 200;
    *(undefined1 *)((int)param_1 + 0x26c) = 1;
    return uVar8;
  }
  iVar7 = *(int *)((int)param_1 + 0x1c0) - *(int *)((int)param_1 + 0x1bc);
  uVar9 = iVar7 * 0x2aaaaaab;
  if (iVar7 / 0x18 + (iVar7 >> 0x1f) != iVar7 >> 0x1f) {
    iVar7 = 0;
    do {
      local_20 = *(undefined4 *)(*(int *)(iVar6 + 0x1bc) + iVar7);
      puVar2 = (undefined4 *)(*(int *)(iVar6 + 0x1bc) + iVar7);
      local_1c = puVar2[1];
      local_18 = puVar2[2];
      FUN_005699f0(local_10,&local_20);
      fVar10 = (float10)FUN_00623ff0();
      param_1 = 1.0 - (float)fVar10 * 0.02;
      if (0.0 <= param_1) {
        if (NAN(param_1) || 1.0 < param_1 == (param_1 == 1.0)) {
          if (param_1 <= 1e-05) goto LAB_0056c492;
        }
        else {
          param_1 = 1.0;
        }
        uVar4 = *puVar2;
        uVar5 = puVar2[1];
        *puVar2 = uVar4;
        puVar2[3] = uVar4;
        puVar2[1] = uVar5;
        puVar2[4] = uVar5;
        fVar3 = param_1 * (local_8 - 1.5) + (float)puVar2[2] * (1.0 - param_1);
        puVar2[2] = fVar3;
        puVar2[5] = fVar3;
      }
LAB_0056c492:
      uVar9 = (*(int *)(iVar6 + 0x1c0) - *(int *)(iVar6 + 0x1bc)) / 0x18;
      uVar8 = uVar8 + 1;
      iVar7 = iVar7 + 0x18;
    } while (uVar8 < uVar9);
  }
  *(undefined1 *)(iVar6 + 0x26c) = 1;
  return uVar9;
}

