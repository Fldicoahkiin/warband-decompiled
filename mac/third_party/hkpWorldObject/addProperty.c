// hkpWorldObject::addProperty(unsigned int, hkSimplePropertyValue)  macOS 0x1007b4f60

void FUN_1007b4f60(long param_1,int param_2,undefined8 param_3)

{
  long lVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  uVar2 = *(uint *)(param_1 + 0xc0);
  if (0 < (int)uVar2) {
    piVar3 = *(int **)(param_1 + 0xb8);
    iVar4 = 0;
    do {
      if (*piVar3 == param_2) {
        return;
      }
      piVar3 = piVar3 + 4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)uVar2);
  }
  if (uVar2 == (*(uint *)(param_1 + 0xc4) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,(undefined8 *)(param_1 + 0xb8),0x10);
    uVar2 = *(uint *)(param_1 + 0xc0);
  }
  *(uint *)(param_1 + 0xc0) = uVar2 + 1;
  lVar1 = *(long *)(param_1 + 0xb8);
  *(undefined8 *)(lVar1 + 8 + (long)(int)uVar2 * 0x10) = param_3;
  *(int *)(lVar1 + (long)(int)uVar2 * 0x10) = param_2;
  return;
}

