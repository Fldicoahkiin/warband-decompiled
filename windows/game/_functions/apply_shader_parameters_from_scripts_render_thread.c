// apply_shader_parameters_from_scripts_render_thread()  Windows 0x403700

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00403700(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  FUN_0046b610(1);
  piVar5 = (int *)*DAT_00a6e070;
  if (piVar5 != DAT_00a6e070) {
    do {
      if ((uint)piVar5[9] < 0x10) {
        piVar4 = piVar5 + 4;
      }
      else {
        piVar4 = (int *)piVar5[4];
      }
      iVar3 = (**(code **)(*DAT_008b84b4 + 0x24))(DAT_008b84b4,0,piVar4);
      if (iVar3 == 0) {
        if ((uint)piVar5[9] < 0x10) {
          piVar4 = piVar5 + 4;
        }
        else {
          piVar4 = (int *)piVar5[4];
        }
        FUN_00455b50("Unable to find shader parameter named: \'%s\'.",piVar4);
      }
      else {
        (**(code **)(*DAT_008b84b4 + 0x68))(DAT_008b84b4,iVar3,piVar5[10]);
      }
      if (*(char *)((int)piVar5 + 0x2d) == '\0') {
        piVar4 = (int *)piVar5[2];
        if (*(char *)((int)piVar4 + 0x2d) == '\0') {
          cVar1 = *(char *)(*piVar4 + 0x2d);
          piVar5 = piVar4;
          piVar4 = (int *)*piVar4;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar4 + 0x2d);
            piVar5 = piVar4;
            piVar4 = (int *)*piVar4;
          }
        }
        else {
          cVar1 = *(char *)(piVar5[1] + 0x2d);
          piVar2 = (int *)piVar5[1];
          piVar4 = piVar5;
          while ((piVar5 = piVar2, cVar1 == '\0' && (piVar4 == (int *)piVar5[2]))) {
            cVar1 = *(char *)(piVar5[1] + 0x2d);
            piVar2 = (int *)piVar5[1];
            piVar4 = piVar5;
          }
        }
      }
    } while (piVar5 != DAT_00a6e070);
  }
  FUN_00409520(DAT_00a6e070[1]);
  DAT_00a6e070[1] = (int)DAT_00a6e070;
  _DAT_00a6e074 = 0;
  *DAT_00a6e070 = (int)DAT_00a6e070;
  DAT_00a6e070[2] = (int)DAT_00a6e070;
  piVar5 = (int *)*DAT_00a6e07c;
  if (piVar5 != DAT_00a6e07c) {
    do {
      if ((uint)piVar5[9] < 0x10) {
        piVar4 = piVar5 + 4;
      }
      else {
        piVar4 = (int *)piVar5[4];
      }
      iVar3 = (**(code **)(*DAT_008b84b4 + 0x24))(DAT_008b84b4,0,piVar4);
      if (iVar3 == 0) {
        if ((uint)piVar5[9] < 0x10) {
          piVar4 = piVar5 + 4;
        }
        else {
          piVar4 = (int *)piVar5[4];
        }
        FUN_00455b50("Unable to find shader parameter named: \'%s\'.",piVar4);
      }
      else {
        (**(code **)(*DAT_008b84b4 + 0x78))(DAT_008b84b4,iVar3,piVar5[10]);
      }
      if (*(char *)((int)piVar5 + 0x2d) == '\0') {
        piVar4 = (int *)piVar5[2];
        if (*(char *)((int)piVar4 + 0x2d) == '\0') {
          cVar1 = *(char *)(*piVar4 + 0x2d);
          piVar5 = piVar4;
          piVar4 = (int *)*piVar4;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar4 + 0x2d);
            piVar5 = piVar4;
            piVar4 = (int *)*piVar4;
          }
        }
        else {
          cVar1 = *(char *)(piVar5[1] + 0x2d);
          piVar2 = (int *)piVar5[1];
          piVar4 = piVar5;
          while ((piVar5 = piVar2, cVar1 == '\0' && (piVar4 == (int *)piVar5[2]))) {
            cVar1 = *(char *)(piVar5[1] + 0x2d);
            piVar2 = (int *)piVar5[1];
            piVar4 = piVar5;
          }
        }
      }
    } while (piVar5 != DAT_00a6e07c);
  }
  FUN_00409520(DAT_00a6e07c[1]);
  DAT_00a6e07c[1] = (int)DAT_00a6e07c;
  _DAT_00a6e080 = 0;
  *DAT_00a6e07c = (int)DAT_00a6e07c;
  DAT_00a6e07c[2] = (int)DAT_00a6e07c;
  piVar5 = (int *)*DAT_00a6e088;
  if (piVar5 != DAT_00a6e088) {
    do {
      if ((uint)piVar5[9] < 0x10) {
        piVar4 = piVar5 + 4;
      }
      else {
        piVar4 = (int *)piVar5[4];
      }
      iVar3 = (**(code **)(*DAT_008b84b4 + 0x24))(DAT_008b84b4,0,piVar4);
      if (iVar3 == 0) {
        if ((uint)piVar5[9] < 0x10) {
          piVar4 = piVar5 + 4;
        }
        else {
          piVar4 = (int *)piVar5[4];
        }
        FUN_00455b50("Unable to find shader parameter named: \'%s\'.",piVar4);
      }
      else {
        iStack_10 = piVar5[10];
        iStack_c = piVar5[0xb];
        iStack_8 = piVar5[0xc];
        iStack_4 = piVar5[0xd];
        (**(code **)(*DAT_008b84b4 + 0x88))(DAT_008b84b4,iVar3,&iStack_10);
      }
      if (*(char *)((int)piVar5 + 0x39) == '\0') {
        piVar4 = (int *)piVar5[2];
        if (*(char *)((int)piVar4 + 0x39) == '\0') {
          cVar1 = *(char *)(*piVar4 + 0x39);
          piVar5 = piVar4;
          piVar4 = (int *)*piVar4;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar4 + 0x39);
            piVar5 = piVar4;
            piVar4 = (int *)*piVar4;
          }
        }
        else {
          cVar1 = *(char *)(piVar5[1] + 0x39);
          piVar2 = (int *)piVar5[1];
          piVar4 = piVar5;
          while ((piVar5 = piVar2, cVar1 == '\0' && (piVar4 == (int *)piVar5[2]))) {
            cVar1 = *(char *)(piVar5[1] + 0x39);
            piVar2 = (int *)piVar5[1];
            piVar4 = piVar5;
          }
        }
      }
    } while (piVar5 != DAT_00a6e088);
  }
  FUN_00409580(DAT_00a6e088[1]);
  DAT_00a6e088[1] = (int)DAT_00a6e088;
  _DAT_00a6e08c = 0;
  *DAT_00a6e088 = (int)DAT_00a6e088;
  DAT_00a6e088[2] = (int)DAT_00a6e088;
  piVar5 = (int *)*DAT_00a6e094;
  if (piVar5 != DAT_00a6e094) {
    do {
      if ((uint)piVar5[9] < 0x10) {
        piVar4 = piVar5 + 4;
      }
      else {
        piVar4 = (int *)piVar5[4];
      }
      iVar3 = (**(code **)(*DAT_008b84b4 + 0x24))(DAT_008b84b4,0,piVar4);
      if (iVar3 == 0) {
        if ((uint)piVar5[9] < 0x10) {
          piVar4 = piVar5 + 4;
        }
        else {
          piVar4 = (int *)piVar5[4];
        }
        FUN_00455b50("Unable to find shader parameter named: \'%s\'.",piVar4);
      }
      else {
        (**(code **)(*DAT_008b84b4 + 0xb0))(DAT_008b84b4,iVar3,piVar5 + 10);
      }
      if (*(char *)((int)piVar5 + 0x69) == '\0') {
        piVar4 = (int *)piVar5[2];
        if (*(char *)((int)piVar4 + 0x69) == '\0') {
          cVar1 = *(char *)(*piVar4 + 0x69);
          piVar5 = piVar4;
          piVar4 = (int *)*piVar4;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar4 + 0x69);
            piVar5 = piVar4;
            piVar4 = (int *)*piVar4;
          }
        }
        else {
          cVar1 = *(char *)(piVar5[1] + 0x69);
          piVar2 = (int *)piVar5[1];
          piVar4 = piVar5;
          while ((piVar5 = piVar2, cVar1 == '\0' && (piVar4 == (int *)piVar5[2]))) {
            cVar1 = *(char *)(piVar5[1] + 0x69);
            piVar2 = (int *)piVar5[1];
            piVar4 = piVar5;
          }
        }
      }
    } while (piVar5 != DAT_00a6e094);
  }
  FUN_004095e0(DAT_00a6e094[1]);
  DAT_00a6e094[1] = (int)DAT_00a6e094;
  _DAT_00a6e098 = 0;
  *DAT_00a6e094 = (int)DAT_00a6e094;
  DAT_00a6e094[2] = (int)DAT_00a6e094;
  FUN_0046b630(1);
  return;
}

