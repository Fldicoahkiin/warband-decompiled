// FUN_00596c10  Windows 0x596c10

/* WARNING: Removing unreachable block (ram,0x00596e91) */
/* WARNING: Removing unreachable block (ram,0x00596dab) */
/* WARNING: Removing unreachable block (ram,0x00596d3b) */
/* WARNING: Removing unreachable block (ram,0x00596e49) */
/* WARNING: Removing unreachable block (ram,0x00596ee0) */

undefined4 __fastcall FUN_00596c10(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iStack_14;
  int *piStack_10;
  int iStack_c;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *param_1 = 0;
  }
  piVar1 = (int *)param_1[1];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[1] = 0;
  }
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[2] = 0;
  }
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[3] = 0;
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[4] = 0;
  }
  piVar1 = (int *)param_1[5];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[5] = 0;
  }
  piVar1 = (int *)param_1[6];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[6] = 0;
  }
  piVar1 = (int *)param_1[0x62bdf];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[0x62bdf] = 0;
  }
  piVar1 = (int *)param_1[0x62bde];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[0x62bde] = 0;
  }
  piVar1 = (int *)param_1[0x62bdd];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[0x62bdd] = 0;
  }
  piStack_10 = param_1 + 0x6000c;
  iStack_c = 6;
  do {
    iVar3 = *piStack_10 - piStack_10[-1] >> 2;
    iStack_14 = 0;
    if (0 < iVar3) {
      do {
        iVar2 = *(int *)(piStack_10[-1] + iStack_14 * 4);
        if (*(int *)(iVar2 + 0xac) != *(int *)(iVar2 + 0xb0)) {
          *(int *)(iVar2 + 0xb0) = *(int *)(iVar2 + 0xac);
        }
        *(undefined4 *)(iVar2 + 0xc0) = 0;
        *(undefined4 *)(iVar2 + 0xc4) = 0;
        *(undefined4 *)(iVar2 + 0xbc) = 0;
        *(undefined4 *)(iVar2 + 0xb8) = 0;
        if (*(int *)(piStack_10[-1] + iStack_14 * 4) != 0) {
          iVar2 = *(int *)(piStack_10[-1] + iStack_14 * 4);
          if (iVar2 != 0) {
            if (*(int *)(iVar2 + 0xac) != *(int *)(iVar2 + 0xb0)) {
              *(int *)(iVar2 + 0xb0) = *(int *)(iVar2 + 0xac);
            }
            *(undefined4 *)(iVar2 + 0xc0) = 0;
            *(undefined4 *)(iVar2 + 0xc4) = 0;
            *(undefined4 *)(iVar2 + 0xbc) = 0;
            *(undefined4 *)(iVar2 + 0xb8) = 0;
            if (*(int *)(iVar2 + 0xac) != 0) {
              FUN_00624159(*(int *)(iVar2 + 0xac));
            }
            *(undefined4 *)(iVar2 + 0xac) = 0;
            *(undefined4 *)(iVar2 + 0xb0) = 0;
            *(undefined4 *)(iVar2 + 0xb4) = 0;
            FUN_00452ed0();
            FUN_00624159(iVar2);
          }
          *(undefined4 *)(piStack_10[-1] + iStack_14 * 4) = 0;
        }
        iStack_14 = iStack_14 + 1;
      } while (iStack_14 < iVar3);
    }
    if (piStack_10[-1] != *piStack_10) {
      *piStack_10 = piStack_10[-1];
    }
    piStack_10 = piStack_10 + 4;
    iStack_c = iStack_c + -1;
  } while (iStack_c != 0);
  if (param_1[0x6004d] != param_1[0x6004e]) {
    param_1[0x6004e] = param_1[0x6004d];
  }
  param_1[0x60052] = 0;
  param_1[0x60053] = 0;
  param_1[0x60051] = 0;
  param_1[0x60050] = 0;
  if (param_1[0x60082] != param_1[0x60083]) {
    param_1[0x60083] = param_1[0x60082];
  }
  param_1[0x60087] = 0;
  param_1[0x60088] = 0;
  param_1[0x60086] = 0;
  param_1[0x60085] = 0;
  iVar3 = 0x40;
  do {
    FUN_0042b630();
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return 0;
}

