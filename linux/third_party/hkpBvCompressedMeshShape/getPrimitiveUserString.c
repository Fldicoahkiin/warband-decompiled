// hkpBvCompressedMeshShape::getPrimitiveUserString(unsigned int) const  Linux 0x130b7b0

/* WARNING: Removing unreachable block (ram,0x0130b8da) */
/* hkpBvCompressedMeshShape::getPrimitiveUserString(unsigned int) const */

void * hkpBvCompressedMeshShape::getPrimitiveUserString
                 (void *result,hkpBvCompressedMeshShape *this,uint param_3)

{
  byte extraout_AH;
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
  hkpBvCompressedMeshShape *local_68;
  long local_60;
  long local_58;
  long local_50;
  long local_48;
  long local_40;
  long local_38;
  uint local_30;
  uint local_2c;
  uint local_28;
  
  if ((this[0x2e] == (hkpBvCompressedMeshShape)0x0) || (*(int *)(this + 0x58) == 0)) {
    hkStringPtr::hkStringPtr(result,(char *)0x0);
    return result;
  }
  local_68 = this + 0x60;
  local_a8 = *(float *)(this + 0x70);
  fStack_a4 = *(float *)(this + 0x74);
  fStack_a0 = *(float *)(this + 0x78);
  fStack_9c = *(float *)(this + 0x7c);
  local_2c = param_3 >> 8;
  local_98 = (*(float *)(this + 0x80) - local_a8) *
             (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                    setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                    invBitScalesBuffer._0_4_;
  fStack_94 = (*(float *)(this + 0x84) - fStack_a4) *
              (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                     setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                     invBitScalesBuffer._4_4_;
  fStack_90 = (*(float *)(this + 0x88) - fStack_a0) *
              (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                     setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                     invBitScalesBuffer._8_4_;
  fStack_8c = (*(float *)(this + 0x8c) - fStack_9c) *
              (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                     setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                     invBitScalesBuffer._12_4_;
  local_60 = (long)(int)local_2c * 0x60 + *(long *)(this + 0xa0);
  local_50 = *(long *)(this + 0xd0) + (ulong)*(uint *)(local_60 + 0x48) * 4;
  local_48 = *(long *)(this + 0xe0) + (ulong)*(byte *)(local_60 + 0x5c) * 0x80000;
  local_30 = *(uint *)(local_60 + 0x4c) & 0xff;
  local_40 = *(long *)(this + 0xc0) + (ulong)(*(uint *)(local_60 + 0x4c) >> 8) * 2 +
             (ulong)local_30 * -2;
  local_38 = *(long *)(this + 0xf0) + (ulong)(*(uint *)(local_60 + 0x54) >> 8) * 8;
  local_58 = *(long *)(this + 0xb0) + (ulong)(*(uint *)(local_60 + 0x50) >> 8) * 4;
  local_88 = *(undefined8 *)(local_60 + 0x30);
  uStack_80 = *(undefined8 *)(local_60 + 0x38);
  local_78._0_8_ = *(ulong *)(local_60 + 0x3c) << 0x20;
  local_78._8_8_ = (ulong)*(uint *)(local_60 + 0x44) << 0x20 | *(ulong *)(local_60 + 0x3c) >> 0x20;
  local_78 = local_78 >> 0x20;
  local_28 = local_2c;
  hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>
  ::Decoder::getPrimitiveData((Decoder *)&local_a8,param_3 >> 1 & 0x7f);
  hkStringPtr::hkStringPtr(result,(hkStringPtr *)(*(long *)(this + 0x50) + (ulong)extraout_AH * 8));
  return result;
}

