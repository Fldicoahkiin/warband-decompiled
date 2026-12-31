// hkpExtendedMeshShape::expandOneTriangleSubparts()  macOS 0x1008cb850

long FUN_1008cb850(long param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  
  iVar2 = *(int *)(param_1 + 0xf8);
  lVar4 = (long)iVar2;
  if (lVar4 == 0) {
    lVar4 = param_1 + 0x30;
    *(long *)(param_1 + 0xf0) = lVar4;
    *(undefined8 *)(param_1 + 0xf8) = 0x8000000100000001;
  }
  else {
    iVar1 = iVar2 + 1;
    uVar3 = *(uint *)(param_1 + 0xfc) & 0x3fffffff;
    if ((int)uVar3 < iVar1) {
      iVar2 = uVar3 * 2;
      if (iVar2 < iVar1) {
        iVar2 = iVar1;
      }
      FUN_1007fb270(&DAT_103b87f60,param_1 + 0xf0,iVar2,0x90);
      iVar2 = *(int *)(param_1 + 0xf8);
    }
    *(int *)(param_1 + 0xf8) = iVar2 + 1;
    lVar4 = lVar4 * 0x90 + *(long *)(param_1 + 0xf0);
  }
  return lVar4;
}

