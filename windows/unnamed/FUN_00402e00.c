// FUN_00402e00  Windows 0x402e00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00402e00(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  FILE *pFVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_14e [2];
  int iStack_13c;
  uint uStack_134;
  LARGE_INTEGER LStack_130;
  LARGE_INTEGER LStack_128;
  LARGE_INTEGER LStack_120;
  undefined1 auStack_118 [8];
  int iStack_110;
  char acStack_10c [4];
  char acStack_108 [264];
  
  if (DAT_008613dd != '\0') {
    FUN_0046b610();
  }
  iVar1 = FUN_00401ec0();
  if (-1 < iVar1) {
    FUN_0040e890();
    iVar1 = (**(code **)(*param_1 + 0x10))();
    if (-1 < iVar1) {
      FUN_00402230();
      (**(code **)(*param_1 + 0x48))();
      ShowWindow((HWND)param_1[0x30],1);
      UpdateWindow((HWND)param_1[0x30]);
      FUN_00404380();
      FUN_004dd2c0();
      pFVar3 = _fopen(acStack_108,"rb");
      if (pFVar3 == (FILE *)0x0) {
        Sleep(1);
        FUN_00401340();
        QueryPerformanceFrequency(&LStack_120);
        QueryPerformanceCounter(&LStack_128);
        FUN_0056f670();
        QueryPerformanceCounter(&LStack_130);
        iVar5 = 1999;
        auStack_118 = (undefined1  [8])
                      (((double)CONCAT44((LStack_130.s.HighPart - LStack_128.s.HighPart) -
                                         (uint)(LStack_130.s.LowPart < LStack_128.s.LowPart),
                                         LStack_130.s.LowPart - LStack_128.s.LowPart) /
                       (double)CONCAT44(LStack_120.s.HighPart,LStack_120.s.LowPart)) * 10.0);
        iVar1 = DAT_0085f3a0;
        do {
          iStack_13c = 1;
          do {
            iVar1 = iVar1 * 0x343fd + 0x269ec3;
            FUN_00623ff0();
            iStack_13c = iStack_13c + 1;
          } while (iStack_13c < 200);
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        DAT_0085f3a0 = iVar1;
        (**(code **)(PTR_vftable_00861530 + 0xc))();
        QueryPerformanceCounter((LARGE_INTEGER *)(auStack_118 + 4));
        _DAT_008613d4 =
             0.65 / (float)(((float10)CONCAT44((iStack_110 - LStack_130.s.LowPart) -
                                               (uint)((uint)auStack_118._4_4_ < uStack_134),
                                               auStack_118._4_4_ - uStack_134) /
                            (float10)CONCAT44(LStack_120.s.LowPart,LStack_128.s.HighPart)) *
                            (float10)10.0 +
                           (float10)(double)CONCAT44(auStack_118._0_4_,LStack_120.s.HighPart)) +
             0.35;
        pFVar3 = _fopen(acStack_10c,"wb");
        if (pFVar3 != (FILE *)0x0) {
          _fwrite(&DAT_008613d4,4,1,pFVar3);
          _fclose(pFVar3);
        }
        piVar4 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))();
        (**(code **)(*piVar4 + 0xc))();
        piVar4 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))("\nobj_dt1: ");
        (**(code **)(*piVar4 + 0xc))(auStack_14e + -6);
        piVar4 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))("\nobj_dt: ");
        (**(code **)(*piVar4 + 0xc))(auStack_14e + -0xe);
        piVar4 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))("\nrgl_pc_performance_ratio: ");
        piVar4 = (int *)(**(code **)(*piVar4 + 0xc))(&DAT_008613d4);
        (**(code **)(*piVar4 + 0x28))(&DAT_007c087c);
      }
      else {
        _fread(&DAT_008613d4,4,1,pFVar3);
        _fclose(pFVar3);
      }
      FUN_00405540();
      if (DAT_008613dd != '\0') {
        FUN_0046b630();
      }
      return 0;
    }
  }
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 8))();
    param_1[2] = 0;
  }
  uVar2 = FUN_00401550();
  return uVar2;
}

