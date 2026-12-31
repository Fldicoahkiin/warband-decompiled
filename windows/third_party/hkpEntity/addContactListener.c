// hkpEntity::addContactListener(hkpContactListener*)  Windows 0x6a3ce0

void __thiscall FUN_006a3ce0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)(param_1 + 0x200);
  iVar2 = 0;
  if (*(ushort *)(param_1 + 0x204) != 0) {
    piVar3 = (int *)*piVar1;
    do {
      if (*piVar3 == 0) {
        if (-1 < iVar2) {
          *(undefined4 *)(*piVar1 + iVar2 * 4) = param_2;
          return;
        }
        break;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x204));
  }
  if (*(ushort *)(param_1 + 0x204) == (*(ushort *)(param_1 + 0x206) & 0x3fff)) {
    FUN_00758b00(piVar1,4);
  }
  *(undefined4 *)(*piVar1 + (uint)*(ushort *)(param_1 + 0x204) * 4) = param_2;
  *(short *)(param_1 + 0x204) = *(short *)(param_1 + 0x204) + 1;
  return;
}

