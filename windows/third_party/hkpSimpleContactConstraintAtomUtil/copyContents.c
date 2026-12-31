// hkpSimpleContactConstraintAtomUtil::copyContents(hkpSimpleContactConstraintAtom*, hkpSimpleContactConstraintAtom const*)  Windows 0x6df570

void FUN_006df570(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int local_10;
  undefined4 *local_c;
  
  iVar3 = param_2;
  iVar2 = param_1;
  puVar9 = (undefined4 *)(param_2 + 0x10);
  puVar5 = (undefined4 *)(param_1 + 0x10);
  for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar5 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar5 = puVar5 + 1;
  }
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(param_2 + 4);
  iVar6 = (uint)*(ushort *)(param_1 + 6) * 0x20 + 0x30 + param_1;
  uVar4 = (uint)*(byte *)(param_2 + 10);
  local_c = (undefined4 *)((uint)*(ushort *)(param_2 + 6) * 0x20 + 0x30 + param_2);
  puVar9 = (undefined4 *)(param_2 + 0x30);
  param_1 = 0;
  if (*(short *)(param_2 + 4) != 0) {
    iVar10 = param_2 - iVar2;
    puVar5 = (undefined4 *)((int)puVar9 + iVar2 + (0x18 - param_2));
    puVar7 = (undefined4 *)(param_2 + 0x4c);
    param_2 = iVar6;
    while( true ) {
      uVar1 = *puVar9;
      puVar9 = puVar9 + 8;
      puVar5[-6] = uVar1;
      puVar5[-5] = puVar7[-6];
      puVar5[-4] = puVar7[-5];
      puVar5[-3] = puVar7[-4];
      puVar5[-2] = puVar7[-3];
      puVar5[-1] = puVar7[-2];
      *puVar5 = *(undefined4 *)(iVar10 + -0x20 + (int)(puVar5 + 8));
      puVar5[1] = *puVar7;
      if ((int)uVar4 >> 2 != 0) {
        puVar8 = local_c;
        local_10 = (int)uVar4 >> 2;
        do {
          *(undefined4 *)((param_2 - (int)local_c) + (int)puVar8) = *puVar8;
          puVar8 = puVar8 + 1;
          local_10 = local_10 + -1;
        } while (local_10 != 0);
      }
      param_2 = param_2 + uVar4;
      param_1 = param_1 + 1;
      local_c = (undefined4 *)((int)local_c + uVar4);
      if ((int)(uint)*(ushort *)(iVar3 + 4) <= param_1) break;
      puVar5 = puVar5 + 8;
      puVar7 = puVar7 + 8;
    }
  }
  return;
}

