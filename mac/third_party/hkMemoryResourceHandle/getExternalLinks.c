// hkMemoryResourceHandle::getExternalLinks(hkArray<hkResourceHandle::Link, hkContainerHeapAllocator>&)  macOS 0x10084f960

void FUN_10084f960(long param_1,long *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  char *pcVar10;
  long lVar11;
  ulong uVar12;
  undefined1 local_478 [24];
  undefined8 local_460;
  undefined8 local_458;
  undefined1 local_450 [24];
  undefined1 local_438 [512];
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined4 *)(param_2 + 1) = 0;
  iVar3 = *(int *)(param_1 + 0x28);
  uVar8 = *(uint *)((long)param_2 + 0xc) & 0x3fffffff;
  if ((int)uVar8 < iVar3) {
    iVar2 = uVar8 * 2;
    if (iVar2 < iVar3) {
      iVar2 = iVar3;
    }
    FUN_1007fb270(&DAT_103b87f60,param_2,iVar2);
    iVar3 = *(int *)(param_1 + 0x28);
  }
  if (0 < iVar3) {
    lVar7 = 0;
    do {
      lVar9 = param_2[1];
      *(int *)(param_2 + 1) = (int)lVar9 + 1;
      lVar1 = *param_2;
      lVar11 = *(long *)(param_1 + 0x10);
      pcVar10 = (char *)(*(ulong *)(*(long *)(param_1 + 0x20) + lVar7 * 0x10) & 0xfffffffffffffffe);
      uVar4 = FUN_1007f30a0(param_1 + 0x10);
      while( true ) {
        pcVar5 = _strchr(pcVar10,0x2e);
        if (pcVar5 == (char *)0x0) break;
        uVar12 = (long)pcVar5 - (long)pcVar10;
        FUN_10080c4b0(local_238,pcVar10,uVar12 & 0xffffffff);
        local_238[(int)uVar12] = 0;
        pcVar10 = pcVar10 + ((long)((uVar12 << 0x20) + 0x100000000) >> 0x20);
        lVar6 = FUN_10080e550(uVar4,local_238);
        if (lVar6 == 0) goto LAB_10084fba0;
        if (*(char *)(lVar6 + 0x18) != '\x19') {
          FUN_1007f0e10(local_450,local_438,0x200);
          uVar4 = FUN_1008177c0(local_450,"Member is not of type struct : ");
          FUN_1008177c0(uVar4,local_238);
          FUN_1008121e0(0xf032edfe,local_438,
                        "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Serialize/ResourceDatabase/hkResourceHandle.cpp"
                        ,0x80);
          FUN_1007f0eb0(local_450);
          goto LAB_10084fba0;
        }
        uVar4 = FUN_1007fcdc0(lVar6);
        lVar11 = lVar11 + (ulong)*(ushort *)(lVar6 + 0x1e);
      }
      lVar6 = FUN_10080e550(uVar4,pcVar10);
      if (lVar6 == 0) {
LAB_10084fba0:
        *(int *)(param_2 + 1) = (int)param_2[1] + -1;
        FUN_1007f0e10(local_478,local_438,0x200);
        uVar4 = FUN_1008177c0(local_478,"Cannot find member : ");
        FUN_1008177c0(uVar4,pcVar10);
        FUN_1008121e0(0xf032edf1,local_438,
                      "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Serialize/ResourceDatabase/hkResourceHandle.cpp"
                      ,0x92);
        FUN_1007f0eb0(local_478);
      }
      else {
        lVar9 = (long)(int)lVar9 * 0x20;
        *(char **)(lVar1 + lVar9) = pcVar10;
        FUN_1007f3190(&local_460,lVar11,lVar6);
        *(undefined8 *)(lVar1 + 0x18 + lVar9) = local_458;
        *(undefined8 *)(lVar1 + 0x10 + lVar9) = local_460;
        *(ulong *)(lVar1 + 8 + lVar9) =
             *(ulong *)(*(long *)(param_1 + 0x20) + 8 + lVar7 * 0x10) & 0xfffffffffffffffe;
      }
      lVar7 = lVar7 + 1;
    } while ((int)lVar7 < *(int *)(param_1 + 0x28));
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

