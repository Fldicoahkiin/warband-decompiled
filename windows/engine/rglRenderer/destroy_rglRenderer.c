// rglRenderer::~rglRenderer()  Windows 0x5bdd10

/* WARNING: Removing unreachable block (ram,0x005be1fa) */

void __fastcall FUN_005bdd10(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int iStack_4;
  
  iStack_4 = param_1;
  if (*(int *)(param_1 + 0x180274) != 0) {
    FUN_00625b52(*(int *)(param_1 + 0x180274));
    *(undefined4 *)(param_1 + 0x180274) = 0;
  }
  FUN_00625b52(*(undefined4 *)(param_1 + 0x180288));
  uVar3 = 0;
  if (*(int *)(param_1 + 0x18aed8) - *(int *)(param_1 + 0x18aed4) >> 2 != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x18aed4) + uVar3 * 4);
      if (iVar2 != 0) {
        FUN_00595120();
        FUN_00624159(iVar2);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(param_1 + 0x18aed8) - *(int *)(param_1 + 0x18aed4) >> 2));
  }
  puVar1 = (undefined1 *)(param_1 + 0x180305);
  iVar2 = 0x40;
  do {
    *puVar1 = 1;
    puVar1 = puVar1 + 0x2b0;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (*(int *)(param_1 + 0x18b9f8) != 0) {
    FUN_0043b090(*(int *)(param_1 + 0x18b9f8));
    *(undefined4 *)(param_1 + 0x18b9f8) = 0;
  }
  FUN_00452ed0();
  if (*(int *)(param_1 + 0x18b968) != 0) {
    FUN_00624159(*(int *)(param_1 + 0x18b968));
  }
  *(undefined4 *)(param_1 + 0x18b968) = 0;
  *(undefined4 *)(param_1 + 0x18b96c) = 0;
  *(undefined4 *)(param_1 + 0x18b970) = 0;
  if (*(int *)(param_1 + 0x18b888) != 0) {
    FUN_0043b090(*(int *)(param_1 + 0x18b888));
    *(undefined4 *)(param_1 + 0x18b888) = 0;
  }
  FUN_00452ed0();
  puVar4 = (undefined4 *)(param_1 + 0x18b888);
  iVar2 = 1;
  do {
    piVar5 = puVar4 + -0x2f;
    puVar4 = puVar4 + -0x2f;
    if (*piVar5 != 0) {
      FUN_0043b090(*piVar5);
      *puVar4 = 0;
    }
    FUN_00452ed0();
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  if (*(int *)(param_1 + 0x18b654) != 0) {
    FUN_0043b090(*(int *)(param_1 + 0x18b654));
    *(undefined4 *)(param_1 + 0x18b654) = 0;
  }
  FUN_00452ed0();
  if (*(int *)(param_1 + 0x18b598) != 0) {
    FUN_0043b090(*(int *)(param_1 + 0x18b598));
    *(undefined4 *)(param_1 + 0x18b598) = 0;
  }
  FUN_00452ed0();
  if (*(int *)(param_1 + 0x18b4dc) != 0) {
    FUN_0043b090(*(int *)(param_1 + 0x18b4dc));
    *(undefined4 *)(param_1 + 0x18b4dc) = 0;
  }
  FUN_00452ed0();
  if (*(int *)(param_1 + 0x18b420) != 0) {
    FUN_0043b090(*(int *)(param_1 + 0x18b420));
    *(undefined4 *)(param_1 + 0x18b420) = 0;
  }
  FUN_00452ed0();
  if (*(int *)(param_1 + 0x18b348) != 0) {
    FUN_0043b090(*(int *)(param_1 + 0x18b348));
    *(undefined4 *)(param_1 + 0x18b348) = 0;
  }
  FUN_00452ed0();
  if (*(int *)(param_1 + 0x18b28c) != 0) {
    FUN_0043b090(*(int *)(param_1 + 0x18b28c));
    *(undefined4 *)(param_1 + 0x18b28c) = 0;
  }
  FUN_00452ed0();
  if (*(int *)(param_1 + 0x18b1d0) != 0) {
    FUN_0043b090(*(int *)(param_1 + 0x18b1d0));
    *(undefined4 *)(param_1 + 0x18b1d0) = 0;
  }
  FUN_00452ed0();
  if (*(int *)(param_1 + 0x18b114) != 0) {
    FUN_0043b090(*(int *)(param_1 + 0x18b114));
    *(undefined4 *)(param_1 + 0x18b114) = 0;
  }
  FUN_00452ed0();
  if (*(int *)(param_1 + 0x18b058) != 0) {
    FUN_0043b090(*(int *)(param_1 + 0x18b058));
    *(undefined4 *)(param_1 + 0x18b058) = 0;
  }
  FUN_00452ed0();
  if (*(int *)(param_1 + 0x18af9c) != 0) {
    FUN_0043b090(*(int *)(param_1 + 0x18af9c));
    *(undefined4 *)(param_1 + 0x18af9c) = 0;
  }
  FUN_00452ed0();
  FUN_00409f00(&iStack_4,**(undefined4 **)(param_1 + 0x18af6c),*(undefined4 **)(param_1 + 0x18af6c))
  ;
  FUN_00624159(*(undefined4 *)(param_1 + 0x18af6c));
  *(undefined4 *)(param_1 + 0x18af6c) = 0;
  *(undefined4 *)(param_1 + 0x18af70) = 0;
  FUN_00409e30(&iStack_4,**(undefined4 **)(param_1 + 0x18af60),*(undefined4 **)(param_1 + 0x18af60))
  ;
  FUN_00624159(*(undefined4 *)(param_1 + 0x18af60));
  *(undefined4 *)(param_1 + 0x18af60) = 0;
  *(undefined4 *)(param_1 + 0x18af64) = 0;
  FUN_00409d60(&iStack_4,**(undefined4 **)(param_1 + 0x18af54),*(undefined4 **)(param_1 + 0x18af54))
  ;
  FUN_00624159(*(undefined4 *)(param_1 + 0x18af54));
  *(undefined4 *)(param_1 + 0x18af54) = 0;
  *(undefined4 *)(param_1 + 0x18af58) = 0;
  FUN_00409d60(&iStack_4,**(undefined4 **)(param_1 + 0x18af48),*(undefined4 **)(param_1 + 0x18af48))
  ;
  FUN_00624159(*(undefined4 *)(param_1 + 0x18af48));
  *(undefined4 *)(param_1 + 0x18af48) = 0;
  *(undefined4 *)(param_1 + 0x18af4c) = 0;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18af2c));
  FUN_00409f00(&iStack_4,**(undefined4 **)(param_1 + 0x18af24),*(undefined4 **)(param_1 + 0x18af24))
  ;
  FUN_00624159(*(undefined4 *)(param_1 + 0x18af24));
  *(undefined4 *)(param_1 + 0x18af24) = 0;
  *(undefined4 *)(param_1 + 0x18af28) = 0;
  FUN_00409e30(&iStack_4,**(undefined4 **)(param_1 + 0x18af18),*(undefined4 **)(param_1 + 0x18af18))
  ;
  FUN_00624159(*(undefined4 *)(param_1 + 0x18af18));
  *(undefined4 *)(param_1 + 0x18af18) = 0;
  *(undefined4 *)(param_1 + 0x18af1c) = 0;
  FUN_00409d60(&iStack_4,**(undefined4 **)(param_1 + 0x18af0c),*(undefined4 **)(param_1 + 0x18af0c))
  ;
  FUN_00624159(*(undefined4 *)(param_1 + 0x18af0c));
  *(undefined4 *)(param_1 + 0x18af0c) = 0;
  *(undefined4 *)(param_1 + 0x18af10) = 0;
  FUN_00409d60(&iStack_4,**(undefined4 **)(param_1 + 0x18af00),*(undefined4 **)(param_1 + 0x18af00))
  ;
  FUN_00624159(*(undefined4 *)(param_1 + 0x18af00));
  *(undefined4 *)(param_1 + 0x18af00) = 0;
  *(undefined4 *)(param_1 + 0x18af04) = 0;
  if (*(int *)(param_1 + 0x18aeec) != 0) {
    FUN_00624159(*(int *)(param_1 + 0x18aeec));
  }
  *(undefined4 *)(param_1 + 0x18aeec) = 0;
  *(undefined4 *)(param_1 + 0x18aef0) = 0;
  *(undefined4 *)(param_1 + 0x18aef4) = 0;
  if (*(int *)(param_1 + 0x18aed4) != 0) {
    FUN_00624159(*(int *)(param_1 + 0x18aed4));
  }
  *(undefined4 *)(param_1 + 0x18aed4) = 0;
  *(undefined4 *)(param_1 + 0x18aed8) = 0;
  *(undefined4 *)(param_1 + 0x18aedc) = 0;
  iVar2 = 0x3f;
  do {
    FUN_0042f0e0();
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  iStack_4 = 1;
  piVar5 = (int *)(param_1 + 0x1802e0);
  do {
    piVar6 = piVar5 + -0x35;
    if (piVar5[-0x36] != piVar5[-0x35]) {
      *piVar6 = piVar5[-0x36];
    }
    piVar5[-0x31] = 0;
    piVar5[-0x30] = 0;
    piVar5[-0x32] = 0;
    piVar5[-0x33] = 0;
    if (piVar5[-0x36] != 0) {
      FUN_00624159(piVar5[-0x36]);
    }
    piVar5[-0x36] = 0;
    *piVar6 = 0;
    piVar5[-0x34] = 0;
    FUN_00452ed0();
    iStack_4 = iStack_4 + -1;
    piVar5 = piVar6;
  } while (-1 < iStack_4);
  iVar2 = 5;
  puVar4 = (undefined4 *)(param_1 + 0x18008c);
  do {
    if (puVar4[-4] != 0) {
      FUN_00624159(puVar4[-4]);
    }
    iVar2 = iVar2 + -1;
    puVar4[-4] = 0;
    puVar4[-3] = 0;
    puVar4[-2] = 0;
    puVar4 = puVar4 + -4;
  } while (-1 < iVar2);
  return;
}

