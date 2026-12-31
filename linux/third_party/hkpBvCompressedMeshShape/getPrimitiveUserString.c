// hkpBvCompressedMeshShape::getPrimitiveUserString(unsigned int) const  Linux 0x130b7b0

/* WARNING: Removing unreachable block (ram,0x0130b8da) */
/* hkpBvCompressedMeshShape::getPrimitiveUserString(unsigned int) const */

hkStringPtr * hkpBvCompressedMeshShape::getPrimitiveUserString(uint param_1)

{
  byte extraout_AH;
  uint in_EDX;
  long in_RSI;
  undefined4 in_register_0000003c;
  hkStringPtr *this;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined1 local_78 [16];
  long local_68;
  long local_60;
  long local_58;
  long local_50;
  long local_48;
  long local_40;
  long local_38;
  uint local_30;
  uint local_2c;
  uint local_28;
  
  this = (hkStringPtr *)CONCAT44(in_register_0000003c,param_1);
  if ((*(char *)(in_RSI + 0x2e) == '\0') || (*(int *)(in_RSI + 0x58) == 0)) {
    hkStringPtr::hkStringPtr(this,(char *)0x0);
    return this;
  }
  local_68 = in_RSI + 0x60;
  local_a8 = *(float *)(in_RSI + 0x70);
  fStack_a4 = *(float *)(in_RSI + 0x74);
  fStack_a0 = *(float *)(in_RSI + 0x78);
  fStack_9c = *(float *)(in_RSI + 0x7c);
  local_2c = in_EDX >> 8;
  local_98 = (*(float *)(in_RSI + 0x80) - local_a8) *
             (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                    setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                    invBitScalesBuffer._0_4_;
  fStack_94 = (*(float *)(in_RSI + 0x84) - fStack_a4) *
              (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                     setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                     invBitScalesBuffer._4_4_;
  fStack_90 = (*(float *)(in_RSI + 0x88) - fStack_a0) *
              (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                     setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                     invBitScalesBuffer._8_4_;
  fStack_8c = (*(float *)(in_RSI + 0x8c) - fStack_9c) *
              (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                     setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                     invBitScalesBuffer._12_4_;
  local_60 = (long)(int)local_2c * 0x60 + *(long *)(in_RSI + 0xa0);
  local_50 = *(long *)(in_RSI + 0xd0) + (ulong)*(uint *)(local_60 + 0x48) * 4;
  local_48 = *(long *)(in_RSI + 0xe0) + (ulong)*(byte *)(local_60 + 0x5c) * 0x80000;
  local_30 = *(uint *)(local_60 + 0x4c) & 0xff;
  local_40 = *(long *)(in_RSI + 0xc0) + (ulong)(*(uint *)(local_60 + 0x4c) >> 8) * 2 +
             (ulong)local_30 * -2;
  local_38 = *(long *)(in_RSI + 0xf0) + (ulong)(*(uint *)(local_60 + 0x54) >> 8) * 8;
  local_58 = *(long *)(in_RSI + 0xb0) + (ulong)(*(uint *)(local_60 + 0x50) >> 8) * 4;
  local_88 = *(undefined8 *)(local_60 + 0x30);
  uStack_80 = *(undefined8 *)(local_60 + 0x38);
  local_78._0_8_ = *(ulong *)(local_60 + 0x3c) << 0x20;
  local_78._8_8_ = (ulong)*(uint *)(local_60 + 0x44) << 0x20 | *(ulong *)(local_60 + 0x3c) >> 0x20;
  local_78 = local_78 >> 0x20;
  local_28 = local_2c;
  hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>
  ::Decoder::getPrimitiveData((Decoder *)&local_a8,in_EDX >> 1 & 0x7f);
  hkStringPtr::hkStringPtr(this,(hkStringPtr *)(*(long *)(in_RSI + 0x50) + (ulong)extraout_AH * 8));
  return this;
}

