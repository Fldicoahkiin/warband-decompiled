// hkXmlPackfileUpdateTracker::retrackVariantAndHomogeneousClasses(void*, hkClass const&, hkPointerMap<void const*, hkClass const*, hkContainerHeapAllocator> const&, int)  macOS 0x1005a4770

void FUN_1005a4770(long *param_1,long param_2,undefined8 param_3,ulonglong param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  int iVar10;
  long lVar11;
  int local_2cc;
  undefined1 local_2a0 [16];
  undefined1 local_290 [16];
  undefined1 local_280 [16];
  undefined1 local_270 [16];
  undefined1 local_260 [16];
  undefined1 local_250 [24];
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar1 = FUN_10080e440(param_3);
  if (0 < iVar1) {
    iVar1 = 0;
    do {
      lVar4 = FUN_10080e460(param_3,iVar1);
      if ((*(byte *)(lVar4 + 0x1d) & 4) == 0) {
        switch(*(undefined1 *)(lVar4 + 0x18)) {
        case 0x16:
        case 0x1a:
          lVar11 = param_2;
          iVar3 = param_5;
          if (*(char *)(lVar4 + 0x19) == '\x19') {
            for (; 0 < iVar3; iVar3 = iVar3 + -1) {
              FUN_1007f3190(local_280,lVar11);
              puVar5 = (undefined8 *)FUN_1007f3340(local_280,0);
              uVar8 = *puVar5;
              uVar6 = FUN_1007fcca0(lVar4);
              FUN_1005a4770(param_1,uVar8,uVar6,param_4,*(undefined4 *)(puVar5 + 1));
              iVar10 = FUN_10080e760(param_3);
              lVar11 = lVar11 + iVar10;
            }
          }
          else if (*(char *)(lVar4 + 0x19) == '\x1c') {
            for (; 0 < iVar3; iVar3 = iVar3 + -1) {
              FUN_1007f3190(local_270,lVar11);
              plVar9 = (long *)FUN_1007f3340(local_270,0);
              iVar10 = (int)plVar9[1];
              if (0 < iVar10) {
                plVar9 = (long *)(*plVar9 + 8);
                do {
                  if ((plVar9[-1] != 0) && (*plVar9 == 0)) {
                    lVar4 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                            ::getWithDefault(param_4,plVar9[-1]);
                    *plVar9 = lVar4;
                    if (lVar4 == 0) {
                      FUN_1007f0e10(local_250,local_238,0x200);
                      uVar8 = FUN_1008177c0(local_250,
                                            "Can not find class pointer for an object at 0x");
                      uVar8 = FUN_100817700(uVar8,plVar9[-1]);
                      uVar8 = FUN_1008177c0(uVar8,".\n");
                      FUN_1008177c0(uVar8,
                                    "You will have to set manually corresponding class pointer in the variant. Otherwise you have to store metadata in the packfile."
                                   );
                      FUN_1008121e0(0x67fde46,local_238,
                                    "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Compat/Deprecated/Packfile/Xml/hkXmlPackfileReader.cpp"
                                    ,0x15d);
                      FUN_1007f0eb0(local_250);
                    }
                    else {
                      (**(code **)(*param_1 + 0x38))(param_1,lVar4,plVar9);
                    }
                  }
                  plVar9 = plVar9 + 2;
                  iVar10 = iVar10 + -1;
                } while (iVar10 != 0);
              }
              iVar10 = FUN_10080e760(param_3);
              lVar11 = lVar11 + iVar10;
            }
          }
          break;
        case 0x19:
          iVar10 = FUN_1007fcc90(lVar4);
          uVar2 = 1;
          lVar11 = param_2;
          iVar3 = param_5;
          if (iVar10 != 0) {
            uVar2 = FUN_1007fcc90(lVar4);
          }
          for (; 0 < iVar3; iVar3 = iVar3 + -1) {
            FUN_1007f3190(local_2a0,lVar11,lVar4);
            uVar8 = FUN_1007f3230(local_2a0);
            uVar6 = FUN_1007fcca0(lVar4);
            FUN_1005a4770(param_1,uVar8,uVar6,param_4,uVar2);
            iVar10 = FUN_10080e760(param_3);
            lVar11 = lVar11 + iVar10;
          }
          break;
        case 0x1b:
          lVar11 = param_2;
          iVar3 = param_5;
          while (0 < iVar3) {
            iVar3 = iVar3 + -1;
            FUN_1007f3190(local_290,lVar11,lVar4);
            plVar9 = (long *)FUN_1007f3350(local_290,0);
            if (*plVar9 != 0) {
              (**(code **)(*param_1 + 0x38))(param_1,*plVar9,plVar9);
              FUN_1005a4770(param_1,plVar9[1],*plVar9,param_4,(int)plVar9[2]);
            }
            iVar10 = FUN_10080e760(param_3);
            lVar11 = lVar11 + iVar10;
          }
          break;
        case 0x1c:
          iVar3 = FUN_1007fcc90(lVar4);
          local_2cc = 1;
          if (iVar3 != 0) {
            local_2cc = FUN_1007fcc90(lVar4);
          }
          if (0 < param_5) {
            lVar11 = param_2;
            iVar3 = param_5;
            if (local_2cc < 1) {
              do {
                iVar3 = iVar3 + -1;
                FUN_1007f3190(local_260,lVar11,lVar4);
                FUN_1007f3230(local_260);
                iVar10 = FUN_10080e760(param_3);
                lVar11 = lVar11 + iVar10;
              } while (0 < iVar3);
            }
            else {
              do {
                iVar3 = iVar3 + -1;
                FUN_1007f3190(local_260,lVar11,lVar4);
                lVar7 = FUN_1007f3230(local_260);
                plVar9 = (long *)(lVar7 + 8);
                iVar10 = local_2cc;
                do {
                  if ((plVar9[-1] != 0) && (*plVar9 == 0)) {
                    lVar7 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                            ::getWithDefault(param_4,plVar9[-1]);
                    *plVar9 = lVar7;
                    if (lVar7 == 0) {
                      FUN_1007f0e10(local_250,local_238,0x200);
                      uVar8 = FUN_1008177c0(local_250,
                                            "Can not find class pointer for an object at 0x");
                      uVar8 = FUN_100817700(uVar8,plVar9[-1]);
                      uVar8 = FUN_1008177c0(uVar8,".\n");
                      FUN_1008177c0(uVar8,
                                    "You will have to set manually corresponding class pointer in the variant. Otherwise you have to store metadata in the packfile."
                                   );
                      FUN_1008121e0(0x67fde46,local_238,
                                    "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Compat/Deprecated/Packfile/Xml/hkXmlPackfileReader.cpp"
                                    ,0x15d);
                      FUN_1007f0eb0(local_250);
                    }
                    else {
                      (**(code **)(*param_1 + 0x38))(param_1,lVar7,plVar9);
                    }
                  }
                  plVar9 = plVar9 + 2;
                  iVar10 = iVar10 + -1;
                } while (iVar10 != 0);
                iVar10 = FUN_10080e760(param_3);
                lVar11 = lVar11 + iVar10;
              } while (0 < iVar3);
            }
          }
        }
      }
      iVar1 = iVar1 + 1;
      iVar3 = FUN_10080e440(param_3);
    } while (iVar1 < iVar3);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

