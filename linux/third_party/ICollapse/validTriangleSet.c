// hkgpCgoInternal::ICollapse::validTriangleSet(hkArrayBase<hkgpIndexedMeshDefinitions::Triangle*> const&, hkgpIndexedMeshDefinitions::Vertex const*, hkgpIndexedMeshDefinitions::Vertex const*)  Linux 0x13fa070

/* hkgpCgoInternal::ICollapse::validTriangleSet(hkArrayBase<hkgpIndexedMeshDefinitions::Triangle*>
   const&, hkgpIndexedMeshDefinitions::Vertex const*, hkgpIndexedMeshDefinitions::Vertex const*) */

undefined8
hkgpCgoInternal::ICollapse::validTriangleSet(hkArrayBase *param_1,Vertex *param_2,Vertex *param_3)

{
  int iVar1;
  EdgeInfo *pEVar2;
  long lVar3;
  uint uStack_1c;
  
  lVar3 = 0;
  if (0 < *(int *)(param_2 + 8)) {
    do {
      pEVar2 = (EdgeInfo *)
               getEdgeInfo(*(undefined8 *)(param_1 + 8),
                           *(undefined8 *)(*(long *)param_2 + lVar3 * 8),(ulong)uStack_1c << 0x20);
      invalidateEdgeInfo(*(hkgpCgoInternal **)(param_1 + 8),pEVar2);
      pEVar2 = (EdgeInfo *)
               getEdgeInfo(*(undefined8 *)(param_1 + 8),
                           *(undefined8 *)(*(long *)param_2 + lVar3 * 8),CONCAT44(uStack_1c,1));
      invalidateEdgeInfo(*(hkgpCgoInternal **)(param_1 + 8),pEVar2);
      pEVar2 = (EdgeInfo *)
               getEdgeInfo(*(undefined8 *)(param_1 + 8),
                           *(undefined8 *)(*(long *)param_2 + lVar3 * 8),CONCAT44(uStack_1c,2));
      invalidateEdgeInfo(*(hkgpCgoInternal **)(param_1 + 8),pEVar2);
      iVar1 = (int)lVar3;
      lVar3 = lVar3 + 1;
    } while (iVar1 + 1 < *(int *)(param_2 + 8));
  }
  return 1;
}

