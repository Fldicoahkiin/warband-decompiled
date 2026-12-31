// FUN_005b7b40  Windows 0x5b7b40

void __fastcall FUN_005b7b40(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int aiStack_80 [32];
  
  iVar4 = *(int *)(param_1 + 0x2c);
  *(int *)(param_1 + 0x44) = iVar4;
  iVar2 = 0;
  iVar1 = 0;
  if (0 < DAT_008b8598) {
    piVar3 = (int *)(DAT_008b8594 + 0x1bc);
    do {
      if (*piVar3 == iVar4) {
        aiStack_80[iVar2] = iVar1;
        iVar2 = iVar2 + 1;
      }
      iVar1 = iVar1 + 1;
      piVar3 = piVar3 + 0x76;
    } while (iVar1 < DAT_008b8598);
    if (iVar2 != 0) {
      if (iVar2 < 2) {
        iVar4 = 0;
      }
      else {
        DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
        iVar4 = (int)((longlong)(ulonglong)(DAT_0085f3a0 >> 0x10 & 0x7fff) % (longlong)iVar2);
      }
      goto LAB_005b7bc3;
    }
  }
  FUN_00455da0("Unable to find matching mission template for mission type %d.",(char)iVar4);
  iVar4 = 0;
LAB_005b7bc3:
  FUN_005b7a60(aiStack_80[iVar4 + 2],0,0,*(undefined4 *)(param_1 + 0x1c),param_1,
               *(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x138));
  return;
}

