// rglRenderer::restore_PostFX_Pipeline(rglRender_context*, _D3DMULTISAMPLE_TYPE&)  Windows 0x4300c0

void __thiscall FUN_004300c0(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  int local_18;
  uint local_c;
  int local_8;
  undefined4 local_4;
  
  piVar2 = param_2;
  iVar5 = *(int *)(param_1 + 0x18af98);
  if (DAT_008613dd == '\0') {
    bVar8 = SBORROW4(iVar5,2);
    iVar1 = iVar5 + -2;
  }
  else {
    bVar8 = SBORROW4(iVar5,3);
    iVar1 = iVar5 + -3;
  }
  bVar8 = bVar8 == iVar1 < 0;
  if (bVar8) {
    *(int *)(param_1 + 0x18af98) = iVar5 + -1;
  }
  *(int *)(param_1 + 0x18af98) = *(int *)(param_1 + 0x18af98) + -1;
  *(undefined4 *)(param_1 + 0x18bab8) = 0x10;
  local_18 = param_2[0x14];
  iVar5 = param_2[0x15];
  FUN_00432cd0();
  if (DAT_0085f0b0 == iVar5) {
    if (DAT_0085f0ac != local_18) goto LAB_00430130;
  }
  else {
LAB_00430130:
    FUN_0043e2f0(0);
    DAT_0085f0ac = local_18;
    DAT_0085f0b0 = iVar5;
  }
  if ((DAT_008b8042 == '\0') && (DAT_008b8043 == '\0')) {
    param_2[8] = 0;
    param_2[10] = 0;
    goto LAB_0043054e;
  }
  if (*(char *)((int)param_2 + 0x1f5) != '\0') {
    local_18 = param_2[0x1a];
    iVar5 = param_2[0x1b];
  }
  param_2 = (int *)iVar5;
  cVar4 = (-(DAT_008b8043 != '\0') & 0x5cU) + 0x15;
  iVar5 = FUN_00440ab0(local_18,param_2,cVar4,1,0,0);
  local_8 = iVar5;
  if (DAT_008613dd != '\0') {
    FUN_004551b0();
  }
  if (*(char *)(iVar5 + 0xa0) == '\0') {
    FUN_0043e2f0(1);
    (**(code **)(*DAT_00a6ed00 + 0x14))(DAT_00a6ed00);
    FUN_004551b0();
  }
  *piVar2 = iVar5;
  bVar7 = DAT_008b8043 != '\0';
  local_4 = 0x4d;
  local_c = local_c & 0xffffff00;
  FUN_0056f590(&local_c,&local_4);
  cVar3 = FUN_0041d070(*param_3,(-bVar7 & 0x5cU) + 0x15,0x4d,local_c);
  if (cVar3 == '\0') {
    *param_3 = 0;
    if (*(int *)(param_1 + 0x18babc) != 0) {
      *(undefined4 *)(param_1 + 0x18babc) = 0;
      if (*(int *)(param_1 + 0x18af98) == 0) {
        *(uint *)(param_1 + 0x18af98) = (DAT_008613dd != '\0') + 1;
      }
      goto LAB_0043026c;
    }
LAB_0043032b:
    if (piVar2[8] != 0) {
      FUN_0043b090(piVar2[8]);
    }
    piVar2[8] = *piVar2;
    if (piVar2[10] != 0) {
      FUN_0043b090(piVar2[10]);
    }
    if ((local_18 == DAT_0086cd80) && (param_2 == (int *)DAT_0086cd84)) {
      piVar2[10] = 0;
    }
    else {
      iVar5 = FUN_00441960(local_18,param_2,0x4d,0);
      piVar2[10] = iVar5;
      if (DAT_008613dd != '\0') {
        FUN_004551b0();
      }
    }
    if (piVar2[3] != 0) {
      FUN_0043b090(piVar2[3]);
      piVar2[3] = 0;
    }
    if (piVar2[2] != 0) {
      FUN_0043b090(piVar2[2]);
      piVar2[2] = 0;
    }
  }
  else {
LAB_0043026c:
    if (*param_3 == 0) goto LAB_0043032b;
    if (piVar2[3] != 0) {
      FUN_0043b090(piVar2[3]);
    }
    if (piVar2[2] != 0) {
      FUN_0043b090(piVar2[2]);
    }
    iVar5 = FUN_00440ab0(local_18,param_2,cVar4,1,0,*param_3);
    piVar2[3] = iVar5;
    iVar5 = FUN_00441960(local_18,param_2,0x4d,*param_3);
    piVar2[2] = iVar5;
    if (DAT_008613dd != '\0') {
      FUN_004551b0();
      FUN_004551b0();
    }
    iVar5 = piVar2[3];
    if ((((iVar5 == 0) || (*(char *)(iVar5 + 0xa0) == '\0')) || (iVar1 = piVar2[2], iVar1 == 0)) ||
       (*(char *)(iVar1 + 0xa0) == '\0')) {
      *param_3 = 0;
      goto LAB_0043032b;
    }
    piVar2[8] = iVar5;
    piVar2[10] = iVar1;
    if (*param_3 == 0) goto LAB_0043032b;
  }
  if (DAT_008b8042 != '\0') {
    iVar5 = FUN_00440ab0(local_18,param_2,0x6f,1,0,0);
    piVar2[1] = iVar5;
    if (DAT_008613dd != '\0') {
      FUN_004551b0();
    }
  }
  if (bVar8) {
    FUN_00432da0(*piVar2,0);
    FUN_00432da0(piVar2[3],0);
    FUN_00432da0(piVar2[2],0);
    FUN_00432da0(piVar2[1],0);
  }
  cVar4 = '\0';
  iVar5 = 0;
  do {
    if ((9 < iVar5) || (*(char *)(local_8 + 0xa0) == '\0')) break;
    cVar4 = FUN_0042c400(local_18,param_2,bVar8,0 < iVar5);
    if (cVar4 == '\0') {
      (**(code **)(*DAT_00a6ed00 + 0x14))(DAT_00a6ed00);
      Sleep(1);
      cVar3 = FUN_00432460();
      if (cVar3 == '\0') {
        cVar4 = '\x01';
      }
    }
    iVar5 = iVar5 + 1;
  } while (cVar4 == '\0');
  iVar5 = local_8;
  if ((((DAT_008b8042 == '\0') && (DAT_008b8043 == '\0')) || (cVar4 == '\0')) ||
     (*(char *)(local_8 + 0xa0) == '\0')) {
    DAT_00861a04 = 0;
    DAT_00861a08 = 0;
    if (DAT_008b8043 != '\0') {
      DAT_00861a0c = 0;
      DAT_008b8043 = '\0';
      FUN_00455b50("Disabled \"HDR Mode\": Could not create required render target");
      FUN_0043d970(0,1);
      FUN_0043d820();
    }
    if (DAT_008b8042 != '\0') {
      DAT_008b8042 = '\0';
      FUN_00455b50("Disabled \"Depth Effects\": Could not create required render target");
    }
    FUN_0043b090(iVar5);
    FUN_0042b380();
    FUN_00432cd0();
    piVar2[8] = 0;
    piVar2[10] = 0;
  }
  else {
    FUN_0042fc00(piVar2,DAT_008b8042);
  }
LAB_0043054e:
  FUN_0043e2f0(0);
  uVar6 = 0;
  if (*(int *)(param_1 + 0x18b96c) - *(int *)(param_1 + 0x18b968) >> 2 != 0) {
    do {
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x18b968) + uVar6 * 4) + 0xb4) = 0;
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)(*(int *)(param_1 + 0x18b96c) - *(int *)(param_1 + 0x18b968) >> 2));
  }
  return;
}

