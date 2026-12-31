// rglTable_widget::update_table()  Windows 0x461a20

void __fastcall FUN_00461a20(int param_1)

{
  float fVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int unaff_EBX;
  float fVar6;
  undefined4 uStack_1c;
  int iStack_10;
  float fStack_c;
  float local_8;
  float local_4;
  
  local_8 = *(float *)(param_1 + 0x162c);
  local_4 = *(float *)(param_1 + 0x162c);
  FUN_00456bf0(&local_8);
  local_4 = *(float *)(param_1 + 0x162c) + *(float *)(param_1 + 0x162c);
  local_8 = (*(float *)(param_1 + 0x1ac) - *(float *)(param_1 + 0x1628)) - local_4;
  local_4 = (*(float *)(param_1 + 0x1b0) - *(float *)(param_1 + 0x294) * 1.7) - local_4;
  (**(code **)(**(int **)(param_1 + 0x378) + 0x74))(&local_8);
  fVar6 = 0.0;
  uVar3 = 0;
  uStack_1c = 0.0;
  if (*(int *)(param_1 + 0x1618) - *(int *)(param_1 + 0x1614) >> 2 != 0) {
    piVar5 = *(int **)(param_1 + 0x1614);
    do {
      if (*(char *)(*piVar5 + 0x37d) != '\0') {
        fVar6 = (float)((int)fVar6 + 1);
      }
      uVar3 = uVar3 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar3 < (uint)(*(int *)(param_1 + 0x1618) - *(int *)(param_1 + 0x1614) >> 2));
    uStack_1c = fVar6;
  }
  piVar5 = *(int **)(*(int *)(param_1 + 0x378) + 0x760);
  fVar6 = *(float *)(param_1 + 0x294);
  iStack_10 = 0;
  piVar5[0x69] = 0;
  piVar5[0x6a] = 0;
  if ((int *)piVar5[0xaa] == (int *)0x0) {
    piVar5[0x67] = 0;
    piVar5[0x68] = 0;
  }
  else {
    (**(code **)(*(int *)piVar5[0xaa] + 0x6c))(piVar5);
  }
  (**(code **)(*piVar5 + 0x70))();
  fStack_c = *(float *)(*(int *)(param_1 + 0x378) + 0x1ac);
  local_8 = (float)(int)uStack_1c * fVar6 * 1.1;
  (**(code **)(**(int **)(*(int *)(param_1 + 0x378) + 0x760) + 0x74))(&fStack_c);
  uVar3 = 0;
  if (*(int *)(param_1 + 0x1618) - *(int *)(param_1 + 0x1614) >> 2 != 0) {
    iVar4 = unaff_EBX + -1;
    do {
      piVar5 = *(int **)(*(int *)(param_1 + 0x1614) + uVar3 * 4);
      piVar2 = (int *)piVar5[0xaa];
      if (*(char *)((int)piVar5 + 0x37d) == '\0') {
        iStack_10 = 0x41200000;
        fStack_c = 10.0;
        piVar5[0x69] = 0x41200000;
        piVar5[0x6a] = 0x41200000;
        if (piVar2 == (int *)0x0) {
          piVar5[0x67] = 0x41200000;
          piVar5[0x68] = 0x41200000;
        }
        else {
          (**(code **)(*piVar2 + 0x6c))(piVar5);
        }
        (**(code **)(*piVar5 + 0x70))();
      }
      else {
        fVar6 = *(float *)(param_1 + 0x294);
        fVar1 = *(float *)(param_1 + 0x294);
        piVar5[0x69] = 0;
        fVar6 = fVar1 * 0.3 + (float)iVar4 * fVar6 * 1.1;
        piVar5[0x6a] = (int)fVar6;
        if (piVar2 == (int *)0x0) {
          piVar5[0x67] = 0;
          piVar5[0x68] = (int)fVar6;
        }
        else {
          (**(code **)(*piVar2 + 0x6c))(piVar5);
        }
        (**(code **)(*piVar5 + 0x70))();
        FUN_0045ffa0((int)register0x00000010 + -0x21);
        iVar4 = iVar4 + -1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(param_1 + 0x1618) - *(int *)(param_1 + 0x1614) >> 2));
  }
  piVar5 = *(int **)(param_1 + 0x378);
  fStack_c = 0.0;
  if (0.0 < (float)piVar5[0x6c] - uStack_1c) {
    fStack_c = (float)piVar5[0x6c] - uStack_1c;
  }
  iStack_10 = piVar5[0x69];
  piVar5[0x69] = iStack_10;
  fStack_c = (float)piVar5[0x6a] + fStack_c;
  piVar5[0x6a] = (int)fStack_c;
  if ((int *)piVar5[0xaa] == (int *)0x0) {
    piVar5[0x67] = iStack_10;
    piVar5[0x68] = (int)fStack_c;
  }
  else {
    (**(code **)(*(int *)piVar5[0xaa] + 0x6c))(piVar5);
  }
  (**(code **)(*piVar5 + 0x70))();
  if (*(float *)(*(int *)(param_1 + 0x378) + 0x1b0) <= uStack_1c) {
    uStack_1c = *(float *)(*(int *)(param_1 + 0x378) + 0x1b0);
  }
  iStack_10 = (*(int **)(param_1 + 0x378))[0x6b];
  fStack_c = uStack_1c;
  (**(code **)(**(int **)(param_1 + 0x378) + 0x74))(&iStack_10);
  FUN_00456fd0();
  return;
}

