// hkcdPlanarGeometryWeldUtil::getPotentiallyCollidingPoints(hkArray<hkIntVector, hkContainerHeapAllocator>&, unsigned int, hkArray<hkKeyPair, hkContainerHeapAllocator>&)  Linux 0x114b920

/* hkcdPlanarGeometryWeldUtil::getPotentiallyCollidingPoints(hkArray<hkIntVector,
   hkContainerHeapAllocator>&, unsigned int, hkArray<hkKeyPair, hkContainerHeapAllocator>&) */

void hkcdPlanarGeometryWeldUtil::getPotentiallyCollidingPoints
               (hkArray *param_1,uint param_2,hkArray *param_3)

{
  int iVar1;
  AabbInt *pAVar2;
  AabbInt *pAVar3;
  AabbInt *pAVar4;
  AabbInt *pAVar5;
  uint *puVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  float fVar10;
  int local_74;
  int local_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  fVar10 = (float)param_2;
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 + 4 == 0) {
    pAVar2 = (AabbInt *)&DAT_00000040;
    pAVar5 = (AabbInt *)&DAT_00000020;
    pAVar3 = (AabbInt *)0x0;
    iVar7 = iVar1;
  }
  else {
    local_5c = (iVar1 + 4) * 0x20;
    pAVar3 = (AabbInt *)
             (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                       (&hkContainerHeapAllocator::s_alloc,&local_5c);
    iVar7 = *(int *)(param_1 + 8);
    pAVar5 = pAVar3 + 0x20;
    local_74 = local_5c;
    if (local_5c < 0) {
      local_74 = local_5c + 0x1f;
    }
    pAVar2 = pAVar3 + 0x40;
    local_74 = local_74 >> 5;
    if (local_74 != 0) goto LAB_0114b973;
  }
  local_74 = -0x80000000;
LAB_0114b973:
  if (iVar7 < 1) {
    lVar8 = 0x60;
    pAVar4 = pAVar3;
  }
  else {
    pAVar5 = pAVar3;
    lVar8 = 0;
    do {
      puVar6 = (uint *)(lVar8 * 0x10 + *(long *)param_1);
      lVar9 = lVar8 + 1;
      local_58 = (float)(*puVar6 >> 0x10) * 65536.0 + (float)(*puVar6 & 0xffff);
      fStack_54 = (float)(puVar6[1] >> 0x10) * 65536.0 + (float)(puVar6[1] & 0xffff);
      fStack_50 = (float)(puVar6[2] >> 0x10) * 65536.0 + (float)(puVar6[2] & 0xffff);
      fStack_4c = (float)(puVar6[3] >> 0x10) * 65536.0 + (float)(puVar6[3] & 0xffff);
      local_48 = local_58 + fVar10;
      fStack_44 = fStack_54 + fVar10;
      fStack_40 = fStack_50 + fVar10;
      fStack_3c = fStack_4c + fVar10;
      local_58 = local_58 - fVar10;
      fStack_54 = fStack_54 - fVar10;
      fStack_50 = fStack_50 - fVar10;
      fStack_4c = fStack_4c - fVar10;
      hk1AxisSweep::AabbInt::set(pAVar5,(hkAabb *)&local_58,(int)lVar8);
      pAVar5 = pAVar5 + 0x20;
      lVar8 = lVar9;
    } while ((int)lVar9 < iVar7);
    lVar8 = (long)(iVar7 + 3) << 5;
    pAVar5 = pAVar3 + (long)(iVar7 + 1) * 0x20;
    pAVar2 = pAVar3 + (long)(iVar7 + 2) * 0x20;
    pAVar4 = pAVar3 + (long)iVar7 * 0x20;
  }
  *(undefined4 *)pAVar4 = 0xffffffff;
  *(undefined4 *)pAVar5 = 0xffffffff;
  *(undefined4 *)pAVar2 = 0xffffffff;
  *(undefined4 *)(pAVar3 + lVar8) = 0xffffffff;
  hk1AxisSweep::sortAabbs(pAVar3,iVar1);
  hk1AxisSweep::collide(pAVar3,iVar1,param_3);
  if (-1 < local_74) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,pAVar3,local_74 << 5);
  }
  return;
}

