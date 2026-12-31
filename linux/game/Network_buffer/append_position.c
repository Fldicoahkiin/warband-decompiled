// Network_buffer::append_position(int const&, rglVec3 const&, int const&, float const&, float const&)  Linux 0xeae040

/* Network_buffer::append_position(int const&, rglVec3 const&, int const&, float const&, float
   const&) */

void __thiscall
Network_buffer::append_position
          (Network_buffer *this,int *param_1,rglVec3 *param_2,int *param_3,float *param_4,
          float *param_5)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  void *__dest;
  undefined8 *puVar7;
  sbyte sVar8;
  sbyte sVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  
  uVar11 = *param_3;
  iVar6 = uVar11 * 3 + *(int *)(this + 0x5f8);
  iVar15 = *(int *)(this + 4);
  if (iVar15 < iVar6) {
    do {
      iVar15 = iVar15 * 2;
    } while (iVar15 < iVar6);
    *(int *)(this + 4) = iVar15;
    __dest = operator_new__((long)(iVar15 >> 3));
    memcpy(__dest,*(void **)(this + 0x5f0),
           (long)(int)((((int)*(uint *)(this + 0x5f8) >> 3) + 1) -
                      (uint)((*(uint *)(this + 0x5f8) & 7) == 0)));
    if (*(void **)(this + 0x5e8) != (void *)0x0) {
      ::operator_delete(*(void **)(this + 0x5e8));
    }
    uVar11 = *param_3;
    *(void **)(this + 0x5e8) = __dest;
    *(void **)(this + 0x5f0) = __dest;
  }
  else {
    __dest = *(void **)(this + 0x5f0);
  }
  if (uVar11 == 0x20) {
    uVar11 = *(uint *)(this + 0x5fc);
    if ((uVar11 & 7) == 0) {
      puVar7 = (undefined8 *)((long)__dest + (long)((int)uVar11 >> 3));
      *puVar7 = *(undefined8 *)param_2;
      *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(param_2 + 8);
      *(int *)(this + 0x5fc) = *(int *)(this + 0x5fc) + 0x60;
    }
    else {
      uVar17 = 0;
      uVar10 = 0x60;
      do {
        uVar12 = uVar17 & 7;
        uVar16 = 8 - (uVar11 & 7);
        if ((int)uVar10 < (int)uVar16) {
          uVar16 = uVar10;
        }
        uVar14 = 8 - uVar12;
        if (uVar14 < uVar16) {
          uVar16 = uVar14;
        }
        uVar10 = uVar10 - uVar16;
        pbVar13 = (byte *)((long)((int)uVar11 >> 3) + (long)__dest);
        iVar15 = (int)uVar17 >> 3;
        uVar17 = uVar17 + uVar16;
        sVar8 = (sbyte)uVar12;
        sVar9 = (sbyte)(uVar11 & 7);
        *pbVar13 = ~(byte)(*(int *)(basic_game + (ulong)uVar16 * 4 + 0x7e34) << sVar9) & *pbVar13 |
                   (byte)((((uint)(byte)param_2[iVar15] &
                           *(int *)(basic_game + (ulong)uVar16 * 4 + 0x7e34) << sVar8) >> sVar8) <<
                         sVar9);
        uVar11 = *(int *)(this + 0x5fc) + uVar16;
        *(uint *)(this + 0x5fc) = uVar11;
      } while (0 < (int)uVar10);
    }
  }
  else {
    fVar2 = *param_4;
    fVar3 = *param_5;
    uVar16 = (int)*(uint *)(this + 0x5fc) >> 5;
    uVar10 = *(uint *)(this + 0x5fc) & 0x1f;
    fVar4 = *(float *)(param_2 + 4);
    fVar5 = *(float *)(param_2 + 8);
    uVar17 = (uint)(long)((*(float *)param_2 - fVar2) / fVar3);
    if (uVar10 == 0) {
      *(uint *)((long)__dest + (ulong)uVar16 * 4) = uVar17;
    }
    else {
      puVar1 = (uint *)((long)__dest + (ulong)uVar16 * 4);
      uVar12 = 0x20 - uVar10;
      if ((int)uVar11 < (int)(0x20 - uVar10)) {
        uVar12 = uVar11;
      }
      *puVar1 = ~(*(int *)(basic_game + (ulong)uVar12 * 4 + 0x7e34) << (sbyte)uVar10) & *puVar1 |
                uVar17 << (sbyte)uVar10;
      if (uVar12 < uVar11) {
        puVar1 = (uint *)((long)__dest + (ulong)(uVar16 + 1) * 4);
        *puVar1 = (uVar17 & *(uint *)(basic_game + (ulong)(uVar11 - uVar12) * 4 + 0x7e34) <<
                            ((byte)uVar12 & 0x1f)) >> ((byte)uVar12 & 0x1f) |
                  ~*(uint *)(basic_game + (ulong)(uVar11 - uVar12) * 4 + 0x7e34) & *puVar1;
      }
    }
    uVar11 = *(int *)(this + 0x5fc) + uVar11;
    *(uint *)(this + 0x5fc) = uVar11;
    uVar10 = *param_3;
    uVar16 = (int)uVar11 >> 5;
    uVar11 = uVar11 & 0x1f;
    uVar17 = (uint)(long)((fVar4 - fVar2) / fVar3);
    if (uVar11 == 0) {
      *(uint *)((long)__dest + (ulong)uVar16 * 4) = uVar17;
    }
    else {
      puVar1 = (uint *)((long)__dest + (ulong)uVar16 * 4);
      uVar12 = 0x20 - uVar11;
      if ((int)uVar10 < (int)(0x20 - uVar11)) {
        uVar12 = uVar10;
      }
      *puVar1 = ~(*(int *)(basic_game + (ulong)uVar12 * 4 + 0x7e34) << (sbyte)uVar11) & *puVar1 |
                uVar17 << (sbyte)uVar11;
      if (uVar12 < uVar10) {
        puVar1 = (uint *)((long)__dest + (ulong)(uVar16 + 1) * 4);
        *puVar1 = (uVar17 & *(uint *)(basic_game + (ulong)(uVar10 - uVar12) * 4 + 0x7e34) <<
                            ((byte)uVar12 & 0x1f)) >> ((byte)uVar12 & 0x1f) |
                  ~*(uint *)(basic_game + (ulong)(uVar10 - uVar12) * 4 + 0x7e34) & *puVar1;
      }
    }
    uVar10 = uVar10 + *(int *)(this + 0x5fc);
    *(uint *)(this + 0x5fc) = uVar10;
    uVar16 = (int)uVar10 >> 5;
    uVar10 = uVar10 & 0x1f;
    uVar11 = *param_3;
    uVar17 = (uint)(long)((fVar5 - fVar2) / fVar3);
    if (uVar10 == 0) {
      *(uint *)((long)__dest + (ulong)uVar16 * 4) = uVar17;
    }
    else {
      puVar1 = (uint *)((long)__dest + (ulong)uVar16 * 4);
      uVar12 = 0x20 - uVar10;
      if ((int)uVar11 < (int)(0x20 - uVar10)) {
        uVar12 = uVar11;
      }
      *puVar1 = ~(*(int *)(basic_game + (ulong)uVar12 * 4 + 0x7e34) << (sbyte)uVar10) & *puVar1 |
                uVar17 << (sbyte)uVar10;
      if (uVar12 < uVar11) {
        puVar1 = (uint *)((long)__dest + (ulong)(uVar16 + 1) * 4);
        *puVar1 = (uVar17 & *(uint *)(basic_game + (ulong)(uVar11 - uVar12) * 4 + 0x7e34) <<
                            ((byte)uVar12 & 0x1f)) >> ((byte)uVar12 & 0x1f) |
                  ~*(uint *)(basic_game + (ulong)(uVar11 - uVar12) * 4 + 0x7e34) & *puVar1;
      }
    }
    *(uint *)(this + 0x5fc) = *(int *)(this + 0x5fc) + uVar11;
  }
  *(int *)(this + 0x5f8) = *(int *)(this + 0x5f8) + *param_3 * 3;
  return;
}

