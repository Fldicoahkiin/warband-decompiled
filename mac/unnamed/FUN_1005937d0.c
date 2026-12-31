// FUN_1005937d0  macOS 0x1005937d0

undefined8 FUN_1005937d0(long *param_1,long *param_2)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  uVar2 = thunk_FUN_10024a810(DAT_103968640,"Havok-4.0.0-b1");
  iVar1 = FUN_1001904c0(param_1,param_2,&PTR_DAT_10119a260,uVar2);
  uVar2 = 1;
  if ((iVar1 == 0) && (uVar2 = 0, 0 < (int)param_1[1])) {
    lVar7 = 0;
    do {
      pcVar3 = (char *)FUN_10080e230(*(undefined8 *)(*param_1 + 8 + lVar7 * 0x10));
      iVar1 = _strcmp(pcVar3,"hkRootLevelContainer");
      if (iVar1 == 0) {
        FUN_1007f31a0(local_40,lVar7 * 0x10 + *param_1,"namedVariants");
        uVar2 = FUN_1007f3370(local_40);
        uVar2 = FUN_1007fcca0(uVar2);
        iVar1 = FUN_10080e760(uVar2);
        plVar4 = (long *)FUN_1007f3340(local_40,0);
        if (0 < (int)plVar4[1]) {
          iVar10 = 0;
          do {
            lVar8 = (long)(iVar10 * iVar1) + *plVar4;
            FUN_1007f31e0(local_50,lVar8,uVar2,"variant");
            FUN_1007f31e0(local_60,lVar8,uVar2,"className");
            plVar5 = (long *)FUN_1007f3360(local_50,0);
            plVar6 = (long *)FUN_1007f3260(local_60,0);
            if ((*plVar6 == 0) && (plVar5[1] == 0)) {
              lVar8 = 0;
              if (0 < (int)param_1[1]) {
                plVar6 = (long *)(*param_1 + 8);
                iVar9 = 0;
                do {
                  if (plVar6[-1] == *plVar5) {
                    lVar8 = *plVar6;
                    break;
                  }
                  plVar6 = plVar6 + 2;
                  iVar9 = iVar9 + 1;
                  lVar8 = 0;
                } while (iVar9 < (int)param_1[1]);
              }
              plVar5[1] = lVar8;
              (**(code **)(*param_2 + 0x38))(param_2,lVar8,plVar5 + 1);
            }
            iVar10 = iVar10 + 1;
          } while (iVar10 < (int)plVar4[1]);
        }
      }
      lVar7 = lVar7 + 1;
      uVar2 = 0;
    } while ((int)lVar7 < (int)param_1[1]);
  }
  return uVar2;
}

