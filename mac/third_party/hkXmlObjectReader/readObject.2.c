// hkXmlObjectReader::readObject(hkStreamReader*, hkArray<char, hkContainerHeapAllocator>&, hkClass const&, hkRelocationInfo&)  macOS 0x10084b470

ulong FUN_10084b470(long param_1,undefined8 param_2,long *param_3,undefined8 param_4,long param_5)

{
  long lVar1;
  code *pcVar2;
  long *plVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  uint uVar8;
  long *plVar9;
  uint uVar10;
  undefined1 local_260 [24];
  long *local_248;
  long *local_240;
  undefined1 local_238 [512];
  long local_38;
  
  plVar9 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_248 = param_3;
  iVar4 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                    (*(long **)(param_1 + 0x10),&local_240,param_2);
  plVar3 = local_240;
  uVar7 = 1;
  if (iVar4 != 0) goto LAB_10084b6cf;
  iVar4 = *(int *)((long)local_240 + 0xc);
  if (iVar4 == 1) {
    if (local_240 == (long *)0x0) {
LAB_10084b660:
      FUN_1007f0e10(local_260,local_238,0x200);
      FUN_1008177c0(local_260,"Unknown element type returned from XML parser.");
      iVar4 = FUN_100812210(0x6a858ec3,local_238,
                            "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Serialize/Serialize/Xml/hkXmlObjectReader.cpp"
                            ,0x424);
      if (iVar4 != 0) {
        pcVar2 = (code *)swi(3);
        uVar7 = (*pcVar2)();
        return uVar7;
      }
      FUN_1007f0eb0(local_260);
LAB_10084b6b1:
      uVar7 = 1;
    }
    else {
      uVar7 = 1;
      if ((char *)(local_240[2] & 0xfffffffffffffffeU) != (char *)0x0) {
        iVar4 = _strcmp((char *)(local_240[2] & 0xfffffffffffffffeU),"hkobject");
        if (iVar4 == 0) {
          iVar5 = FUN_10080e760(param_4);
          iVar4 = (int)param_3[1];
          uVar10 = iVar5 + 0xf + iVar4 & 0xfffffff0;
          uVar8 = *(uint *)((long)param_3 + 0xc) & 0x3fffffff;
          iVar5 = iVar4;
          if ((int)uVar8 < (int)uVar10) {
            uVar8 = uVar8 * 2;
            if ((int)uVar8 < (int)uVar10) {
              uVar8 = uVar10;
            }
            FUN_1007fb270(&DAT_103b87f60,param_3,uVar8,1);
            iVar5 = (int)param_3[1];
          }
          if (0 < (int)(uVar10 - iVar5)) {
            _memset((void *)((long)iVar5 + *param_3),0,(ulong)((uVar10 - 1) - iVar5) + 1);
          }
          *(uint *)(param_3 + 1) = uVar10;
          *(int *)(local_248 + 1) = iVar4;
          iVar5 = FUN_10080e760(param_4);
          *(uint *)(local_248 + 1) = iVar5 + 0xf + (int)local_248[1] & 0xfffffff0;
          uVar6 = FUN_10080e230(param_4);
          uVar8 = *(uint *)(param_5 + 0x28);
          if (uVar8 == (*(uint *)(param_5 + 0x2c) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,param_5 + 0x20,0x10);
            uVar8 = *(uint *)(param_5 + 0x28);
          }
          lVar1 = *(long *)(param_5 + 0x20);
          *(int *)(lVar1 + (long)(int)uVar8 * 0x10) = iVar4;
          *(undefined8 *)(lVar1 + 8 + (long)(int)uVar8 * 0x10) = uVar6;
          *(int *)(param_5 + 0x28) = *(int *)(param_5 + 0x28) + 1;
          uVar8 = FUN_10084b700(param_4,iVar4,&local_248,plVar3,*(undefined8 *)(param_1 + 0x10),
                                param_2,param_5,*(undefined8 *)(param_1 + 0x18));
          uVar7 = (ulong)uVar8;
        }
      }
    }
  }
  else {
    if ((iVar4 == 3) && (local_240 != (long *)0x0)) {
      FUN_1008637b0(local_240,0);
      goto LAB_10084b6b1;
    }
    if ((iVar4 != 2) || (uVar7 = 1, local_240 == (long *)0x0)) goto LAB_10084b660;
  }
  if (local_240 != (long *)0x0) {
    (**(code **)(*local_240 + 8))();
  }
  plVar9 = (long *)PTR____stack_chk_guard_100c10798;
LAB_10084b6cf:
  if (*plVar9 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar7;
}

