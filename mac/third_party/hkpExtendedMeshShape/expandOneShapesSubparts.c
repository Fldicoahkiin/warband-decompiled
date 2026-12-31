// hkpExtendedMeshShape::expandOneShapesSubparts()  macOS 0x1008cbc50

long FUN_1008cbc50(long param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  
  iVar2 = *(int *)(param_1 + 0x108);
  lVar6 = (long)iVar2;
  iVar4 = iVar2 + 1;
  uVar5 = *(uint *)(param_1 + 0x10c) & 0x3fffffff;
  if ((int)uVar5 < iVar4) {
    iVar2 = uVar5 * 2;
    if (iVar2 < iVar4) {
      iVar2 = iVar4;
    }
    FUN_1007fb270(&DAT_103b87f60,param_1 + 0x100,iVar2,0x50);
    iVar2 = *(int *)(param_1 + 0x108);
  }
  lVar1 = *(long *)(param_1 + 0x100);
  lVar3 = (long)iVar2 * 0x50;
  *(undefined2 *)(lVar1 + lVar3) = 0xb;
  *(undefined2 *)(lVar1 + 0x2a + lVar3) = 0;
  *(undefined8 *)(lVar1 + 0x22 + lVar3) = 0;
  *(undefined8 *)(lVar1 + 0x1a + lVar3) = 0;
  *(undefined8 *)(lVar1 + 0x12 + lVar3) = 0;
  *(undefined8 *)(lVar1 + 10 + lVar3) = 0;
  *(undefined8 *)(lVar1 + 2 + lVar3) = 0;
  *(undefined4 *)(lVar1 + 0x2c + lVar3) = 0x80000000;
  *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + 1;
  return lVar6 * 0x50 + *(long *)(param_1 + 0x100);
}

