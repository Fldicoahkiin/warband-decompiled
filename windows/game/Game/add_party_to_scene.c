// Game::add_party_to_scene(int)  Windows 0x5584f0

void __thiscall FUN_005584f0(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float *pfVar9;
  int *piVar10;
  undefined2 in_FPUControlWord;
  float10 fVar11;
  undefined4 uVar12;
  longlong *plVar13;
  undefined8 *puVar14;
  undefined4 uStack_e4;
  undefined8 uStack_e0;
  int local_d8;
  undefined4 uStack_d4;
  longlong lStack_d0;
  undefined1 auStack_c8 [144];
  undefined4 auStack_38 [14];
  
  local_d8 = param_1;
  if (*(uint *)(param_1 + 0x140c4) <= param_2) {
    FUN_00455da0("Hash vector failed at index %d",(char)param_2);
  }
  uVar2 = FUN_004a1f70(param_2);
  iVar3 = (uVar2 & 0xf) * 0x5d28 + *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar2 >> 4) * 4);
  piVar4 = (int *)FUN_0044b400(9);
  *(int **)(iVar3 + 0x5378) = piVar4;
  if ((*(uint *)(iVar3 + 0x238) & 0x400) == 0) {
    iVar5 = FUN_00624936(0x68);
    if (iVar5 == 0) goto LAB_005585d5;
    uStack_e4 = 0x3e99999a;
  }
  else {
    iVar5 = FUN_00624936(0x68);
    if (iVar5 == 0) {
LAB_005585d5:
      iVar5 = 0;
      goto LAB_005585d7;
    }
    uStack_e4 = 0x3f19999a;
  }
  uStack_e0 = 0;
  local_d8 = 0;
  iVar5 = FUN_0049f860(0,0,0,uStack_d4,&uStack_e4);
LAB_005585d7:
  piVar4[0x26] = iVar5;
  piVar6 = (int *)FUN_004146c0(auStack_38);
  piVar10 = piVar4 + 0x16;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar10 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar10 = piVar10 + 1;
  }
  FUN_00560d70();
  uVar7 = FUN_00552c90(piVar4);
  *(undefined4 *)(iVar3 + 0x53a0) = uVar7;
  uStack_e0 = CONCAT44(*(undefined4 *)(iVar3 + 0x23c),(undefined4)uStack_e0);
  if ((*(uint *)(iVar3 + 0x238) & 0x80000) == 0) {
    if ((*(uint *)(iVar3 + 0x238) & 0x400) == 0) {
      puVar14 = &uStack_e0;
      uStack_e0 = CONCAT44(*(undefined4 *)(iVar3 + 0x23c),0x3f800000);
      fVar11 = (float10)FUN_0053fc30(puVar14);
      uStack_e4 = CONCAT22(uStack_e4._2_2_,in_FPUControlWord);
      lStack_d0 = (longlong)ROUND(fVar11);
      uVar12 = 0;
      uVar7 = (undefined4)lStack_d0;
      uVar8 = FUN_00542fc0(0,(undefined4)lStack_d0);
      FUN_00558080(*(undefined4 *)(iVar3 + 0x53a0),uVar8,uVar12,uVar7,puVar14);
    }
    else {
      plVar13 = &lStack_d0;
      lStack_d0 = CONCAT44(lStack_d0._4_4_,0x3f800000);
      fVar11 = (float10)FUN_0053fc30(plVar13);
      uStack_e4 = CONCAT22(uStack_e4._2_2_,in_FPUControlWord);
      uStack_e0 = (longlong)ROUND(fVar11);
      uVar12 = 1;
      uVar7 = (undefined4)uStack_e0;
      uVar8 = FUN_00542fc0(1,(undefined4)uStack_e0);
      FUN_00558080(*(undefined4 *)(iVar3 + 0x53a0),uVar8,uVar12,uVar7,plVar13);
      FUN_00452e60("map_legend_outline");
      iVar5 = FUN_0043d050(auStack_c8);
      FUN_00419c10(*(void **)(iVar3 + 0x53a0),iVar5);
      FUN_00452ed0();
    }
  }
  else {
    lStack_d0 = CONCAT44(lStack_d0._4_4_,0x3f800000);
    FUN_00452e60(&DAT_007c0dd8);
    FUN_00558080(*(undefined4 *)(iVar3 + 0x53a0),auStack_c8,0,1,&lStack_d0);
    FUN_00452ed0();
  }
  piVar4[3] = param_4;
  pcVar1 = *(code **)(*piVar4 + 0x14);
  piVar4[0x59] = 1;
  pfVar9 = (float *)(*pcVar1)();
  if (*pfVar9 < 1.9) {
    uStack_e0 = CONCAT44(uStack_e0._4_4_,0x3ff33333);
    (**(code **)(*piVar4 + 0x18))(&uStack_e0,1);
  }
  FUN_0055abc0();
  return;
}

