// rglMesh_lod::~rglMesh_lod()  Windows 0x41beb0

void __thiscall FUN_0041beb0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  iVar2 = *(int *)(param_2 * 0x10 + 0x4c + param_1);
  iVar1 = param_2 * 0x10 + 0x48 + param_1;
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(iVar1 + 0xc) - iVar2 >> 2;
  }
  puVar3 = *(undefined4 **)(iVar1 + 8);
  if ((uint)((int)puVar3 - iVar2 >> 2) < uVar4) {
    *puVar3 = param_3;
    *(undefined4 **)(iVar1 + 8) = puVar3 + 1;
  }
  else {
    FUN_00438900(puVar3,1,&param_3);
  }
  if (*(int *)(param_1 + 0x98) < param_2 + 1) {
    *(int *)(param_1 + 0x98) = param_2 + 1;
  }
  return;
}

