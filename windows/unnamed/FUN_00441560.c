// FUN_00441560  Windows 0x441560

undefined4 __thiscall FUN_00441560(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 unaff_ESI;
  uint uVar7;
  int in_stack_01f0e4c4;
  undefined1 auStackY_7ffffffe [2147480450];
  undefined *puVar8;
  uint local_c38;
  int iStack_c34;
  int local_c30;
  int local_c2c;
  undefined4 local_c24 [2];
  int aiStack_c1c [6];
  int local_c04 [122];
  int aiStack_a1c [6];
  int local_a04 [129];
  int local_800 [502];
  int aiStack_28 [10];
  
  local_c2c = 0;
  _memset(local_c04,0,0x200);
  iVar6 = 0x7f;
  piVar3 = local_800 + 1;
  do {
    piVar3[-1] = 0;
    *piVar3 = 0;
    piVar3[1] = 0;
    piVar3 = piVar3 + 4;
    iVar6 = iVar6 + -1;
  } while (-1 < iVar6);
  _memset(local_a04,0,0x200);
  local_c38 = 0;
  if (*(int *)(param_1 + 0x468) - *(int *)(param_1 + 0x464) >> 2 != 0) {
    do {
      iVar6 = *(int *)(*(int *)(param_1 + 0x464) + local_c38 * 4);
      if (*(char *)(iVar6 + 0xa0) == '\0') {
        iVar6 = *(int *)(iVar6 + 0xc0);
        if (0x7f < iVar6) {
          iVar6 = 0x7f;
        }
        local_a04[iVar6] = local_a04[iVar6] + 1;
      }
      else {
        piVar3 = (int *)FUN_00454aa0();
        (**(code **)(*piVar3 + 0x30))(piVar3,local_c24);
        iVar4 = FUN_00439120(local_c24[0]);
        iVar4 = iVar4 * *(int *)(iVar6 + 0xb8) * *(int *)(iVar6 + 0xb4);
        local_c2c = local_c2c + ((int)(iVar4 + (iVar4 >> 0x1f & 0x1fffU)) >> 0xd);
        iVar4 = *(int *)(iVar6 + 0xc0);
        if (0x7f < iVar4) {
          iVar4 = 0x7f;
        }
        local_c04[iVar4] = local_c04[iVar4] + 1;
        iVar1 = local_800[iVar4 * 4];
        if (iVar1 == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = local_800[iVar4 * 4 + 2] - iVar1 >> 2;
        }
        puVar2 = (undefined4 *)local_800[iVar4 * 4 + 1];
        if ((uint)((int)puVar2 - iVar1 >> 2) < uVar7) {
          *puVar2 = *(undefined4 *)(iVar6 + 0x94);
          local_800[iVar4 * 4 + 1] = (int)(puVar2 + 1);
        }
        else {
          FUN_00438900(puVar2,1,(undefined4 *)(iVar6 + 0x94));
        }
      }
      local_c38 = local_c38 + 1;
    } while (local_c38 < (uint)(*(int *)(param_1 + 0x468) - *(int *)(param_1 + 0x464) >> 2));
  }
  uVar7 = 0;
  local_c30 = 0;
  if (*(int *)(param_1 + 0x488) - *(int *)(param_1 + 0x484) >> 2 != 0) {
    piVar3 = *(int **)(param_1 + 0x484);
    do {
      if (*(int *)(*piVar3 + 0x94) != 0) {
        local_c30 = local_c30 + 1;
      }
      uVar7 = uVar7 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar7 < (uint)(*(int *)(param_1 + 0x488) - *(int *)(param_1 + 0x484) >> 2));
  }
  iStack_c34 = *(int *)(param_1 + 0x488) - *(int *)(param_1 + 0x484) >> 2;
  piVar3 = (int *)(**(code **)(*param_2 + 0x28))("\n num rt_material : <c: r ");
  piVar3 = (int *)(**(code **)(*piVar3 + 0x20))(&iStack_c34);
  piVar3 = (int *)(**(code **)(*piVar3 + 0x28))("> / <c: y");
  piVar3 = (int *)(**(code **)(*piVar3 + 0x1c))(local_c24 + -7);
  (**(code **)(*piVar3 + 0x28))();
  (**(code **)(*param_2 + 0x28))();
  puVar8 = (undefined *)0x0;
  do {
    if ((aiStack_c1c[(int)puVar8] != 0) || (aiStack_a1c[(int)puVar8] != 0)) {
      iVar6 = *param_2;
      uVar5 = FUN_0040edc0(puVar8,0);
      piVar3 = (int *)(**(code **)(iVar6 + 0x28))(uVar5);
      piVar3 = (int *)(**(code **)(*piVar3 + 0x28))(&DAT_007c06f4);
      piVar3 = (int *)(**(code **)(*piVar3 + 0x1c))(aiStack_c1c + (int)puVar8);
      (**(code **)(*piVar3 + 0x28))(&DAT_007c3b98);
      uVar7 = 0;
      iVar6._0_1_ = '\n';
      iVar6._1_1_ = ' ';
      iVar6._2_1_ = 'R';
      iVar6._3_1_ = 'e';
      do {
        (**(code **)(*param_2 + 0x20))(iVar6);
        uVar7 = uVar7 + 1;
        iVar6 = iVar6 + 4;
      } while (uVar7 < 0x344d119);
      puVar8 = &DAT_007c3bbc;
      if (in_stack_01f0e4c4 != 0) {
        piVar3 = (int *)(**(code **)(*param_2 + 0x28))("<c: r +");
        piVar3 = (int *)(**(code **)(*piVar3 + 0x1c))((int)register0x00000010 + 0x1f0e4c4);
        (**(code **)(*piVar3 + 0x28))(&DAT_007c3b8c);
      }
      (**(code **)(*param_2 + 0x28))(&DAT_007c3b88);
    }
    puVar8 = puVar8 + 1;
  } while ((int)puVar8 < 0x80);
  iVar6 = 0x7f;
  piVar3 = aiStack_28 + 4;
  do {
    if (piVar3[-4] != 0) {
      FUN_00624159(piVar3[-4]);
    }
    iVar6 = iVar6 + -1;
    piVar3[-4] = 0;
    piVar3[-3] = 0;
    piVar3[-2] = 0;
    piVar3 = piVar3 + -4;
  } while (-1 < iVar6);
  return unaff_ESI;
}

