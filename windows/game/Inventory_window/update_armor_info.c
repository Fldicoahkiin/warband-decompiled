// Inventory_window::update_armor_info(rglWidget_base**, int)  Windows 0x57c100

void FUN_0057c100(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  float unaff_EDI;
  int *piVar7;
  double dVar8;
  float fVar9;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  int local_2a4;
  int local_2a0;
  int local_29c;
  int local_298 [2];
  undefined1 local_290 [120];
  undefined1 auStack_218 [8];
  undefined1 auStack_210 [8];
  undefined1 auStack_208 [8];
  undefined1 local_200 [512];
  
  local_2a8 = 0.0;
  iVar5 = 0;
  local_2a4 = 0;
  local_2a0 = 0;
  local_29c = 0;
  piVar7 = (int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0xf68 + param_2 * 0xfc8);
  do {
    if (-1 < *piVar7) {
      iVar3 = *piVar7 * 0xc38 + DAT_008b8554;
      if (3 < iVar5) {
        iVar1 = FUN_004fd290();
        local_2a4 = local_2a4 + iVar1;
        iVar1 = FUN_004a13d0();
        local_2a0 = local_2a0 + iVar1;
        iVar1 = FUN_004fd340();
        local_29c = local_29c + iVar1;
      }
      local_2ac = *(float *)(iVar3 + 0xc0c);
      uVar2 = *(uint *)(iVar3 + 0xbd0) & 0xff;
      if ((((uVar2 == 5) || (uVar2 == 6)) || (uVar2 == 10)) || (uVar2 == 0x12)) {
        fVar9 = *(float *)(iVar3 + 0xc14);
        fVar6 = fVar9;
        if ((fVar9 != 0.0) && (*(char *)((int)piVar7 + 7) == '*')) {
          local_2b0 = (float)(int)fVar9 * 0.13;
          iVar3 = FUN_00450750(&local_2b0);
          if (iVar3 < 1) {
            iVar3 = 1;
          }
          fVar6 = (float)((int)fVar9 + iVar3);
        }
        local_2b0 = fVar9;
        if ((fVar9 != 0.0) && (*(char *)((int)piVar7 + 7) == '*')) {
          local_2b0 = (float)(int)fVar9 * 0.13;
          iVar3 = FUN_00450750(&local_2b0);
          if (iVar3 < 1) {
            iVar3 = 1;
          }
          local_2b0 = (float)((int)fVar9 + iVar3);
        }
        local_298[0] = (int)fVar6 - (piVar7[1] & 0xffU);
        local_2ac = ((float)local_298[0] / (float)(int)local_2b0) * local_2ac;
      }
      else if ((uVar2 == 7) && ((piVar7[1] & 0xffffU) == 0)) {
        local_2ac = 0.0;
      }
      local_2a8 = local_2ac + local_2a8;
    }
    iVar5 = iVar5 + 1;
    piVar7 = piVar7 + 2;
  } while (iVar5 < 8);
  *(undefined1 *)(*param_1 + 499) = 1;
  *(undefined1 *)(param_1[1] + 499) = 1;
  *(undefined1 *)(param_1[2] + 499) = 1;
  *(undefined1 *)(param_1[3] + 499) = 1;
  FUN_00452e60("ui_head_armor");
  iVar5 = local_2a4;
  FUN_0045b0b0(local_290);
  uVar4 = FUN_00452f30(iVar5);
  FUN_00404380(local_200,0x200,uVar4);
  FUN_00452ed0();
  FUN_00452e60(local_200);
  (**(code **)(*(int *)*param_1 + 200))(local_298,local_290);
  FUN_00452ed0();
  FUN_00452e60("ui_body_armor");
  fVar9 = local_2a8;
  FUN_0045b0b0(local_298);
  uVar4 = FUN_00452f30(fVar9);
  FUN_00404380(auStack_208,0x200,uVar4);
  FUN_00452ed0();
  FUN_00452e60(auStack_208);
  (**(code **)(*(int *)param_1[1] + 200))(&local_2a0,local_298);
  FUN_00452ed0();
  FUN_00452e60("ui_leg_armor");
  fVar9 = local_2ac;
  FUN_0045b0b0(&local_2a0);
  uVar4 = FUN_00452f30(fVar9);
  FUN_00404380(auStack_210,0x200,uVar4);
  FUN_00452ed0();
  FUN_00452e60(auStack_210);
  (**(code **)(*(int *)param_1[2] + 200))(&local_2a8,&local_2a0);
  FUN_00452ed0();
  FUN_00452e60();
  dVar8 = (double)unaff_EDI;
  FUN_0045b0b0(&local_2a8);
  uVar4 = FUN_00452f30(dVar8);
  FUN_00404380(auStack_218,0x200,uVar4);
  FUN_00452ed0();
  FUN_00452e60();
  (**(code **)(*(int *)param_1[3] + 200))(&local_2b0,&local_2a8);
  FUN_00452ed0();
  return;
}

