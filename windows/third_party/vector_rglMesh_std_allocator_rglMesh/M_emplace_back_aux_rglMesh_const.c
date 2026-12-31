// void std::vector<rglMesh*, std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh* const&>(rglMesh* const&)  Windows 0x50d4b0

void __thiscall FUN_0050d4b0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  iVar1 = param_1[0x42];
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = param_1[0x44] - iVar1 >> 2;
  }
  puVar2 = (undefined4 *)param_1[0x43];
  if ((uint)((int)puVar2 - iVar1 >> 2) < uVar3) {
    *puVar2 = param_2;
    param_1[0x43] = (int)(puVar2 + 1);
    (**(code **)(*param_1 + 0x10))();
    return;
  }
  FUN_00438900(puVar2,1,&param_2);
  (**(code **)(*param_1 + 0x10))();
  return;
}

