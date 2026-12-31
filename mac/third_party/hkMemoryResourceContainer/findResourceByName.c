// hkMemoryResourceContainer::findResourceByName(char const*, hkClass const*, hkResourceHandle const*) const  macOS 0x100850380

long * FUN_100850380(long param_1,char *param_2,long param_3,long param_4)

{
  long *plVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  long *local_260;
  undefined1 local_250 [24];
  undefined1 *local_238;
  undefined4 local_230;
  uint local_22c;
  undefined1 local_228 [496];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar10 = 0;
  if (param_4 != 0) {
    uVar8 = 0;
    do {
      if (*(int *)(param_1 + 0x28) <= (int)uVar8) {
        uVar10 = uVar8 & 0xffffffff;
        break;
      }
      uVar10 = uVar8 + 1;
      lVar11 = uVar8 * 8;
      uVar8 = uVar10;
    } while (*(long *)(*(long *)(param_1 + 0x20) + lVar11) != param_4);
  }
  local_260 = (long *)0x0;
  iVar3 = (int)uVar10;
  if (iVar3 < *(int *)(param_1 + 0x28)) {
    if (param_2 == (char *)0x0) {
      if (param_3 == 0) {
        local_260 = *(long **)(*(long *)(param_1 + 0x20) + (long)iVar3 * 8);
      }
      else {
        lVar11 = (long)iVar3 << 3;
        local_260 = (long *)0x0;
        do {
          plVar1 = *(long **)(*(long *)(param_1 + 0x20) + lVar11);
          lVar5 = (**(code **)(*plVar1 + 0x48))(plVar1);
          if (lVar5 == param_3) {
            local_260 = plVar1;
            break;
          }
          cVar2 = FUN_10080e290(param_3,lVar5);
          if (cVar2 != '\0') {
            local_260 = plVar1;
            break;
          }
          lVar11 = lVar11 + 8;
          uVar9 = (int)uVar10 + 1;
          uVar10 = (ulong)uVar9;
        } while ((int)uVar9 < *(int *)(param_1 + 0x28));
      }
    }
    else {
      lVar11 = (long)iVar3 << 3;
      local_260 = (long *)0x0;
      do {
        plVar1 = *(long **)(*(long *)(param_1 + 0x20) + lVar11);
        local_238 = local_228;
        local_22c = 0x80000080;
        local_230 = 1;
        local_228[0] = 0;
        pcVar4 = (char *)(**(code **)(*plVar1 + 0x30))(plVar1,&local_238);
        iVar3 = _strcmp(param_2,pcVar4);
        local_230 = 0;
        if (-1 < (int)local_22c) {
          (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_238,local_22c & 0x3fffffff);
        }
        if (iVar3 == 0) {
          local_260 = plVar1;
          if (((param_3 != 0) && (lVar11 = (**(code **)(*plVar1 + 0x48))(plVar1), lVar11 != param_3)
              ) && (cVar2 = FUN_10080e290(param_3,lVar11), cVar2 == '\0')) {
            FUN_1007f0e10(local_250,&local_238,0x200);
            uVar6 = FUN_1008177c0(local_250,"Class mismatch, cannot resolve link: ");
            uVar7 = FUN_10080e230(param_3);
            uVar6 = FUN_1008177c0(uVar6,uVar7);
            uVar6 = FUN_1008177c0(uVar6," != ");
            uVar7 = FUN_10080e230(lVar11);
            FUN_1008177c0(uVar6,uVar7);
            FUN_1008121e0(0xf034ed22,&local_238,
                          "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Serialize/ResourceDatabase/hkResourceHandle.cpp"
                          ,0x13d);
            FUN_1007f0eb0(local_250);
            local_260 = (long *)0x0;
          }
          break;
        }
        lVar11 = lVar11 + 8;
        uVar9 = (int)uVar10 + 1;
        uVar10 = (ulong)uVar9;
      } while ((int)uVar9 < *(int *)(param_1 + 0x28));
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return local_260;
}

