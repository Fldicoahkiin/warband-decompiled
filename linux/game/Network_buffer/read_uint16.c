// Network_buffer::read_uint16(int const&, int const&)  Linux 0xe9be20

/* Network_buffer::read_uint16(int const&, int const&) */

uint __thiscall Network_buffer::read_uint16(Network_buffer *this,int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  sbyte sVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = *(uint *)(this + 0x5fc);
  uVar2 = *param_1;
  if (*(int *)(this + 0x5f8) < (int)(uVar1 + uVar2)) {
    return 0;
  }
  uVar5 = 0x20 - (uVar1 & 0x1f);
  if ((int)uVar2 < (int)uVar5) {
    uVar5 = uVar2;
  }
  sVar3 = (sbyte)(uVar1 & 0x1f);
  uVar4 = (*(int *)(basic_game + (ulong)uVar5 * 4 + 0x7e34) << sVar3 &
          *(uint *)(*(long *)(this + 0x5f0) + (long)((int)uVar1 >> 5) * 4)) >> sVar3;
  if (uVar5 < uVar2) {
    uVar4 = uVar4 & ~(*(uint *)(basic_game + (ulong)(uVar2 - uVar5) * 4 + 0x7e34) <<
                     ((byte)uVar5 & 0x1f)) |
            (*(uint *)(*(long *)(this + 0x5f0) + 4 + (long)((int)uVar1 >> 5) * 4) &
            *(uint *)(basic_game + (ulong)(uVar2 - uVar5) * 4 + 0x7e34)) << ((byte)uVar5 & 0x1f);
  }
  if (((int)uVar2 < 0) && (uVar4 >> ((byte)uVar2 - 1 & 0x1f) != 0)) {
    uVar4 = uVar4 | *(int *)(basic_game + (long)(int)-uVar2 * 4 + 0x7e34) << ((byte)uVar2 & 0x1f);
  }
  *(uint *)(this + 0x5fc) = uVar1 + uVar2;
  uVar1 = *param_2 + uVar4;
  if (*param_2 == 0) {
    uVar1 = uVar4;
  }
  return uVar1;
}

