// hkMeshVertexBufferUtil::concatVertexBuffers(hkMeshSystem*, hkMeshVertexBuffer**, int)  Linux 0x11d6ab0

/* hkMeshVertexBufferUtil::concatVertexBuffers(hkMeshSystem*, hkMeshVertexBuffer**, int) */

hkMeshVertexBuffer *
hkMeshVertexBufferUtil::concatVertexBuffers
          (hkMeshSystem *param_1,hkMeshVertexBuffer **param_2,int param_3)

{
  uint uVar1;
  hkMeshVertexBuffer *phVar2;
  char cVar3;
  int iVar4;
  hkMeshVertexBuffer *phVar5;
  long lVar6;
  uint uVar7;
  hkMeshVertexBuffer **pphVar8;
  undefined8 *puVar9;
  LockedVertices *pLVar10;
  int iVar11;
  bool bVar12;
  byte bVar13;
  undefined4 local_a88;
  undefined4 local_a84;
  undefined1 local_a80;
  undefined1 local_a7f;
  undefined4 local_a7c;
  hkVertexFormat local_a78 [272];
  undefined8 local_968 [98];
  LockedVertices local_658 [8];
  int local_650 [190];
  int local_358;
  undefined4 local_354;
  undefined4 local_348;
  undefined4 local_344;
  undefined1 local_340;
  undefined1 local_33f;
  undefined4 local_33c;
  undefined4 local_44;
  
  bVar13 = 0;
  if (param_3 == 0) {
    return (hkMeshVertexBuffer *)0x0;
  }
  if (param_3 == 1) {
    phVar5 = *param_2;
    if (*(short *)(phVar5 + 10) == 0) {
      return phVar5;
    }
    do {
      uVar1 = *(uint *)(phVar5 + 8);
      LOCK();
      bVar12 = uVar1 == *(uint *)(phVar5 + 8);
      if (bVar12) {
        *(uint *)(phVar5 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar12);
    return *param_2;
  }
  hkVertexFormat::hkVertexFormat(local_a78);
  (**(code **)(*(long *)*param_2 + 0x38))(*param_2,local_a78);
  if (param_3 < 1) {
    iVar11 = 0;
  }
  else {
    iVar11 = 0;
    pphVar8 = param_2;
    do {
      phVar5 = *pphVar8;
      hkVertexFormat::hkVertexFormat((hkVertexFormat *)&local_348);
      (**(code **)(*(long *)phVar5 + 0x38))(phVar5,(hkVertexFormat *)&local_348);
      cVar3 = hkVertexFormat::operator==((hkVertexFormat *)&local_348,local_a78);
      if (cVar3 == '\0') {
        return (hkMeshVertexBuffer *)0x0;
      }
      pphVar8 = pphVar8 + 1;
      iVar4 = (**(code **)(*(long *)phVar5 + 0x40))(phVar5);
      iVar11 = iVar11 + iVar4;
    } while (pphVar8 != param_2 + (ulong)(param_3 - 1) + 1);
  }
  phVar5 = (hkMeshVertexBuffer *)(**(code **)(*(long *)param_1 + 0x50))(param_1,local_a78,iVar11);
  if (phVar5 == (hkMeshVertexBuffer *)0x0) {
    return (hkMeshVertexBuffer *)0x0;
  }
  local_348 = 0;
  local_340 = 0;
  local_344 = 0xffffffff;
  local_33f = 0;
  local_33c = 6;
  iVar11 = (**(code **)(*(long *)phVar5 + 0x48))(phVar5,(LockedVertices *)&local_348);
  if (iVar11 != 1) {
    if (*(short *)(phVar5 + 10) == 0) {
      return (hkMeshVertexBuffer *)0x0;
    }
    do {
      uVar1 = *(uint *)(phVar5 + 8);
      uVar7 = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      LOCK();
      bVar12 = uVar1 == *(uint *)(phVar5 + 8);
      if (bVar12) {
        *(uint *)(phVar5 + 8) = uVar7;
      }
      UNLOCK();
    } while (!bVar12);
LAB_011d6d61:
    if ((short)uVar7 == 0) {
      (**(code **)(*(long *)phVar5 + 0x20))(phVar5);
    }
    return (hkMeshVertexBuffer *)0x0;
  }
  puVar9 = local_968;
  pLVar10 = local_658;
  for (lVar6 = 0x62; lVar6 != 0; lVar6 = lVar6 + -1) {
    *(undefined8 *)pLVar10 = *puVar9;
    puVar9 = puVar9 + (ulong)bVar13 * -2 + 1;
    pLVar10 = pLVar10 + (ulong)bVar13 * -0x10 + 8;
  }
  if (0 < param_3) {
    pphVar8 = param_2 + (ulong)(param_3 - 1) + 1;
    do {
      phVar2 = *param_2;
      local_a88 = 0;
      local_a84 = 0xffffffff;
      local_a80 = 0;
      local_a7f = 0;
      local_a7c = 1;
      iVar11 = (**(code **)(*(long *)phVar2 + 0x48))(phVar2,&local_a88,(LockedVertices *)&local_348)
      ;
      if (iVar11 != 1) {
        if (*(short *)(phVar5 + 10) == 0) {
          return (hkMeshVertexBuffer *)0x0;
        }
        do {
          uVar1 = *(uint *)(phVar5 + 8);
          uVar7 = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
          LOCK();
          bVar12 = uVar1 == *(uint *)(phVar5 + 8);
          if (bVar12) {
            *(uint *)(phVar5 + 8) = uVar7;
          }
          UNLOCK();
        } while (!bVar12);
        goto LAB_011d6d61;
      }
      local_354 = local_44;
      copy((LockedVertices *)&local_348,local_658);
      (**(code **)(*(long *)phVar2 + 0x78))(phVar2,(LockedVertices *)&local_348);
      iVar11 = (**(code **)(*(long *)phVar2 + 0x40))(phVar2);
      iVar4 = 0;
      if (0 < local_358) {
        do {
          lVar6 = (long)iVar4;
          iVar4 = iVar4 + 1;
          pLVar10 = local_658 + lVar6 * 0x18;
          *(long *)pLVar10 = *(long *)pLVar10 + (long)(local_650[lVar6 * 6] * iVar11);
        } while (iVar4 < local_358);
      }
      param_2 = param_2 + 1;
    } while (param_2 != pphVar8);
  }
  (**(code **)(*(long *)phVar5 + 0x78))(phVar5,local_968);
  return phVar5;
}

