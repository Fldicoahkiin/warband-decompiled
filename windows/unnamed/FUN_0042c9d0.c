// FUN_0042c9d0  Windows 0x42c9d0

void __thiscall FUN_0042c9d0(int param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  int *piStack_4;
  
  if (0 < param_3[0x2d]) {
    param_3[0x2d] = param_3[0x2d] + -1;
    return;
  }
  FUN_0042c1e0(*param_3,0);
  if (*param_3 == 0) {
    FUN_00432bd0();
  }
  if (param_3[0x27] == 0) {
    iVar2 = **(int **)(param_1 + 0x18af78);
    uVar1 = FUN_00452f30();
    iVar2 = (**(code **)(iVar2 + 0x34))(*(undefined4 *)(param_1 + 0x18af78),uVar1);
    param_3[0x27] = iVar2;
  }
  iVar2 = param_3[0x27];
  *(int *)(param_1 + 0x180280) = iVar2;
  iVar2 = (**(code **)(**(int **)(param_1 + 0x18af78) + 0xe8))(*(int **)(param_1 + 0x18af78),iVar2);
  if (-1 < iVar2) {
    iVar2 = 0;
    if (0 < param_3[0x2e]) {
      piVar5 = param_3 + 0x28;
      puVar4 = (undefined4 *)(param_1 + 0x18af80);
      do {
        iVar3 = *piVar5;
        if (iVar3 != -2) {
          if (iVar3 == -1) {
            iVar3 = *piStack_4;
          }
          else if (iVar3 == -3) {
            iVar3 = piStack_4[1];
          }
          else {
            iVar3 = **(int **)(piStack_4[5] + iVar3 * 4);
          }
          if (iVar3 != 0) {
            iVar3 = **(int **)(param_1 + 0x18af78);
            uVar1 = FUN_00454b40();
            (**(code **)(iVar3 + 0xd0))(*(undefined4 *)(param_1 + 0x18af78),*puVar4,uVar1);
          }
        }
        piVar5 = piVar5 + 1;
        iVar2 = iVar2 + 1;
        puVar4 = puVar4 + 1;
      } while (iVar2 < param_3[0x2e]);
      param_2 = piStack_4;
    }
    if (*param_3 == 0) {
      piStack_4 = (int *)param_2[0x14];
      iVar2 = param_2[0x15];
    }
    else {
      piStack_4 = (int *)param_3[1];
      iVar2 = param_3[2];
    }
    if ((*(char *)((int)param_2 + 0x1f5) != '\0') && (*param_3 == 0)) {
      piStack_4 = (int *)param_2[0x1a];
      iVar2 = param_2[0x1b];
    }
    fStack_10 = 1.0 / (float)(int)piStack_4;
    fStack_c = 1.0 / (float)iVar2;
    uStack_18 = fStack_10 * 0.5;
    fStack_14 = fStack_c * 0.5;
    piStack_4 = (int *)fStack_10;
    (**(code **)(**(int **)(param_1 + 0x18af78) + 0x88))
              (*(int **)(param_1 + 0x18af78),"g_HalfPixel_ViewportSizeInv",&uStack_18);
    (**(code **)(**(int **)(param_1 + 0x18af78) + 0xfc))
              (*(int **)(param_1 + 0x18af78),(int)register0x00000010 + -0x28,7);
    (**(code **)(**(int **)(param_1 + 0x18af78) + 0x100))(*(int **)(param_1 + 0x18af78),0);
    FUN_0042ba20();
    (**(code **)(**(int **)(param_1 + 0x18af78) + 0x108))(*(int **)(param_1 + 0x18af78));
    (**(code **)(**(int **)(param_1 + 0x18af78) + 0x10c))(*(int **)(param_1 + 0x18af78));
  }
  return;
}

