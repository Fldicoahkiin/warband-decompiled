// std::vector<rglMeta_mesh*, std::allocator<rglMeta_mesh*>>::push_back(rglMeta_mesh* const&)  Windows 0x4e34f0

void __thiscall FUN_004e34f0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  iVar1 = param_1[0x3e];
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = param_1[0x40] - iVar1 >> 2;
  }
  puVar2 = (undefined4 *)param_1[0x3f];
  if ((uint)((int)puVar2 - iVar1 >> 2) < uVar3) {
    *puVar2 = param_2;
    param_1[0x3f] = (int)(puVar2 + 1);
    (**(code **)(*param_1 + 0x10))();
    return;
  }
  FUN_00438900(puVar2,1,&param_2);
  (**(code **)(*param_1 + 0x10))();
  return;
}

