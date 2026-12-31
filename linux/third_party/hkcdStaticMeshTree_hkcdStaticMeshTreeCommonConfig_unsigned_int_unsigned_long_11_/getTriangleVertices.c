// hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::getTriangleVertices(unsigned int, hkVector4f*) const  Linux 0x12a6cc0

/* hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>::getTriangleVertices(unsigned int, hkVector4f*) const */

void __thiscall
hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>
::getTriangleVertices
          (hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>
           *this,uint param_1,hkVector4f *param_2)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  undefined8 local_e8 [8];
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
  undefined8 local_78;
  undefined8 uStack_70;
  hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>
  *local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  local_88 = 0;
  uStack_80 = 0;
  local_a8 = *(float *)(this + 0x10);
  fStack_a4 = *(float *)(this + 0x14);
  fStack_a0 = *(float *)(this + 0x18);
  fStack_9c = *(float *)(this + 0x1c);
  local_78 = 0;
  uStack_70 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  local_98 = (*(float *)(this + 0x20) - local_a8) *
             (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                    setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                    invBitScalesBuffer._0_4_;
  fStack_94 = (*(float *)(this + 0x24) - fStack_a4) *
              (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                     setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                     invBitScalesBuffer._4_4_;
  fStack_90 = (*(float *)(this + 0x28) - fStack_a0) *
              (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                     setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                     invBitScalesBuffer._8_4_;
  fStack_8c = (*(float *)(this + 0x2c) - fStack_9c) *
              (float)hkcdStaticMeshTreeBase::VertexCODEC<unsigned_long,21,21>::
                     setupParameters(hkAabb_const&,hkcdStaticMeshTreeBase::CodecParameters&)::
                     invBitScalesBuffer._12_4_;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_2c = 0xffffffff;
  local_28 = 0xffffffff;
  local_68 = this;
  Decoder::setSection((Decoder *)&local_a8,param_1 >> 8,true);
  Decoder::decodePrimitive((Decoder *)&local_a8,param_1 >> 1 & 0x7f,(hkVector4f *)local_e8);
  lVar3 = (long)(int)((param_1 & 1) + 1);
  *(undefined8 *)param_2 = local_e8[0];
  *(undefined8 *)(param_2 + 8) = local_e8[1];
  lVar2 = (long)(int)((param_1 & 1) + 2);
  uVar1 = local_e8[lVar3 * 2 + 1];
  *(undefined8 *)(param_2 + 0x10) = local_e8[lVar3 * 2];
  *(undefined8 *)(param_2 + 0x18) = uVar1;
  uVar1 = local_e8[lVar2 * 2 + 1];
  *(undefined8 *)(param_2 + 0x20) = local_e8[lVar2 * 2];
  *(undefined8 *)(param_2 + 0x28) = uVar1;
  return;
}

