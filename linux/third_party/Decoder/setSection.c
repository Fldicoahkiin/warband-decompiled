// hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::Decoder::setSection(int, bool)  Linux 0x12a6be0

/* WARNING: Removing unreachable block (ram,0x012a6c83) */
/* hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>::Decoder::setSection(int, bool) */

void __thiscall
hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>
::Decoder::setSection(Decoder *this,int param_1,bool param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  
  if (*(int *)(this + 0x7c) == param_1) {
    if (!param_2) {
      return;
    }
    if (param_1 == *(int *)(this + 0x80)) {
      return;
    }
  }
  lVar1 = *(long *)(this + 0x40);
  lVar3 = (long)param_1 * 0x60 + *(long *)(lVar1 + 0x40);
  *(int *)(this + 0x80) = param_1;
  *(int *)(this + 0x7c) = param_1;
  *(long *)(this + 0x48) = lVar3;
  *(ulong *)(this + 0x58) = *(long *)(lVar1 + 0x70) + (ulong)*(uint *)(lVar3 + 0x48) * 4;
  *(ulong *)(this + 0x60) = *(long *)(lVar1 + 0x80) + (ulong)*(byte *)(lVar3 + 0x5c) * 0x80000;
  *(ulong *)(this + 0x68) = *(long *)(lVar1 + 0x60) + (ulong)(*(uint *)(lVar3 + 0x4c) >> 8) * 2;
  *(ulong *)(this + 0x70) = *(long *)(lVar1 + 0x90) + (ulong)(*(uint *)(lVar3 + 0x54) >> 8) * 8;
  *(uint *)(this + 0x78) = (uint)*(byte *)(lVar3 + 0x4c);
  *(ulong *)(this + 0x50) = *(long *)(lVar1 + 0x50) + (ulong)(*(uint *)(lVar3 + 0x50) >> 8) * 4;
  uVar2 = *(undefined8 *)(lVar3 + 0x38);
  *(undefined8 *)(this + 0x20) = *(undefined8 *)(lVar3 + 0x30);
  *(undefined8 *)(this + 0x28) = uVar2;
  auVar4._0_8_ = *(ulong *)(lVar3 + 0x3c) << 0x20;
  auVar4._8_8_ = (ulong)*(uint *)(lVar3 + 0x44) << 0x20 | *(ulong *)(lVar3 + 0x3c) >> 0x20;
  *(undefined1 (*) [16])(this + 0x30) = auVar4 >> 0x20;
  *(ulong *)(this + 0x68) = *(long *)(this + 0x68) + (ulong)*(byte *)(lVar3 + 0x4c) * -2;
  return;
}

