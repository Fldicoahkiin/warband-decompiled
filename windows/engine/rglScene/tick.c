// rglScene::tick(float)  Windows 0x44aba0

/* WARNING: Removing unreachable block (ram,0x0044ac3d) */

void __thiscall FUN_0044aba0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  puVar5 = *(undefined4 **)(param_1 + 0xb0);
  if (puVar5 < *(undefined4 **)(param_1 + 0xb4)) {
    do {
      (**(code **)(*(int *)*puVar5 + 0xc))();
      iVar1 = *(int *)(param_1 + 0xa0);
      if (iVar1 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(int *)(param_1 + 0xa8) - iVar1 >> 2;
      }
      puVar2 = *(undefined4 **)(param_1 + 0xa4);
      if ((uint)((int)puVar2 - iVar1 >> 2) < uVar4) {
        *puVar2 = *puVar5;
        *(undefined4 **)(param_1 + 0xa4) = puVar2 + 1;
      }
      else {
        FUN_00438900(puVar2,1,puVar5);
      }
      puVar5 = puVar5 + 1;
    } while (puVar5 < *(undefined4 **)(param_1 + 0xb4));
  }
  iVar1 = *(int *)(param_1 + 0xb0);
  if ((*(int *)(param_1 + 0xb4) - iVar1 >> 2 != 0) && (iVar1 != *(int *)(param_1 + 0xb4))) {
    *(int *)(param_1 + 0xb4) = iVar1;
  }
  puVar5 = *(undefined4 **)(param_1 + 0xa0);
  if (puVar5 < *(undefined4 **)(param_1 + 0xa4)) {
    do {
      (**(code **)(*(int *)*puVar5 + 0x20))(&param_2);
      puVar5 = puVar5 + 1;
    } while (puVar5 < *(undefined4 **)(param_1 + 0xa4));
  }
  puVar5 = *(undefined4 **)(param_1 + 0xa0);
  if (puVar5 < *(undefined4 **)(param_1 + 0xa4)) {
    do {
      (**(code **)(*(int *)*puVar5 + 0x1c))(param_2);
      puVar5 = puVar5 + 1;
    } while (puVar5 < *(undefined4 **)(param_1 + 0xa4));
  }
  puVar5 = *(undefined4 **)(param_1 + 0xa0);
  if (puVar5 < *(undefined4 **)(param_1 + 0xa4)) {
    do {
      cVar3 = (**(code **)(*(int *)*puVar5 + 0x30))();
      if (cVar3 != '\0') {
        FUN_00445560(*puVar5);
        FUN_00448bd0(*puVar5);
      }
      puVar5 = puVar5 + 1;
    } while (puVar5 < *(undefined4 **)(param_1 + 0xa4));
  }
  piVar6 = *(int **)(param_1 + 0x358);
  if (piVar6 < *(int **)(param_1 + 0x35c)) {
    do {
      FUN_00424a70(&param_2,*piVar6 + 0xf4);
      piVar6 = piVar6 + 1;
    } while (piVar6 < *(int **)(param_1 + 0x35c));
  }
  FUN_004453e0();
  return;
}

