// Network_buffer::read_float(int const&, float const&, float const&)  Linux 0xe9c260

/* Network_buffer::read_float(int const&, float const&, float const&) */

float __thiscall
Network_buffer::read_float(Network_buffer *this,int *param_1,float *param_2,float *param_3)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  sbyte sVar4;
  uint uVar5;
  
  uVar1 = *(uint *)(this + 0x5fc);
  uVar2 = *param_1;
  if (*(int *)(this + 0x5f8) < (int)(uVar1 + uVar2)) {
    return 0.0;
  }
  uVar5 = 0x20 - (uVar1 & 0x1f);
  if ((int)uVar2 < (int)uVar5) {
    uVar5 = uVar2;
  }
  sVar4 = (sbyte)(uVar1 & 0x1f);
  fVar3 = (float)((*(int *)(basic_game + (ulong)uVar5 * 4 + 0x7e34) << sVar4 &
                  *(uint *)(*(long *)(this + 0x5f0) + (long)((int)uVar1 >> 5) * 4)) >> sVar4);
  if (uVar5 < uVar2) {
    fVar3 = (float)((uint)fVar3 &
                    ~(*(uint *)(basic_game + (ulong)(uVar2 - uVar5) * 4 + 0x7e34) <<
                     ((byte)uVar5 & 0x1f)) |
                   (*(uint *)(*(long *)(this + 0x5f0) + 4 + (long)((int)uVar1 >> 5) * 4) &
                   *(uint *)(basic_game + (ulong)(uVar2 - uVar5) * 4 + 0x7e34)) <<
                   ((byte)uVar5 & 0x1f));
  }
  if (((int)uVar2 < 0) && ((uint)fVar3 >> ((byte)uVar2 - 1 & 0x1f) != 0)) {
    fVar3 = (float)((uint)fVar3 |
                   *(int *)(basic_game + (long)(int)-uVar2 * 4 + 0x7e34) << ((byte)uVar2 & 0x1f));
  }
  *(uint *)(this + 0x5fc) = uVar1 + uVar2;
  if (*param_1 != 0x20) {
    fVar3 = (float)(uint)fVar3 * *param_3 + *param_2;
  }
  return fVar3;
}

