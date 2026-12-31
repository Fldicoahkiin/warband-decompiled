// FUN_005b9bd0  Windows 0x5b9bd0

/* WARNING: Removing unreachable block (ram,0x005b9cb2) */

void __thiscall FUN_005b9bd0(int *param_1,int *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int unaff_EBX;
  int unaff_EBP;
  int *piVar5;
  undefined4 unaff_retaddr;
  undefined1 local_8 [2];
  undefined1 auStack_6 [2];
  uint uStack_4;
  
  if (param_1[1] != 0) {
    FUN_005a99f0();
  }
  (**(code **)(*param_2 + 0x4c))(local_8);
  piVar5 = param_1 + 0xb;
  (**(code **)(*param_2 + 0x4c))(piVar5);
  uStack_4 = 0;
  if (0 < unaff_EBP) {
    do {
      if (param_1[4] - param_1[3] >> 2 == 0) {
        FUN_0054e0b0();
      }
      uVar1 = *(uint *)(param_1[4] + -4);
      if ((param_1[4] - param_1[3] & 0xfffffffcU) != 0) {
        param_1[4] = param_1[4] + -4;
      }
      iVar3 = (uVar1 & 0xf) * 0x118 + *(int *)(param_1[7] + (uVar1 >> 4) * 4);
      *(undefined4 *)(iVar3 + 4) = 1;
      *(int *)(iVar3 + 0xc) = *piVar5;
      *piVar5 = *piVar5 + 1;
      if (*param_1 <= (int)uVar1) {
        *param_1 = uVar1 + 1;
      }
      uStack_4 = uStack_4 + 1;
    } while ((int)uStack_4 < unaff_EBP);
  }
  FUN_005a99f0();
  iVar3 = param_1[3];
  if ((param_1[4] - iVar3 >> 2 != 0) && (iVar3 != param_1[4])) {
    param_1[4] = iVar3;
  }
  uStack_4 = 0;
  if (0 < unaff_EBP) {
    do {
      uVar1 = uStack_4;
      piVar5 = (int *)((uStack_4 & 0xf) * 0x118 + *(int *)(param_1[7] + (uStack_4 >> 4) * 4));
      (**(code **)(*param_2 + 0x4c))(local_8 + -4);
      piVar5[1] = unaff_EBX;
      if (unaff_EBX == 0) {
        iVar3 = param_1[3];
        if (iVar3 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = param_1[5] - iVar3 >> 2;
        }
        puVar2 = (uint *)param_1[4];
        if ((uint)((int)puVar2 - iVar3 >> 2) < uVar4) {
          *puVar2 = uVar1;
          param_1[4] = (int)(puVar2 + 1);
        }
        else {
          FUN_00438900(puVar2,1,&uStack_4);
        }
      }
      else {
        *param_1 = uVar1 + 1;
        (**(code **)(*piVar5 + 4))();
        (**(code **)(*param_2 + 0x4c))(piVar5 + 3);
        FUN_0057cab0(param_2,unaff_retaddr);
      }
      uStack_4 = uVar1 + 1;
    } while ((int)uStack_4 < unaff_EBP);
  }
  return;
}

