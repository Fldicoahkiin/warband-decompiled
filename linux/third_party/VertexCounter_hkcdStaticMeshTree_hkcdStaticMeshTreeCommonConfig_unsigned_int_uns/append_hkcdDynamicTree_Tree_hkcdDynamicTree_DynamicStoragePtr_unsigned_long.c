// void hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::SubTree::VertexCounter<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>>::append<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>, unsigned long>(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr> const*, unsigned long)  Linux 0x12b0260

/* void hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>::SubTree::VertexCounter<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned
   int, unsigned long, 11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>
   >::append<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>, unsigned
   long>(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr> const*, unsigned long) */

void __thiscall
hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>
::SubTree::
VertexCounter<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>>
::append<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,unsigned_long>
          (VertexCounter<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>>
           *this,Tree *param_1,ulong param_2)

{
  uint *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  VertexCounter<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>>
  *pVVar8;
  int iVar9;
  int local_78 [4];
  int local_68 [10];
  undefined1 local_40;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  if (*(int *)(this + 0x410) == 0x100) {
    return;
  }
  local_78[0] = 0;
  local_78[1] = 0;
  local_78[2] = 0;
  local_78[3] = 0;
  iVar9 = (int)(*(long **)(this + 8))[1];
  iVar7 = (int)*(undefined8 *)(param_2 * 0x40 + *(long *)param_1 + 0x30);
  if (iVar7 < iVar9) {
    puVar1 = (uint *)(**(long **)(this + 8) + (long)iVar7 * 0xc);
    local_78[0] = FUN_012a3a70(puVar1,*(undefined8 *)this);
    bVar2 = *(byte *)((long)puVar1 + 3);
    BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>::getIndices
              (*(BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider> **)this
               ,*puVar1 & 0x3fffffff,local_68);
    local_78[1] = local_68[(int)(((bVar2 >> 6) + 2) % 3)];
    bVar2 = *(byte *)((long)puVar1 + 7);
    BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>::getIndices
              (*(BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider> **)this
               ,puVar1[1] & 0x3fffffff,local_68);
    local_78[2] = local_68[(int)(((bVar2 >> 6) + 1) % 3)];
    bVar2 = *(byte *)((long)puVar1 + 7);
    BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>::getIndices
              (*(BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider> **)this
               ,puVar1[1] & 0x3fffffff,local_68);
    iVar9 = 4;
    local_78[3] = local_68[(int)(((bVar2 >> 6) + 2) % 3)];
  }
  else {
    iVar4 = (**(code **)(**(long **)(*(long *)(*(long *)this + 8) + 8) + 0x18))();
    if (iVar9 + iVar4 <= iVar7) {
      local_68[8] = 0;
      local_68[9] = 0;
      local_40 = 0;
      local_34 = 0;
      local_30 = 0x7f7fffee;
      local_68[0] = 0x7f7fffee;
      local_68[1] = 0x7f7fffee;
      local_68[2] = 0x7f7fffee;
      local_68[3] = 0x7f7fffee;
      local_2c = 1;
      local_68[4] = 0xff7fffee;
      local_68[5] = 0xff7fffee;
      local_68[6] = 0xff7fffee;
      local_68[7] = 0xff7fffee;
      iVar9 = *(int *)(*(long *)(this + 8) + 8);
      iVar4 = (**(code **)(**(long **)(*(long *)(*(long *)this + 8) + 8) + 0x18))();
      hkpBvCompressedMeshShape_Internals::GeometryProvider::getCustomPrimitiveInfos
                (*(GeometryProvider **)(*(long *)this + 8),iVar7 - (iVar9 + iVar4),
                 (BuildCustomInfos *)local_68);
      if (local_34 < -1) {
        return;
      }
      iVar9 = *(int *)(this + 0x410);
      iVar7 = local_34 + 2 + iVar9;
      if (iVar9 == 0x100) {
        return;
      }
      do {
        lVar6 = (long)iVar9;
        iVar9 = iVar9 + 1;
        *(undefined4 *)(this + lVar6 * 4 + 0x10) = 0xffffffff;
        if (iVar9 == iVar7) {
          *(int *)(this + 0x410) = iVar7;
          return;
        }
      } while (iVar9 != 0x100);
      *(undefined4 *)(this + 0x410) = 0x100;
      return;
    }
    BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider>::getIndices
              (*(BuildGeometryProvider<hkpBvCompressedMeshShape_Internals::GeometryProvider> **)this
               ,iVar7 - *(int *)(*(long *)(this + 8) + 8),local_78);
    iVar9 = 3;
  }
  lVar6 = 0;
  do {
    iVar7 = *(int *)(this + 0x410);
    iVar4 = local_78[lVar6];
    if (iVar7 < 1) {
LAB_012b04c1:
      *(int *)(this + 0x410) = iVar7 + 1;
      *(int *)(this + (long)iVar7 * 4 + 0x10) = iVar4;
      if (iVar7 + 1 == 0x100) {
        return;
      }
    }
    else if (*(int *)(this + 0x10) != iVar4) {
      iVar5 = 0;
      pVVar8 = this + 0x14;
      do {
        iVar5 = iVar5 + 1;
        if (iVar5 == iVar7) goto LAB_012b04c1;
        iVar3 = *(int *)pVVar8;
        pVVar8 = pVVar8 + 4;
      } while (iVar3 != iVar4);
      if (iVar5 == -1) goto LAB_012b04c1;
    }
    lVar6 = lVar6 + 1;
    if (iVar9 <= (int)lVar6) {
      return;
    }
  } while( true );
}

