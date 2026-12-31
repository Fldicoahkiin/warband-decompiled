// Sentence::read(rglIO_Stream&, int const&)  Windows 0x4df9b0

void __thiscall FUN_004df9b0(int param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  HANDLE hFindFile;
  CHAR *pCVar4;
  int iStack_c74;
  int iStack_c70;
  char acStack_b54 [8];
  char acStack_b4c [500];
  _WIN32_FIND_DATAA _Stack_958;
  CHAR aCStack_818 [1024];
  CHAR aCStack_418 [1036];
  int *piStack_c;
  
  iStack_c70 = param_1 + 0x90;
  iStack_c74 = 0x4df9d2;
  (**(code **)(*param_2 + 0x54))();
  iStack_c74 = param_1 + 0x120;
  piVar2 = (int *)(**(code **)(*param_2 + 0x4c))();
  (**(code **)(*piVar2 + 0x4c))(param_1 + 0x124);
  FUN_004e02b0(param_2);
  uVar3 = FUN_00452f30();
  __snprintf(acStack_b4c,0x200,"dialog condition: %s",uVar3);
  FUN_00452e60(acStack_b4c);
  FUN_00452fb0((void *)(param_1 + 0x134),(undefined4 *)((int)register0x00000010 + -0xc6c));
  FUN_00452ed0();
  (**(code **)(*param_2 + 0x54))(param_1);
  FUN_00453530();
  (**(code **)(*param_2 + 0x4c))(param_1 + 0x2f0);
  FUN_004e02b0(param_2);
  uVar3 = FUN_00452f30();
  __snprintf(acStack_b54,0x200,"dialog consequence: %s",uVar3);
  FUN_00452e60(acStack_b54);
  FUN_00452fb0((void *)(param_1 + 0x1d0),&iStack_c74);
  FUN_00452ed0();
  if (*piStack_c < 2) {
    return;
  }
  FUN_00452e40(&iStack_c74);
  (**(code **)(*param_2 + 0x54))(&iStack_c74);
  cVar1 = FUN_00453050("NO_VOICEOVER");
  if (cVar1 == '\0') {
    FUN_004536e0(&DAT_008e23d0);
    uVar3 = FUN_00452f30();
    uVar3 = FUN_00452f30(uVar3);
    uVar3 = FUN_0056d320(uVar3);
    FUN_00404380(aCStack_418,0x400,"%sSounds/Voiceovers/%s/%s",uVar3);
    FUN_00452ed0();
    FUN_004536e0(&DAT_008e23d0);
    uVar3 = FUN_00452f30();
    uVar3 = FUN_00452f30(uVar3);
    uVar3 = FUN_00452f30(uVar3);
    FUN_00404380(aCStack_818,0x400,"%sSounds/Voiceovers/%s/%s",uVar3);
    FUN_00452ed0();
    hFindFile = FindFirstFileA(aCStack_818,&_Stack_958);
    if (hFindFile != (HANDLE)0xffffffff) {
      FindClose(hFindFile);
      pCVar4 = aCStack_818;
      goto LAB_004dfbfe;
    }
    cVar1 = FUN_00432090(aCStack_418,0);
    if (cVar1 != '\0') {
      pCVar4 = aCStack_418;
      goto LAB_004dfbfe;
    }
  }
  pCVar4 = "";
LAB_004dfbfe:
  FUN_00453000(pCVar4);
  FUN_00452ed0();
  return;
}

