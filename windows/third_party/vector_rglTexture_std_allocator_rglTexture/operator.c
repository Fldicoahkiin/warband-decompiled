// std::vector<rglTexture*, std::allocator<rglTexture*>>::operator=(std::vector<rglTexture*, std::allocator<rglTexture*>> const&)  Windows 0x5bd050

int __fastcall FUN_005bd050(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 local_11;
  undefined4 local_10;
  undefined4 local_c;
  
  local_10 = 0;
  local_c = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  FUN_005b9e00(&local_11,&local_11);
  puVar1 = (undefined4 *)(param_1 + 0x70);
  iVar2 = 0x1ff;
  do {
    puVar1[4] = 0;
    *puVar1 = 0;
    puVar1[5] = 0;
    puVar1[1] = 0;
    puVar1[6] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1 = puVar1 + 7;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  *(undefined4 *)(param_1 + 0x3870) = 0x3f800000;
  return param_1;
}

