// hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>::getIndices(int, int*) const  Linux 0x12a6de0

/* hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>::getIndices(int,
   int*) const */

void __thiscall
hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>
::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>::getIndices
          (BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider> *this,
          int param_1,int *param_2)

{
  (**(code **)(**(long **)(*(long *)(this + 8) + 8) + 0x28))();
  *param_2 = *(int *)(*(long *)(this + 0x10) + (long)*param_2 * 4);
  param_2[1] = *(int *)(*(long *)(this + 0x10) + (long)param_2[1] * 4);
  param_2[2] = *(int *)(*(long *)(this + 0x10) + (long)param_2[2] * 4);
  return;
}

