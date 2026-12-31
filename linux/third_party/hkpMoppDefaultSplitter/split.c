// hkpMoppDefaultSplitter::split(hkpMoppTreeInternalNode*, hkpMoppDefaultSplitter::hkpMoppPrimitiveArray const&, hkpMoppDefaultSplitter::hkpMoppDsSide, int)  Linux 0x12d1a60

/* hkpMoppDefaultSplitter::split(hkpMoppTreeInternalNode*,
   hkpMoppDefaultSplitter::hkpMoppPrimitiveArray const&, hkpMoppDefaultSplitter::hkpMoppDsSide, int)
    */

hkpMoppBasicNode * __thiscall
hkpMoppDefaultSplitter::split
          (hkpMoppDefaultSplitter *this,hkpMoppTreeInternalNode *param_1,
          hkpMoppPrimitiveArray *param_2,int param_4,int param_5)

{
  uint *puVar1;
  hkpMoppExtent *phVar2;
  float fVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  hkpMoppBasicNode *phVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  hkpMoppSplittingPlaneDirection *phVar14;
  int iVar15;
  hkpMoppSplittingPlaneDirection *phVar16;
  long in_FS_OFFSET;
  hkpMoppExtent *local_2b8;
  undefined1 local_290 [4];
  undefined1 local_28c [4];
  float local_288;
  float local_284;
  float local_280;
  int local_278 [4];
  hkpMoppExtent local_268 [4];
  undefined1 local_264 [28];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)(param_2 + 8) == 1) {
    if ((*(char *)(*(long *)(this + 0x10) + 0x14) != '\0') && (*(int *)(this + 0x38) == 0)) {
      (**(code **)(**(long **)(this + 0x48) + 0x38))
                (*(long **)(this + 0x48),*(undefined8 *)(this + 0x58),this,0x800);
    }
    phVar7 = (hkpMoppBasicNode *)createTerminal(this,param_1,param_2);
    goto LAB_012d1f1a;
  }
  if ((*(char *)(*(long *)(this + 0x10) + 0x14) != '\0') && (*(int *)(this + 0x28) == 0)) {
    (**(code **)(**(long **)(this + 0x48) + 0x38))
              (*(long **)(this + 0x48),*(undefined8 *)(this + 0x58),this,0x800);
  }
  phVar7 = (hkpMoppBasicNode *)createNode(this);
  uVar4 = *(undefined4 *)(param_2 + 8);
  *(hkpMoppTreeInternalNode **)phVar7 = param_1;
  *(undefined4 *)(phVar7 + 0x90) = uVar4;
  if (param_1 == (hkpMoppTreeInternalNode *)0x0) {
    *(hkpMoppBasicNode **)(this + 0x58) = phVar7;
  }
  else {
    if (param_4 == 0) {
      *(hkpMoppBasicNode **)(param_1 + 0x80) = phVar7;
    }
    else {
      *(hkpMoppBasicNode **)(param_1 + 0x88) = phVar7;
    }
    *(undefined8 *)(phVar7 + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(phVar7 + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(phVar7 + 0x20) = *(undefined8 *)(param_1 + 0x20);
  }
  resortAxis(this,param_1,local_278,&local_288);
  lVar10 = *(long *)(this + 0x68);
  phVar14 = (hkpMoppSplittingPlaneDirection *)((long)local_278[0] * 0x20 + lVar10);
  if (*(float *)(phVar7 + 0x78) <= local_288 + *(float *)(phVar14 + 0x10) &&
      local_288 + *(float *)(phVar14 + 0x10) != *(float *)(phVar7 + 0x78)) {
    iVar15 = 0;
    phVar14 = (hkpMoppSplittingPlaneDirection *)0x0;
LAB_012d2068:
    while( true ) {
      lVar9 = (long)iVar15;
      iVar15 = iVar15 + 1;
      iVar6 = local_278[lVar9];
      (**(code **)(**(long **)(this + 0x50) + 0x48))
                (*(long **)(this + 0x50),lVar10 + (long)iVar6 * 0x20,iVar6,*(undefined8 *)param_2,
                 *(undefined4 *)(param_2 + 8),phVar7 + (long)iVar6 * 8 + 0x10,
                 phVar7 + (long)iVar6 * 8 + 0x10 + 4);
      if (iVar15 == 3) break;
      lVar10 = *(long *)(this + 0x68);
    }
LAB_012d1cba:
    if ((3 < *(int *)(this + 0x60)) &&
       (fVar3 = *(float *)(*(long *)(this + 0x68) + 0x70),
       !(*(float *)(phVar7 + 0x78) <= fVar3 && fVar3 != *(float *)(phVar7 + 0x78)))) {
      iVar15 = 3;
      lVar10 = 0x80;
      phVar14 = (hkpMoppSplittingPlaneDirection *)(*(long *)(this + 0x68) + 0x60);
      while( true ) {
        local_2b8 = local_268;
        (**(code **)(**(long **)(this + 0x50) + 0x40))
                  (*(long **)(this + 0x50),phVar14,iVar15,*(undefined8 *)param_2,
                   *(undefined4 *)(param_2 + 8),local_2b8,local_264);
        if (1 < *(int *)(param_2 + 8)) {
          hkAlgorithm::
          quickSortRecursive<hkpMoppCompilerPrimitive,hkAlgorithm::less<hkpMoppCompilerPrimitive>>
                    (*(undefined8 *)param_2,0,*(int *)(param_2 + 8) + -1);
        }
        iVar15 = iVar15 + 1;
        findSplittingPlanePositions(this,phVar7,phVar14,param_2,local_2b8,param_5);
        if (*(int *)(this + 0x60) <= iVar15) break;
        phVar16 = (hkpMoppSplittingPlaneDirection *)(*(long *)(this + 0x68) + lVar10);
        lVar10 = lVar10 + 0x20;
        fVar3 = *(float *)(phVar16 + 0x10);
        if (*(float *)(phVar7 + 0x78) <= fVar3 && fVar3 != *(float *)(phVar7 + 0x78)) break;
        phVar14 = phVar16;
      }
    }
    puVar11 = *(uint **)param_2;
    uVar12 = *puVar11;
    *(undefined4 *)(phVar7 + 0x30) = 0;
    *(undefined4 *)(phVar7 + 0x34) = 0xffffffff;
    *(undefined4 *)(phVar7 + 0x38) = 0;
    iVar15 = *(int *)(param_2 + 8);
    uVar13 = uVar12;
    if (0 < iVar15) {
      puVar1 = puVar11 + (ulong)(iVar15 - 1) * 5 + 5;
      do {
        uVar5 = *puVar11;
        if (uVar13 < uVar5) {
          uVar13 = uVar5;
        }
        if (uVar5 < uVar12) {
          uVar12 = uVar5;
        }
        iVar15 = (**(code **)(**(long **)(this + 0x50) + 0x58))
                           (*(long **)(this + 0x50),puVar11,(hkpMoppPrimitiveArray *)local_268);
        if (*(int *)(phVar7 + 0x30) < iVar15) {
          *(int *)(phVar7 + 0x30) = iVar15;
        }
        if (0 < iVar15) {
          lVar10 = 0;
          do {
            uVar5 = *(uint *)((hkpMoppPrimitiveArray *)local_268 + lVar10 * 4);
            if (uVar5 < *(uint *)(phVar7 + lVar10 * 4 + 0x34)) {
              *(uint *)(phVar7 + lVar10 * 4 + 0x34) = uVar5;
            }
            if (*(uint *)(phVar7 + lVar10 * 4 + 0x38) < uVar5) {
              *(uint *)(phVar7 + lVar10 * 4 + 0x38) = uVar5;
            }
            lVar10 = lVar10 + 1;
          } while ((int)lVar10 < iVar15);
        }
        puVar11 = puVar11 + 5;
      } while (puVar11 != puVar1);
      iVar15 = *(int *)(param_2 + 8);
    }
    phVar16 = *(hkpMoppSplittingPlaneDirection **)(phVar7 + 0x68);
    *(int *)(phVar7 + 0xc) = iVar15;
    *(uint *)(phVar7 + 0x28) = uVar12;
    *(uint *)(phVar7 + 0x2c) = uVar13;
    if (phVar16 != phVar14) {
      (**(code **)(**(long **)(this + 0x50) + 0x40))
                (*(long **)(this + 0x50),phVar16,*(undefined4 *)(phVar16 + 0x14),
                 *(undefined8 *)param_2,*(undefined4 *)(param_2 + 8),local_290,local_28c);
    }
    groupPrimitives(this,param_2,phVar7,param_5,(hkpMoppPrimitiveArray *)local_278,
                    (hkpMoppPrimitiveArray *)local_268);
    uVar8 = split(this,phVar7,(hkpMoppPrimitiveArray *)local_268,1,param_5 + 1);
    *(undefined8 *)(phVar7 + 0x88) = uVar8;
    lVar10 = split(this,phVar7,local_278,0,param_5 + 1);
    *(long *)(phVar7 + 0x80) = lVar10;
    if ((*(long *)(phVar7 + 0x88) != 0) && (lVar10 != 0)) goto LAB_012d1f1a;
  }
  else {
    phVar2 = (hkpMoppExtent *)(phVar7 + (long)local_278[0] * 8 + 0x10);
    (**(code **)(**(long **)(this + 0x50) + 0x40))
              (*(long **)(this + 0x50),phVar14,local_278[0],*(undefined8 *)param_2,
               *(undefined4 *)(param_2 + 8),phVar2,phVar2 + 4);
    if (1 < *(int *)(param_2 + 8)) {
      hkAlgorithm::
      quickSortRecursive<hkpMoppCompilerPrimitive,hkAlgorithm::less<hkpMoppCompilerPrimitive>>
                (*(undefined8 *)param_2,0,*(int *)(param_2 + 8) + -1);
    }
    findSplittingPlanePositions(this,phVar7,phVar14,param_2,phVar2,param_5);
    if (*(long *)(phVar7 + 0x68) != 0) {
      lVar10 = *(long *)(this + 0x68);
      phVar16 = (hkpMoppSplittingPlaneDirection *)((long)local_278[1] * 0x20 + lVar10);
      if (*(float *)(phVar7 + 0x78) <= local_284 + *(float *)(phVar16 + 0x10) &&
          local_284 + *(float *)(phVar16 + 0x10) != *(float *)(phVar7 + 0x78)) {
        iVar15 = 1;
        goto LAB_012d2068;
      }
      phVar2 = (hkpMoppExtent *)(phVar7 + (long)local_278[1] * 8 + 0x10);
      (**(code **)(**(long **)(this + 0x50) + 0x40))
                (*(long **)(this + 0x50),phVar16,local_278[1],*(undefined8 *)param_2,
                 *(undefined4 *)(param_2 + 8),phVar2,phVar2 + 4);
      if (1 < *(int *)(param_2 + 8)) {
        hkAlgorithm::
        quickSortRecursive<hkpMoppCompilerPrimitive,hkAlgorithm::less<hkpMoppCompilerPrimitive>>
                  (*(undefined8 *)param_2,0,*(int *)(param_2 + 8) + -1);
      }
      findSplittingPlanePositions(this,phVar7,phVar16,param_2,phVar2,param_5);
      if (*(long *)(phVar7 + 0x68) == 0) goto LAB_012d1fda;
      lVar10 = *(long *)(this + 0x68);
      phVar14 = (hkpMoppSplittingPlaneDirection *)((long)local_278[2] * 0x20 + lVar10);
      if (*(float *)(phVar7 + 0x78) <= local_280 + *(float *)(phVar14 + 0x10) &&
          local_280 + *(float *)(phVar14 + 0x10) != *(float *)(phVar7 + 0x78)) {
        iVar15 = 2;
        phVar14 = phVar16;
        goto LAB_012d2068;
      }
      phVar2 = (hkpMoppExtent *)(phVar7 + (long)local_278[2] * 8 + 0x10);
      (**(code **)(**(long **)(this + 0x50) + 0x40))
                (*(long **)(this + 0x50),phVar14,local_278[2],*(undefined8 *)param_2,
                 *(undefined4 *)(param_2 + 8),phVar2,phVar2 + 4);
      if (1 < *(int *)(param_2 + 8)) {
        hkAlgorithm::
        quickSortRecursive<hkpMoppCompilerPrimitive,hkAlgorithm::less<hkpMoppCompilerPrimitive>>
                  (*(undefined8 *)param_2,0,*(int *)(param_2 + 8) + -1);
      }
      findSplittingPlanePositions(this,phVar7,phVar14,param_2,phVar2,param_5);
      if (*(long *)(phVar7 + 0x68) == 0) goto LAB_012d1fda;
      goto LAB_012d1cba;
    }
LAB_012d1fda:
    hkErrStream::hkErrStream((hkErrStream *)local_268,local_248,0x200);
    hkOstream::operator<<((hkOstream *)local_268,"Could not find splitting plane for child");
    hkErrorFwd::messageWarning
              (-0x5445dcbc,local_248,"Collide/Mopp/Builder/Splitter/hkpMoppDefaultSplitter.cpp",
               0x305);
    hkErrStream::~hkErrStream((hkErrStream *)local_268);
  }
  *(undefined8 *)phVar7 = *(undefined8 *)(this + 0x20);
  *(int *)(this + 0x28) = *(int *)(this + 0x28) + 1;
  *(hkpMoppBasicNode **)(this + 0x20) = phVar7;
  phVar7 = (hkpMoppBasicNode *)0x0;
LAB_012d1f1a:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return phVar7;
}

