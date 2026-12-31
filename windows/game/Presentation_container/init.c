// Presentation_container::init(rglPopup*, int, std::vector<Presentation_container*, std::allocator<Presentation_container*>>*)  Windows 0x5c3ed0

void __thiscall FUN_005c3ed0(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uStack_134;
  uint local_12c;
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  if (param_3 < 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  *(int *)(param_1 + 0x10) = param_3;
  iVar2 = FUN_00624936(0x378);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00452e60("_presentation");
    uVar3 = FUN_004544a0(local_90,local_120);
    uVar3 = FUN_0045cb90(uVar3);
  }
  *(undefined4 *)(param_1 + 0x2c) = uVar3;
  if (iVar2 != 0) {
    FUN_00452ed0();
    FUN_00452ed0();
  }
  (**(code **)(**(int **)(param_1 + 0x2c) + 0x74))(param_2 + 0x6b);
  FUN_00456bf0(param_2 + 0x67);
  uVar7 = *(uint *)(*(int *)(param_1 + 0x10) * 0xa4 + 0x90 + DAT_008e2464);
  *(uint *)(param_1 + 0x14) = uVar7;
  if ((param_3 == 0) || ((uVar7 & 1) == 0)) {
    *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x370) = 0x42c80000;
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x370) = 0x41200000;
  }
  uVar7 = 1000000;
  uVar8 = 1000000;
  if ((param_3 == 0) || ((*(byte *)(param_1 + 0x14) & 1) == 0)) {
LAB_005c40d4:
    uVar3 = *(undefined4 *)(param_1 + 0x2c);
  }
  else {
    uStack_134 = *(int **)(param_3 + 4);
    uVar5 = *(int *)(param_3 + 8) - (int)uStack_134 >> 2;
    local_12c = 0;
    if (uVar5 != 0) {
      uVar6 = uVar7;
      if (uVar5 == 0) {
        FUN_0059c560();
        goto LAB_005c40d4;
      }
      do {
        uVar7 = uVar6;
        if (((*(byte *)(*uStack_134 + 0x14) & 1) == 0) &&
           (uVar4 = 0, param_2[0xda] - param_2[0xd9] >> 2 != 0)) {
          do {
            if (*(int *)(param_2[0xd9] + uVar4 * 4) == *(int *)(*uStack_134 + 0x2c)) {
              uVar6 = uVar4;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < (uint)(param_2[0xda] - param_2[0xd9] >> 2));
          uVar7 = uVar8;
          if ((int)uVar6 < (int)uVar8) {
            uVar7 = uVar6;
            uVar8 = uVar6;
          }
        }
        local_12c = local_12c + 1;
        uStack_134 = uStack_134 + 1;
        uVar6 = uVar7;
      } while (local_12c < uVar5);
    }
    uVar3 = *(undefined4 *)(param_1 + 0x2c);
    if ((int)uVar7 < (param_2[0xda] - param_2[0xd9] >> 2) + -1) {
      (**(code **)(*param_2 + 0xf4))(uVar3,local_120 + -0x18);
      goto LAB_005c40e4;
    }
  }
  (**(code **)(*param_2 + 0xf0))(uVar3);
LAB_005c40e4:
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) * 0xa4 + 0xa0 + DAT_008e2464);
  if (0 < iVar2) {
    iVar1 = **(int **)(param_1 + 0x2c);
    uVar3 = FUN_00555be0(iVar2);
    (**(code **)(iVar1 + 0x90))(0,uVar3);
  }
  DAT_008b8518 = param_1;
  *(undefined4 *)(param_1 + 0x20) = (&DAT_008b84c8)[*(int *)(param_1 + 0x18) * 2];
  *(undefined4 *)(param_1 + 0x24) = (&DAT_008b84cc)[*(int *)(param_1 + 0x18) * 2];
  FUN_0051c2e0(0xffffffc4);
  return;
}

