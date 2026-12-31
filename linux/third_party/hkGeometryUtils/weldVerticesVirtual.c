// hkGeometryUtils::weldVerticesVirtual(hkGeometryUtils::IVertices const*, hkArray<int, hkContainerHeapAllocator>&, float)  Linux 0x13a91d0

/* hkGeometryUtils::weldVerticesVirtual(hkGeometryUtils::IVertices const*, hkArray<int,
   hkContainerHeapAllocator>&, float) */

int hkGeometryUtils::weldVerticesVirtual(IVertices *param_1,hkArray *param_2,float param_3)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  long lVar7;
  float *pfVar8;
  int local_84;
  float *local_78;
  int local_6c;
  int local_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float local_48;
  float fStack_44;
  float fStack_40;
  
  fVar2 = (float)(**(code **)(*(long *)param_1 + 0x10))();
  local_78 = (float *)0x0;
  if (fVar2 == 0.0) {
LAB_013a921a:
    local_6c = -0x80000000;
  }
  else {
    local_5c = (int)fVar2 << 5;
    local_78 = (float *)(**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                                  (&hkContainerHeapAllocator::s_alloc,&local_5c);
    local_6c = local_5c;
    if (local_5c < 0) {
      local_6c = local_5c + 0x1f;
    }
    local_6c = local_6c >> 5;
    if (local_6c == 0) goto LAB_013a921a;
  }
  if ((int)(*(uint *)(param_2 + 0xc) & 0x3fffffff) < (int)fVar2) {
    fVar4 = (float)((*(uint *)(param_2 + 0xc) & 0x3fffffff) * 2);
    fVar3 = fVar2;
    if ((int)fVar2 < (int)fVar4) {
      fVar3 = fVar4;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,(int)fVar3,4);
    *(float *)(param_2 + 8) = fVar2;
LAB_013a925e:
    fVar4 = 0.0;
    pfVar6 = local_78;
    do {
      (**(code **)(*(long *)param_1 + 0x18))(param_1,fVar4,&local_48);
      pfVar6[4] = fVar4;
      fVar4 = (float)((int)fVar4 + 1);
      *pfVar6 = local_48;
      pfVar6[1] = local_48;
      pfVar6[2] = local_48;
      pfVar6[3] = local_48;
      pfVar6 = pfVar6 + 8;
    } while (fVar4 != fVar2);
    if ((int)fVar4 < 2) {
      if ((int)fVar4 < 1) goto LAB_013a9478;
    }
    else {
      hkAlgorithm::
      quickSortRecursive<weldVerticesVirtualNs::VertexRef,hkAlgorithm::less<weldVerticesVirtualNs::VertexRef>>
                (local_78,0,(int)fVar2 + -1);
    }
    lVar7 = 1;
    local_84 = 0;
    pfVar6 = local_78;
    do {
      fVar4 = pfVar6[4];
      iVar5 = (int)lVar7;
      if (-1 < (int)fVar4) {
        *(float *)(*(long *)param_2 + (long)(int)fVar4 * 4) = fVar4;
        (**(code **)(*(long *)param_1 + 0x18))(param_1,pfVar6[4],&local_58);
        if (iVar5 < (int)fVar2) {
          pfVar8 = pfVar6 + 0xc;
LAB_013a935d:
          do {
            if (-1 < (int)*pfVar8) {
              if (param_3 < pfVar8[-4] - *pfVar6) break;
              (**(code **)(*(long *)param_1 + 0x18))(param_1,*pfVar8,&local_48);
              if (((fStack_50 - fStack_40) * (fStack_50 - fStack_40) +
                   (fStack_54 - fStack_44) * (fStack_54 - fStack_44) +
                   (local_58 - local_48) * (local_58 - local_48) <= param_3 * param_3) &&
                 (cVar1 = (**(code **)(*(long *)param_1 + 0x20))(param_1,*pfVar8,pfVar6[4]),
                 cVar1 != '\0')) {
                *(float *)(*(long *)param_2 + (long)(int)*pfVar8 * 4) = pfVar6[4];
                *pfVar8 = -NAN;
                pfVar8 = pfVar8 + 8;
                if (pfVar8 == local_78 +
                              ((ulong)(uint)(((int)fVar2 + -1) - iVar5) + lVar7) * 8 + 0xc) break;
                goto LAB_013a935d;
              }
            }
            pfVar8 = pfVar8 + 8;
          } while (pfVar8 != local_78 + ((ulong)(uint)(((int)fVar2 + -1) - iVar5) + lVar7) * 8 + 0xc
                  );
        }
        local_84 = local_84 + 1;
        pfVar6[4] = -NAN;
      }
      lVar7 = lVar7 + 1;
      pfVar6 = pfVar6 + 8;
    } while (iVar5 < (int)fVar2);
  }
  else {
    *(float *)(param_2 + 8) = fVar2;
    if (0 < (int)fVar2) goto LAB_013a925e;
LAB_013a9478:
    local_84 = 0;
  }
  if (-1 < local_6c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_78,local_6c << 5);
  }
  return local_84;
}

