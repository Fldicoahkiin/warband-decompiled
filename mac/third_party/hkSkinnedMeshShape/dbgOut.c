// hkSkinnedMeshShape::dbgOut() const  macOS 0x100732f80

void FUN_100732f80(long *param_1)

{
  uint *puVar1;
  uint uVar2;
  long *plVar3;
  long *plVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  ulong uVar15;
  undefined1 local_838 [24];
  undefined1 local_820 [24];
  undefined1 local_808 [24];
  long local_7f0;
  int local_7e8;
  int local_7e4;
  undefined1 local_7e0 [264];
  undefined1 local_6d8 [8];
  undefined1 local_6d0;
  undefined1 local_6cf;
  undefined4 local_6cc;
  undefined1 local_6c8 [24];
  undefined1 local_6b0 [20];
  char local_69c;
  long local_698;
  long *local_690;
  undefined1 local_670 [24];
  long local_658;
  int local_650;
  uint local_64c;
  long *local_648;
  uint local_640;
  undefined1 local_638 [24];
  undefined1 local_620 [24];
  undefined1 local_608 [512];
  undefined1 local_408 [784];
  int local_f8;
  int iStack_f4;
  int local_f0;
  int iStack_ec;
  uint local_e8;
  undefined1 *local_c8;
  undefined4 local_c0;
  uint local_bc;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_c8 = local_b8;
  local_bc = 0x80000080;
  local_c0 = 1;
  local_b8[0] = 0;
  iVar6 = (**(code **)(*param_1 + 0x28))();
  iVar7 = (**(code **)(*param_1 + 0x48))(param_1);
  FUN_1007f0e10(local_620,local_408,0x200);
  FUN_1008177c0(local_620,"---------------------------------------------------");
  FUN_1008121c0(0xffffffff,local_408,
                "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/GeometryUtilities/Mesh/Skin/hkSkinnedMeshShape.cpp"
                ,0x3e);
  FUN_1007f0eb0(local_620);
  FUN_10080f610(&local_c8,"Num bone sections: %d. Num parts: %d.",iVar6,iVar7);
  FUN_1007f0e10(local_638,local_408,0x200);
  FUN_100817ab0(local_638,&local_c8);
  FUN_1008121c0(0xffffffff,local_408,
                "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/GeometryUtilities/Mesh/Skin/hkSkinnedMeshShape.cpp"
               );
  FUN_1007f0eb0(local_638);
  if (0 < iVar6) {
    iVar10 = 0;
    do {
      local_648 = (long *)0x0;
      local_640 = 0xffff;
      (**(code **)(*param_1 + 0x30))(param_1,iVar10,&local_648);
      plVar4 = local_648;
      local_658 = 0;
      local_650 = 0;
      local_64c = 0x80000000;
      uVar8 = (**(code **)(*local_648 + 0x28))(local_648);
      FUN_10080f610(&local_c8,"Bone section %d. Start boneSet %d, numBoneSets %d. Num sections %d",
                    iVar10,local_640 & 0xffff,(int)local_640 >> 0x10,uVar8);
      FUN_1007f0e10(local_670,local_408,0x200);
      FUN_100817ab0(local_670,&local_c8);
      FUN_1008121c0(0xffffffff,local_408,
                    "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/GeometryUtilities/Mesh/Skin/hkSkinnedMeshShape.cpp"
                    ,0x4b);
      FUN_1007f0eb0(local_670);
      if (0 < iVar7) {
        iVar13 = 0;
        do {
          (**(code **)(*param_1 + 0x50))(param_1,iVar13,&local_f8);
          if (((local_640 & 0xffff) <= (local_e8 & 0xffff)) &&
             ((int)(local_e8 & 0xffff) < (int)(((int)local_640 >> 0x10) + (local_640 & 0xffff)))) {
            (**(code **)(*plVar4 + 0x30))(plVar4,local_e8 >> 0x10,3,local_6b0);
            FUN_10080f610(&local_c8,
                          "Part %d. BoneSet %d. Sub-mesh %d. Start vertex %d. NumVerts %d. Start Index %d. NumIndices %d."
                          ,iVar13,local_e8 & 0xffff,local_e8 >> 0x10,CONCAT44(iStack_f4,local_f8),
                          iStack_f4,local_f0,iStack_ec);
            FUN_1007f0e10(local_6c8,local_408,0x200);
            FUN_100817ab0(local_6c8,&local_c8);
            FUN_1008121c0(0xffffffff,local_408,
                          "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/GeometryUtilities/Mesh/Skin/hkSkinnedMeshShape.cpp"
                          ,0x5a);
            FUN_1007f0eb0(local_6c8);
            plVar3 = local_690;
            local_6d0 = 0;
            local_6cf = 0;
            local_6cc = 1;
            (**(code **)(*local_690 + 0x48))(local_690,local_6d8,local_408);
            FUN_10072ef00(local_7e0);
            (**(code **)(*plVar3 + 0x38))(plVar3,local_7e0);
            uVar8 = FUN_10072ef50(local_7e0,1,0);
            iVar9 = iStack_f4;
            if ((int)(local_64c & 0x3fffffff) < iStack_f4) {
              iVar12 = (local_64c & 0x3fffffff) * 2;
              if (iVar12 < iStack_f4) {
                iVar12 = iStack_f4;
              }
              FUN_1007fb270(&DAT_103b87f60,&local_658,iVar12,0x10);
            }
            local_650 = iVar9;
            local_7f0 = 0;
            local_7e8 = 0;
            local_7e4 = -0x80000000;
            iVar9 = iStack_f4 * 4;
            if (0 < iStack_f4) {
              iVar12 = iVar9;
              if (iVar9 < 0) {
                iVar12 = 0;
              }
              FUN_1007fb270(&DAT_103b87f50,&local_7f0,iVar12,4);
            }
            local_7e8 = iVar9;
            (**(code **)(*plVar3 + 0x58))(plVar3,local_408,uVar8,local_7f0);
            iVar9 = 0;
            lVar11 = 0;
            if (0 < iStack_f4) {
              do {
                uVar15 = (ulong)(int)lVar11;
                *(undefined4 *)(local_658 + lVar11 * 4) = *(undefined4 *)(local_7f0 + uVar15 * 4);
                *(undefined4 *)(local_658 + 4 + lVar11 * 4) =
                     *(undefined4 *)(local_7f0 + (uVar15 | 1) * 4);
                *(undefined4 *)(local_658 + 8 + lVar11 * 4) =
                     *(undefined4 *)(local_7f0 + (uVar15 | 2) * 4);
                *(undefined4 *)(local_658 + 0xc + lVar11 * 4) =
                     *(undefined4 *)(local_7f0 + (uVar15 | 3) * 4);
                lVar11 = lVar11 + 4;
                iVar9 = iVar9 + 1;
              } while (iVar9 < iStack_f4);
              iVar9 = 0;
              lVar11 = 8;
              if (0 < iStack_f4) {
                do {
                  FUN_10080f610((double)*(float *)(local_658 + -8 + lVar11),
                                (double)*(float *)(local_658 + -4 + lVar11),
                                (double)*(float *)(local_658 + lVar11),&local_c8,
                                "Vtx %d.\t(%f, %f, %f)",local_f8 + iVar9);
                  FUN_1007f0e10(local_808,local_608,0x200);
                  FUN_100817ab0(local_808,&local_c8);
                  FUN_1008121c0(0xffffffff,local_608,
                                "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/GeometryUtilities/Mesh/Skin/hkSkinnedMeshShape.cpp"
                                ,0x76);
                  FUN_1007f0eb0(local_808);
                  lVar11 = lVar11 + 0x10;
                  iVar9 = iVar9 + 1;
                } while (iVar9 < iStack_f4);
              }
            }
            local_7e8 = 0;
            if (-1 < local_7e4) {
              (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_7f0,local_7e4 << 2);
            }
            local_7f0 = 0;
            local_7e4 = 0x80000000;
            (**(code **)(*plVar3 + 0x78))(plVar3);
            lVar11 = local_698;
            if (local_69c == '\x02') {
              if (0 < iStack_ec) {
                iVar9 = 0;
                do {
                  FUN_10080f610(&local_c8,"Tri (%d, %d, %d).",
                                *(undefined4 *)(lVar11 + (long)(iVar9 + local_f0) * 4),
                                *(undefined4 *)(lVar11 + (long)(iVar9 + 1 + local_f0) * 4),
                                *(undefined4 *)(lVar11 + (long)(iVar9 + 2 + local_f0) * 4));
                  FUN_1007f0e10(local_838,local_408,0x200);
                  FUN_100817ab0(local_838,&local_c8);
                  FUN_1008121c0(0xffffffff,local_408,
                                "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/GeometryUtilities/Mesh/Skin/hkSkinnedMeshShape.cpp"
                                ,0x94);
                  FUN_1007f0eb0(local_838);
                  iVar9 = iVar9 + 3;
                } while (iVar9 < iStack_ec);
              }
            }
            else if ((local_69c == '\x01') && (0 < iStack_ec)) {
              iVar9 = 0;
              do {
                FUN_10080f610(&local_c8,"Tri (%d, %d, %d).",
                              (int)*(short *)(lVar11 + (long)(iVar9 + local_f0) * 2),
                              (int)*(short *)(lVar11 + (long)(iVar9 + 1 + local_f0) * 2),
                              (int)*(short *)(lVar11 + (long)(iVar9 + 2 + local_f0) * 2));
                FUN_1007f0e10(local_820,local_408,0x200);
                FUN_100817ab0(local_820,&local_c8);
                FUN_1008121c0(0xffffffff,local_408,
                              "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/GeometryUtilities/Mesh/Skin/hkSkinnedMeshShape.cpp"
                              ,0x88);
                FUN_1007f0eb0(local_820);
                iVar9 = iVar9 + 3;
              } while (iVar9 < iStack_ec);
            }
            (**(code **)(*plVar4 + 0x38))(plVar4,local_6b0);
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 != iVar7);
      }
      local_650 = 0;
      if (-1 < (int)local_64c) {
        (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_658,local_64c << 4);
      }
      plVar4 = local_648;
      local_658 = 0;
      local_64c = 0x80000000;
      if ((local_648 != (long *)0x0) && (0xffff < *(uint *)(local_648 + 1))) {
        puVar1 = (uint *)(local_648 + 1);
        do {
          uVar2 = *puVar1;
          uVar14 = uVar2 + 0xffff & 0xffff;
          cVar5 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar14,puVar1);
        } while (cVar5 == '\0');
        if (uVar14 == 0) {
          (**(code **)(*plVar4 + 0x20))(plVar4);
        }
      }
      local_648 = (long *)0x0;
      iVar10 = iVar10 + 1;
    } while (iVar10 != iVar6);
  }
  local_c0 = 0;
  if (-1 < (int)local_bc) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_c8,local_bc & 0x3fffffff);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

