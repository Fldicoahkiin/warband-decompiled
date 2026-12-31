// FUN_100433a10  macOS 0x100433a10

void FUN_100433a10(undefined8 param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  undefined8 extraout_RDX;
  int iVar6;
  long local_70;
  long local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_40,param_1,"motion");
  iVar6 = 0;
  plVar4 = (long *)FUN_1007f3250(local_40,0);
  iVar5 = *(int *)(DAT_1013a6f00 + 0x18);
  if (0 < iVar5) {
    lVar1 = *plVar4;
    lVar2 = *(long *)(DAT_1013a6f00 + 0x10);
    plVar4 = (long *)(lVar2 + 8);
    do {
      if (plVar4[-1] == lVar1) {
        lVar3 = *plVar4;
        iVar5 = iVar5 + -1;
        *(int *)(DAT_1013a6f00 + 0x18) = iVar5;
        if (iVar5 != iVar6) {
          plVar4[-1] = *(long *)(lVar2 + (long)iVar5 * 0x10);
          *plVar4 = *(long *)(lVar2 + 8 + (long)iVar5 * 0x10);
        }
        if (lVar3 == 0) {
          return;
        }
        FUN_1007f31a0(local_50,param_2,"motion");
        local_60 = FUN_1007f33c0(local_50);
        FUN_1007f33c0(local_50);
        local_70 = lVar1;
        local_68 = lVar3;
        local_58 = extraout_RDX;
        FUN_1004334c0(&local_70,&local_60,param_3);
        (**(code **)(*param_3 + 0x40))(param_3,lVar1,0,0);
        return;
      }
      plVar4 = plVar4 + 2;
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar5);
  }
  return;
}

