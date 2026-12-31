// hkcdPlanarGeometryPlanesCollection::computeMappingBetweenPlaneSets(hkcdPlanarGeometryPlanesCollection const*, hkcdPlanarGeometryPlanesCollection const*, hkArray<int, hkContainerHeapAllocator>&)  Linux 0x113ae70

/* hkcdPlanarGeometryPlanesCollection::computeMappingBetweenPlaneSets(hkcdPlanarGeometryPlanesCollection
   const*, hkcdPlanarGeometryPlanesCollection const*, hkArray<int, hkContainerHeapAllocator>&) */

void hkcdPlanarGeometryPlanesCollection::computeMappingBetweenPlaneSets
               (hkcdPlanarGeometryPlanesCollection *param_1,
               hkcdPlanarGeometryPlanesCollection *param_2,hkArray *param_3)

{
  hkcdPlanarGeometryWeldUtil::computeMappingBetweenPlaneSets
            ((hkArray *)(param_1 + 0x20),(hkArray *)(param_2 + 0x20),param_3,0xfffffff);
  return;
}

