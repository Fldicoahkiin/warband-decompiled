// hkpMoppDefaultAssembler::assembleNonTerminalCommand(hkpMoppTreeNode*, hkpMoppAssemblerNodeInfo const&, hkpMoppAssemblerNodeInfo&, hkpMoppAssemblerRescaleCommand&)  macOS 0x100781370

int FUN_100781370(long param_1,long *param_2,long param_3,long param_4,char *param_5)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined4 local_38;
  undefined4 local_34;
  
  if (param_2 != (long *)0x0) {
    plVar5 = param_2;
    do {
      if (*(char *)((long)plVar5 + 0x3d) != '\0') break;
      *(undefined1 *)((long)plVar5 + 0x3d) = 1;
      plVar5 = (long *)*plVar5;
    } while (plVar5 != (long *)0x0);
  }
  iVar2 = *(int *)(*(long *)(param_1 + 0x20) + 0x10);
  pfVar4 = (float *)param_2[0xd];
  if (*pfVar4 <= 0.1) {
    uVar6 = 2;
    if (0.1 < pfVar4[1]) {
      uVar6 = 3;
      if (pfVar4[2] <= 0.1) {
        uVar6 = 1;
        if (pfVar4[2] < -0.1) {
          uVar6 = 4;
        }
      }
    }
  }
  else if (pfVar4[2] <= 0.1) {
    fVar1 = pfVar4[1];
    if (-0.1 <= pfVar4[2]) {
      uVar6 = 7;
      if ((fVar1 <= 0.1) && (uVar6 = 0, fVar1 < -0.1)) {
        uVar6 = 8;
      }
    }
    else {
      uVar6 = 10;
      if ((fVar1 <= 0.1) && (uVar6 = 6, fVar1 < -0.1)) {
        uVar6 = 0xc;
      }
    }
  }
  else {
    uVar6 = 9;
    if (pfVar4[1] <= 0.1) {
      uVar6 = 5;
      if (pfVar4[1] < -0.1) {
        uVar6 = 0xb;
      }
    }
  }
  FUN_100780940(param_1,param_2,param_4,&local_34,&local_38);
  FUN_100782e70(param_1,local_38,local_34,uVar6,*(undefined4 *)(param_2[0x10] + 0x60),
                *(undefined4 *)(param_2[0x11] + 0x60));
  if (*(int *)(param_4 + 0x34) != *(int *)(param_3 + 0x34)) {
    FUN_100782a60(param_1);
  }
  if (*param_2 == 0) {
    if ((*(int *)(param_4 + 0x44) != 0) || (iVar3 = *(int *)(param_4 + 0x40), iVar3 == 0))
    goto LAB_10078152c;
  }
  else {
    if ((*(int *)(param_4 + 0x44) != 0) || (*(int *)(param_3 + 0x44) == 0)) goto LAB_10078152c;
    iVar3 = *(int *)(param_4 + 0x40);
  }
  FUN_100782730(param_1,0,iVar3);
LAB_10078152c:
  FUN_100782c00(param_1,param_2,param_4);
  if (*param_5 != '\0') {
    FUN_100782990(param_1,param_5);
  }
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x10);
  *(undefined1 *)((long)param_2 + 0x3c) = 1;
  return *(int *)(*(long *)(param_1 + 0x20) + 0x10) - iVar2;
}

