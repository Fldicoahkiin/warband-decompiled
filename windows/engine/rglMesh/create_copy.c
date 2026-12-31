// rglMesh::create_copy()  Windows 0x41c2b0

int __fastcall FUN_0041c2b0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = FUN_00624936(0x378);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0041c030();
  }
  if (*(int *)(param_1 + 0xa0) == 0) {
    iVar2 = param_1;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xa0);
  }
  FUN_0041ea40(iVar2);
  iVar2 = *(int *)(param_1 + 0x134);
  *(int *)(iVar1 + 0x134) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x16c) = *(int *)(iVar2 + 0x16c) + 1;
  }
  *(undefined4 *)(iVar1 + 0x138) = *(undefined4 *)(param_1 + 0x138);
  *(undefined4 *)(iVar1 + 0x144) = *(undefined4 *)(param_1 + 0x144);
  *(undefined4 *)(iVar1 + 0x148) = *(undefined4 *)(param_1 + 0x148);
  *(undefined1 *)(iVar1 + 0x1e8) = 0;
  *(undefined1 *)(iVar1 + 0x1e9) = 0;
  FUN_00452fb0((void *)(iVar1 + 4),(undefined4 *)(param_1 + 4));
  *(undefined4 *)(iVar1 + 0x33c) = *(undefined4 *)(param_1 + 0x33c);
  puVar3 = (undefined4 *)(param_1 + 0x340);
  puVar4 = (undefined4 *)(iVar1 + 0x340);
  for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined1 *)(iVar1 + 0x374) = 0;
  *(undefined4 *)(iVar1 + 0x150) = *(undefined4 *)(param_1 + 0x150);
  *(undefined1 *)(iVar1 + 0x154) = *(undefined1 *)(param_1 + 0x154);
  *(undefined4 *)(iVar1 + 600) = *(undefined4 *)(param_1 + 600);
  puVar3 = (undefined4 *)(param_1 + 0x218);
  puVar4 = (undefined4 *)(iVar1 + 0x218);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  return iVar1;
}

