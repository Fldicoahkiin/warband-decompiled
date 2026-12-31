// FUN_005ad300  Windows 0x5ad300

void __thiscall FUN_005ad300(int param_1,int *param_2)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_92 [2];
  undefined4 auStack_90 [34];
  int iStack_8;
  
  (**(code **)(*param_2 + 0x54))(param_1 + 0x94);
  (**(code **)(*param_2 + 0x54))(param_1);
  FUN_00453530();
  (**(code **)(*param_2 + 0x4c))((int *)(param_1 + 0x124));
  puVar1 = (uint *)(param_1 + 0x128);
  (**(code **)(*param_2 + 0x44))(puVar1);
  *puVar1 = *puVar1 | 0xff000000;
  *(float *)(param_1 + 0x348) = (float)(int)(100 - (*(int *)(param_1 + 0x124) >> 8 & 0xffU)) / 100.0
  ;
  if (0 < iStack_8) {
    iVar3 = param_1 + 300;
    do {
      (**(code **)(*param_2 + 0x38))(iVar3);
      iVar3 = iVar3 + 4;
      iStack_8 = iStack_8 + -1;
    } while (iStack_8 != 0);
  }
  piVar2 = (int *)(param_1 + 0x32c);
  (**(code **)(*param_2 + 0x4c))(piVar2);
  if (*piVar2 != 0) {
    FUN_00452e40((undefined4 *)(auStack_92 + -0x12));
    FUN_00598420(*piVar2);
    iVar3 = 0;
    if (0 < *piVar2) {
      do {
        (**(code **)(*param_2 + 0x54))(auStack_92 + -0x12);
        FUN_00440810(auStack_92 + -0x12);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *piVar2);
    }
    FUN_00452ed0();
  }
  return;
}

