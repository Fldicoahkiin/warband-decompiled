// Terrain_generator::add_flora_bodies(Placed_flora_set&, bool const&)  Windows 0x505f10

void __thiscall FUN_00505f10(undefined4 param_1,int *param_2,char *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int local_14;
  undefined4 uStack_10;
  int local_c;
  undefined4 uStack_8;
  undefined4 local_4;
  
  piVar1 = param_2;
  local_c = 0;
  if (0 < *param_2) {
    local_14 = 0;
    local_4 = param_1;
    do {
      if (piVar1[1] == 0) {
        iVar2 = FUN_00623e32(-(uint)((int)((ulonglong)(uint)piVar1[2] * 0xa4 >> 0x20) != 0) |
                             (uint)((ulonglong)(uint)piVar1[2] * 0xa4));
        piVar1[1] = iVar2;
      }
      piVar4 = (int *)(piVar1[1] + local_14);
      iVar5 = *piVar4 * 0xa8 + DAT_008b8574;
      iVar2 = piVar4[0x19] % *(int *)(iVar5 + 0x98);
      piVar4[0x19] = iVar2;
      if ((*param_3 != '\0') && (*(int *)(iVar2 * 0xbc + 0x94 + *(int *)(iVar5 + 0xa4)) != 0)) {
        piVar3 = (int *)FUN_00502300();
        (**(code **)(*piVar3 + 0x1c))(piVar4 + 0x15);
        (**(code **)(*piVar3 + 0x20))(piVar4 + 5);
        if ((*(uint *)(iVar5 + 0x90) & 0x200000) == 0) {
          param_2 = (int *)((uint)param_2 & 0xffffff00);
          uStack_8 = 0x200;
          (**(code **)(*piVar3 + 0x40))(&uStack_8,&param_2);
        }
        if (((DAT_008619a4 != 0) || (DAT_008b8548 != 0)) ||
           (uStack_10 = 0, (piVar3[2] & 0x840000U) != 0)) {
          uStack_10 = 1;
        }
        FUN_0044ad20(piVar3,piVar4 + 5,uStack_10);
      }
      local_14 = local_14 + 0xa4;
      local_c = local_c + 1;
    } while (local_c < *piVar1);
  }
  return;
}

