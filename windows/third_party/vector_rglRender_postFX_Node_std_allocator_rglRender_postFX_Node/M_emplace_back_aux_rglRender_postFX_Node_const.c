// void std::vector<rglRender_postFX_Node*, std::allocator<rglRender_postFX_Node*>>::_M_emplace_back_aux<rglRender_postFX_Node* const&>(rglRender_postFX_Node* const&)  Windows 0x439000

int __thiscall FUN_00439000(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 0x1c) - iVar1 >> 2;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  if ((uint)((int)puVar2 - iVar1 >> 2) < uVar3) {
    *puVar2 = param_2;
    *(undefined4 **)(param_1 + 0x18) = puVar2 + 1;
    return ((int)(puVar2 + 1) - *(int *)(param_1 + 0x14) >> 2) + -1;
  }
  FUN_00438900(puVar2,1,&param_2);
  return (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2) + -1;
}

