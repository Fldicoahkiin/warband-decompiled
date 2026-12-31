// FUN_00581480  Windows 0x581480

int __fastcall FUN_00581480(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar2 = -1;
  piVar3 = (int *)(param_1 + 0x40c);
  iVar4 = 2;
  do {
    if ((piVar3[-0x100] != 0) && (*piVar3 == 0)) {
      iVar2 = iVar4 + -2;
    }
    if ((piVar3[-0xff] != 0) && (piVar3[1] == 0)) {
      iVar2 = iVar4 + -1;
    }
    if ((piVar3[-0xfe] != 0) && (piVar3[2] == 0)) {
      iVar2 = iVar4;
    }
    if ((piVar3[-0xfd] != 0) && (piVar3[3] == 0)) {
      iVar2 = iVar4 + 1;
    }
    iVar1 = iVar4 + 2;
    piVar3 = piVar3 + 4;
    iVar4 = iVar4 + 4;
  } while (iVar1 < 0x100);
  return iVar2;
}

