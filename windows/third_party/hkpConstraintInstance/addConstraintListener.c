// hkpConstraintInstance::addConstraintListener(hkpConstraintListener*)  Windows 0x6aeac0

void __thiscall FUN_006aeac0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)(param_1 + 0x20);
  iVar2 = 0;
  if (*(ushort *)(param_1 + 0x24) != 0) {
    piVar3 = (int *)*piVar1;
    do {
      if (*piVar3 == 0) {
        if (-1 < iVar2) {
          ((int *)*piVar1)[iVar2] = param_2;
          return;
        }
        break;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x24));
  }
  if (*(ushort *)(param_1 + 0x24) == (*(ushort *)(param_1 + 0x26) & 0x3fff)) {
    FUN_00758b00(piVar1,4);
  }
  *(int *)(*piVar1 + (uint)*(ushort *)(param_1 + 0x24) * 4) = param_2;
  *(short *)(param_1 + 0x24) = *(short *)(param_1 + 0x24) + 1;
  return;
}

