// rglRenderer::set_render_target(rglTexture*, rglTexture*, int)  Windows 0x42c1e0

bool __thiscall FUN_0042c1e0(int param_1,int param_2,int *param_3,int param_4)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 unaff_EBP;
  int *piVar4;
  bool bVar5;
  
  piVar4 = param_3;
  if ((*(int *)(param_1 + 0x18bacc) == param_2) && (*(int *)(param_1 + 0x18bad4) == param_4)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  bVar5 = *(int **)(param_1 + 0x18bad0) != param_3;
  if ((!bVar1) && (!bVar5)) {
    return bVar5;
  }
  if (DAT_00a6ec04 != '\0') {
    (**(code **)(*DAT_00a6ed00 + 0xa8))(DAT_00a6ed00);
    DAT_00a6ec04 = '\0';
  }
  if (bVar1) {
    if (param_2 == 0) {
LAB_0042c296:
      (**(code **)(*DAT_00a6ed00 + 0x94))(DAT_00a6ed00,0,*(undefined4 *)(param_1 + 0x18bac4));
    }
    else {
      if (*(char *)(param_2 + 0xa0) == '\0') {
        if ((*(uint *)(param_2 + 0xac) & 0x20000000) == 0) {
          Sleep(10);
        }
        FUN_004551b0();
        if (*(char *)(param_2 + 0xa0) == '\0') {
          FUN_00455b50("set_render_target fails: Could not restore render target texture");
          *(undefined4 *)(param_1 + 0x18af98) = 1;
          param_2 = 0;
          goto LAB_0042c296;
        }
      }
      if (*(int *)(param_2 + 0xa8) == 3) {
        piVar2 = (int *)FUN_00454950();
        (**(code **)(*piVar2 + 0x48))(piVar2,param_4,0,&param_3);
        (**(code **)(*DAT_00a6ed00 + 0x94))(DAT_00a6ed00,0,unaff_EBP);
        if (param_3 != (int *)0x0) {
          (**(code **)(*param_3 + 8))(param_3);
        }
      }
      else {
        uVar3 = FUN_00454aa0();
        FUN_00454b40();
        (**(code **)(*DAT_00a6ed00 + 0x94))(DAT_00a6ed00,0,uVar3);
        piVar4 = param_3;
      }
    }
    *(int *)(param_1 + 0x18bacc) = param_2;
    *(int *)(param_1 + 0x18bad4) = param_4;
  }
  if (!bVar5) goto LAB_0042c382;
  if ((piVar4 == (int *)0x0) || ((char)piVar4[0x28] == '\0')) {
    if (*(int *)(param_1 + 0x18bad0) != 0) {
      uVar3 = *(undefined4 *)(param_1 + 0x18bac8);
      goto LAB_0042c372;
    }
  }
  else {
    if (piVar4[0x2a] == 2) {
      uVar3 = FUN_00454a90();
    }
    else {
      uVar3 = FUN_00454aa0();
    }
LAB_0042c372:
    FUN_0041d610(uVar3);
  }
  *(int **)(param_1 + 0x18bad0) = piVar4;
LAB_0042c382:
  if (DAT_00a6ec04 != '\0') {
    (**(code **)(*DAT_00a6ed00 + 0xa8))(DAT_00a6ed00);
  }
  (**(code **)(*DAT_00a6ed00 + 0xa4))(DAT_00a6ed00);
  DAT_00a6ec04 = 1;
  return true;
}

