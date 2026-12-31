// FUN_006d18f0  Windows 0x6d18f0

void __thiscall FUN_006d18f0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_EBX;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (-1 < *(int *)(param_1 + 0x50)) {
    uVar3 = FUN_00655e30(*(int *)(param_1 + 0x50) * 4);
    (**(code **)(*param_2 + 0x14))
              (3,"EntityPtrs",*(undefined4 *)(param_1 + 0x48),*(int *)(param_1 + 0x4c) * 4,uVar3);
  }
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x4c)) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x48) + iVar4 * 4);
      (**(code **)(*param_2 + 0xc))("Entity",iVar1,0);
      (**(code **)(*param_2 + 0x18))("Constraints");
      if ((*(ushort *)(iVar1 + 0xae) & 0x8000) == 0) {
        (**(code **)(*param_2 + 0x14))
                  (3,"ConMstPtr",*(undefined4 *)(iVar1 + 0xa8),
                   (uint)*(ushort *)(iVar1 + 0xac) * 0x30,
                   (*(ushort *)(iVar1 + 0xae) & 0x3fff) * 0x30);
      }
      if (-1 < *(int *)(iVar1 + 0xb8)) {
        uVar3 = FUN_00655e30(*(int *)(iVar1 + 0xb8) * 4);
        (**(code **)(*param_2 + 0x14))
                  (3,"ConSlvPtr",*(undefined4 *)(iVar1 + 0xb0),*(int *)(iVar1 + 0xb4) * 4,uVar3);
      }
      iVar6 = 0;
      if (*(short *)(iVar1 + 0xac) != 0) {
        iVar5 = 0;
        iVar4 = unaff_EBX;
        do {
          iVar2 = *(int *)(iVar5 + *(int *)(iVar1 + 0xa8));
          if ((*(ushort *)(iVar2 + 4) & 0x7fff) != 0) {
            (**(code **)(*param_2 + 0xc))("ConInstance",iVar2,0);
          }
          iVar2 = *(int *)(*(int *)(*(int *)(iVar1 + 0xa8) + iVar5) + 0xc);
          if ((*(ushort *)(iVar2 + 4) & 0x7fff) != 0) {
            (**(code **)(*param_2 + 0xc))("ConData",iVar2,0);
          }
          iVar6 = iVar6 + 1;
          iVar5 = iVar5 + 0x30;
        } while (iVar6 < (int)(uint)*(ushort *)(iVar1 + 0xac));
        unaff_EBX = iVar4;
      }
      if (-1 < (int)*(uint *)(iVar1 + 0xc4)) {
        uVar3 = FUN_00655e30(*(uint *)(iVar1 + 0xc4) & 0x3fffffff);
        (**(code **)(*param_2 + 0x14))
                  (3,"Runtime",*(undefined4 *)(iVar1 + 0xbc),*(undefined4 *)(iVar1 + 0xc0),uVar3);
      }
      (**(code **)(*param_2 + 0x1c))();
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x4c));
  }
  if (-1 < *(int *)(param_1 + 0x40)) {
    uVar3 = FUN_00655e30(*(int *)(param_1 + 0x40) * 4);
    (**(code **)(*param_2 + 0x14))
              (3,"ActionPtrs",*(undefined4 *)(param_1 + 0x38),*(int *)(param_1 + 0x3c) * 4,uVar3);
  }
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x3c)) {
    do {
      (**(code **)(*param_2 + 0xc))
                ("Actions",*(undefined4 *)(*(int *)(param_1 + 0x38) + iVar4 * 4),0);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x3c));
  }
  FUN_006fcdf0(param_1 + 0x58,param_2);
  (**(code **)(*param_2 + 0x18))("CollAgents");
  FUN_006fcbd0(param_1 + 0x58,*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x74),param_2);
  (**(code **)(*param_2 + 0x1c))();
  return;
}

