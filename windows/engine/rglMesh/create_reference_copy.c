// rglMesh::create_reference_copy()  Windows 0x552a30

int __fastcall FUN_00552a30(int param_1)

{
  int iVar1;
  int iVar2;
  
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
  return iVar1;
}

