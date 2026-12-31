// hkgpCgoInternal::ICollapse::bind(hkgpIndexedMeshDefinitions::Edge, hkgpIndexedMeshDefinitions::Edge)  Linux 0x13fa190

/* hkgpCgoInternal::ICollapse::bind(hkgpIndexedMeshDefinitions::Edge,
   hkgpIndexedMeshDefinitions::Edge) */

void hkgpCgoInternal::ICollapse::bind
               (long param_1,long param_2,undefined8 param_3,long param_4,undefined8 param_5)

{
  int iVar1;
  long lVar2;
  EdgeInfo *pEVar3;
  EdgeInfo *pEVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  
  iVar1 = (int)param_5;
  iVar8 = (int)param_3;
  lVar6 = *(long *)(param_1 + 8);
  lVar7 = (long)*(int *)(param_2 + 0x40) * 0x40 + *(long *)(lVar6 + 0x100);
  lVar2 = (long)*(int *)(param_4 + 0x40) * 0x40 + *(long *)(lVar6 + 0x100);
  lVar5 = (long)iVar8;
  if ((-1 < *(int *)(lVar7 + 0x28 + lVar5 * 4)) || (-1 < *(int *)(lVar2 + 0x28 + (long)iVar1 * 4)))
  {
    *(undefined4 *)(lVar7 + 0x28 + lVar5 * 4) = 0xffffffff;
    *(undefined4 *)(lVar2 + 0x28 + (long)iVar1 * 4) = 0xffffffff;
    *(undefined4 *)
     ((long)*(int *)(*(long *)(param_2 + 0x10 + lVar5 * 8) + 0x10) * 0x40 +
      *(long *)(*(long *)(param_1 + 8) + 0xf0) + 8) = 0;
    *(undefined4 *)
     ((long)*(int *)(*(long *)(param_2 + 0x10 +
                              (ulong)(9 >> ((char)param_3 * '\x02' & 0x1fU) & 3) * 8) + 0x10) * 0x40
      + *(long *)(*(long *)(param_1 + 8) + 0xf0) + 8) = 0;
    lVar6 = *(long *)(param_1 + 8);
  }
  pEVar3 = (EdgeInfo *)getEdgeInfo(lVar6,param_2,param_3);
  pEVar4 = (EdgeInfo *)getEdgeInfo(*(undefined8 *)(param_1 + 8),param_4,param_5);
  if (pEVar4 == (EdgeInfo *)0x0) {
    pEVar4 = pEVar3;
    param_4 = param_2;
    iVar1 = iVar8;
  }
  else if (pEVar3 != (EdgeInfo *)0x0) {
    removeEdgeInfoFromInvalidQueue(*(hkgpCgoInternal **)(param_1 + 8),pEVar4);
    if ((hkgpTopology::
         Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
         ::null()::e == '\0') &&
       (iVar1 = __cxa_guard_acquire(&hkgpTopology::
                                     Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
                                     ::null()::e), iVar1 != 0)) {
      hkgpTopology::
      Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
      ::null()::e = 0;
      DAT_0488f658 = 0;
      __cxa_guard_release(&hkgpTopology::
                           Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
                           ::null()::e);
    }
    *(undefined8 *)pEVar4 =
         hkgpTopology::
         Edge<hkgpIndexedMeshDefinitions::Edge,hkgpIndexedMeshDefinitions::Vertex,hkgpIndexedMeshDefinitions::Triangle,hkgpIndexedMeshDefinitions::Vertex*>
         ::null()::e;
    *(undefined4 *)(pEVar4 + 8) = DAT_0488f658;
    pEVar4 = pEVar3;
    param_4 = param_2;
    iVar1 = iVar8;
  }
  setEdgeInfo(*(undefined8 *)(param_1 + 8),param_4,iVar1,pEVar4);
  return;
}

