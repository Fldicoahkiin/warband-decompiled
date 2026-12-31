// FUN_005ac080  Windows 0x5ac080

int * __fastcall FUN_005ac080(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  undefined1 auStack_12a [10];
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  iVar2 = FUN_00624936(0x380);
  if (iVar2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    FUN_00452e60(&DAT_0081a848);
    uVar3 = FUN_004544a0(local_90,local_120);
    piVar4 = (int *)FUN_0059af80(uVar3);
    FUN_00452ed0();
    FUN_00452ed0();
  }
  (**(code **)(*piVar4 + 0x7c))(param_1 + 0x290);
  (**(code **)(*piVar4 + 0x84))(param_1 + 0x29c);
  (**(code **)(*piVar4 + 0xbc))(auStack_12a + -10);
  (**(code **)(*piVar4 + 0x74))(auStack_12a + -0xe);
  iVar2 = *(int *)(param_1 + 0x1614);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(param_1 + 0x161c) - iVar2 >> 2;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x1618);
  if ((uint)((int)puVar1 - iVar2 >> 2) < uVar5) {
    *puVar1 = piVar4;
    *(undefined4 **)(param_1 + 0x1618) = puVar1 + 1;
  }
  else {
    FUN_00438900(puVar1,1,auStack_12a + -10);
  }
  if (*(int *)(param_1 + 0x378) != 0) {
    (**(code **)(**(int **)(*(int *)(param_1 + 0x378) + 0x760) + 0xf0))(piVar4);
  }
  return piVar4;
}

