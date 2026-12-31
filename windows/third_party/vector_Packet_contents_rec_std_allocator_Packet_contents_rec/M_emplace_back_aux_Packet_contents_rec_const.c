// void std::vector<Packet_contents_rec*, std::allocator<Packet_contents_rec*>>::_M_emplace_back_aux<Packet_contents_rec* const&>(Packet_contents_rec* const&)  Windows 0x491a40

void __thiscall FUN_00491a40(int param_1,int param_2)

{
  void *_Src;
  void *_Dst;
  rsize_t _DstSize;
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x14) + param_2 * 4);
  _Dst = (void *)(*(int *)(param_1 + 0x14) + param_2 * 4);
  _Src = (void *)((int)_Dst + 4);
  param_2 = uVar1;
  if (_Dst != _Src) {
    iVar3 = *(int *)(param_1 + 0x18) - (int)_Src >> 2;
    _DstSize = iVar3 * 4;
    if (0 < iVar3) {
      _memmove_s(_Dst,_DstSize,_Src,_DstSize);
    }
    *(void **)(param_1 + 0x18) = (void *)(_DstSize + (int)_Dst);
  }
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(param_1 + 0xc) - iVar3 >> 2;
  }
  puVar2 = *(undefined4 **)(param_1 + 8);
  if ((uint)((int)puVar2 - iVar3 >> 2) < uVar4) {
    *puVar2 = uVar1;
    *(undefined4 **)(param_1 + 8) = puVar2 + 1;
    return;
  }
  FUN_00438900(puVar2,1,&param_2);
  return;
}

