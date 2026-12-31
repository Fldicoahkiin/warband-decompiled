// FUN_1007b6e00  macOS 0x1007b6e00

void FUN_1007b6e00(long param_1,int *param_2)

{
  int iVar1;
  ushort uVar2;
  long lVar3;
  int iVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  *(undefined8 *)(param_2 + 4) = *(undefined8 *)(param_1 + 0x40);
  param_2[6] = (uint)*(ushort *)(*(long *)(param_1 + 0x40) + 2);
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[0] = 0;
  param_2[1] = 0;
  lVar3 = *(long *)(param_1 + 0x40);
  uVar2 = *(ushort *)(lVar3 + 4);
  iVar4 = (uint)(uVar2 >> 1) * 0x70;
  uVar6 = -(uVar2 & 1) & 0x30;
  iVar7 = uVar2 + 2;
  iVar9 = uVar2 + 3;
  iVar1 = iVar4 + 0x90 + uVar6;
  param_2[1] = iVar1;
  iVar4 = iVar4 + 0xc0 + uVar6;
  *param_2 = iVar4;
  param_2[2] = iVar7;
  param_2[3] = iVar9;
  iVar8 = iVar1;
  if (1 < uVar2) {
    param_2[1] = iVar4;
    iVar7 = uVar2 + 3;
    param_2[2] = iVar7;
    iVar9 = uVar2 + 4;
    param_2[3] = iVar9;
    iVar8 = iVar4;
  }
  fVar5 = (float)((uint)*(ushort *)(lVar3 + 0x14) << 0x10);
  if ((fVar5 != 0.0) || (NAN(fVar5))) {
    *param_2 = iVar1 + 0x90;
    param_2[1] = iVar8 + 0x60;
    param_2[2] = iVar7 + 2;
    param_2[3] = iVar9 + 3;
  }
  return;
}

