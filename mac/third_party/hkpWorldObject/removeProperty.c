// hkpWorldObject::removeProperty(unsigned int)  macOS 0x1007b4ff0

undefined8 FUN_1007b4ff0(long param_1,int param_2)

{
  undefined8 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(param_1 + 0xc0);
  iVar4 = 0;
  if (0 < iVar5) {
    iVar6 = iVar5 * 0x10;
    piVar2 = *(int **)(param_1 + 0xb8);
    do {
      iVar6 = iVar6 + -0x10;
      piVar3 = piVar2 + 4;
      if (*piVar2 == param_2) {
        uVar1 = *(undefined8 *)(piVar2 + 2);
        *(int *)(param_1 + 0xc0) = iVar5 + -1;
        if (iVar6 < 1) {
          return uVar1;
        }
        iVar5 = 0;
        do {
          *(undefined8 *)(piVar3 + -4) = *(undefined8 *)piVar3;
          iVar5 = iVar5 + 8;
          piVar3 = piVar3 + 2;
        } while (iVar5 < iVar6);
        return uVar1;
      }
      iVar4 = iVar4 + 1;
      piVar2 = piVar3;
    } while (iVar4 < iVar5);
  }
  return 0;
}

