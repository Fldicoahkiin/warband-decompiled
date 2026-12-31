// std::vector<rglMeta_mesh*, std::allocator<rglMeta_mesh*>>::push_back(rglMeta_mesh* const&)  Windows 0x4e34f0

undefined4 __thiscall FUN_004e34f0(void *this,undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  
  iVar1 = *(int *)((int)this + 0xf8);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)((int)this + 0x100) - iVar1 >> 2;
  }
  puVar2 = *(undefined4 **)((int)this + 0xfc);
  if ((uint)((int)puVar2 - iVar1 >> 2) < uVar3) {
    *puVar2 = param_1;
    *(undefined4 **)((int)this + 0xfc) = puVar2 + 1;
    uVar4 = (**(code **)(*(int *)this + 0x10))();
    return uVar4;
  }
  FUN_00438900(puVar2,1,&param_1);
  uVar4 = (**(code **)(*(int *)this + 0x10))();
  return uVar4;
}

