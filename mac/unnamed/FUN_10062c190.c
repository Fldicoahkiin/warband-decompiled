// FUN_10062c190  macOS 0x10062c190

void FUN_10062c190(long *param_1,long *param_2)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  undefined8 uVar5;
  char **ppcVar6;
  long lVar7;
  char *pcVar8;
  long lVar9;
  long lVar10;
  long local_78;
  int local_70;
  int iStack_6c;
  char *local_68;
  char *apcStack_60 [5];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  apcStack_60[3] = (char *)0x0;
  local_68 = "hkAabbUint32";
  apcStack_60[0] = "hkpCollidableBoundingVolumeData";
  apcStack_60[1] = "hkpCollidable";
  apcStack_60[2] = "hkdBreakableShapeConnection";
  local_78 = 0;
  local_70 = 0;
  iStack_6c = 0x80000000;
  if ((0 < (int)param_1[1]) &&
     (FUN_1007fb270(&DAT_103b87f60,&local_78,(int)param_1[1],0x10), 0 < (int)param_1[1])) {
    lVar7 = 0;
    do {
      lVar4 = *param_1;
      lVar9 = lVar7 * 0x10;
      lVar1 = *(long *)(lVar4 + 8 + lVar9);
      ppcVar6 = apcStack_60;
      lVar10 = 0;
      pcVar8 = "hkAabbUint32";
      if (lVar1 == 0) {
        do {
          pcVar8 = *ppcVar6;
          ppcVar6 = ppcVar6 + 1;
        } while (pcVar8 != (char *)0x0);
      }
      else {
        do {
          lVar4 = lVar1;
          do {
            pcVar3 = (char *)FUN_10080e230(lVar4);
            iVar2 = _strcmp(pcVar3,pcVar8);
            if (iVar2 == 0) {
              (**(code **)(*param_2 + 0x40))(param_2,*(undefined8 *)(*param_1 + lVar9),0,0);
              goto LAB_10062c31a;
            }
            lVar4 = FUN_10080e270(lVar4);
          } while (lVar4 != 0);
          pcVar8 = apcStack_60[lVar10];
          lVar10 = lVar10 + 1;
        } while (pcVar8 != (char *)0x0);
        lVar4 = *param_1;
      }
      uVar5 = *(undefined8 *)(lVar4 + lVar9);
      *(undefined8 *)(local_78 + 8 + (long)local_70 * 0x10) = *(undefined8 *)(lVar4 + 8 + lVar9);
      *(undefined8 *)(local_78 + (long)local_70 * 0x10) = uVar5;
      local_70 = local_70 + 1;
LAB_10062c31a:
      lVar7 = lVar7 + 1;
    } while ((int)lVar7 < (int)param_1[1]);
  }
  lVar7 = *param_1;
  *param_1 = local_78;
  *(int *)(param_1 + 1) = local_70;
  iVar2 = *(int *)((long)param_1 + 0xc);
  *(int *)((long)param_1 + 0xc) = iStack_6c;
  local_70 = 0;
  local_78 = lVar7;
  iStack_6c = iVar2;
  if (-1 < iVar2) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,lVar7,iVar2 << 4);
  }
  uVar5 = thunk_FUN_10024a810(DAT_103968640,"Havok-6.1.0-r1");
  FUN_1001904c0(param_1,param_2,&PTR_DAT_101208798,uVar5);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

