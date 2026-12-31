// FUN_0074dc90  Windows 0x74dc90

int __thiscall
FUN_0074dc90(int param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined4 *param_5,
            int param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  char local_15;
  int local_14;
  
  iVar1 = *(int *)(param_1 + 0x14);
  local_14 = 0;
  local_15 = '\0';
  iVar6 = 0;
  if (0 < iVar1) {
    iVar6 = 0;
    piVar8 = param_4 + 7;
    do {
      piVar7 = (int *)(iVar6 * 0x60 + *(int *)(param_1 + 0x10));
      if (param_4 != (int *)0x0) {
        *param_4 = piVar7[1];
        piVar8[-4] = 0;
        piVar8[-6] = -1;
        *(undefined1 *)(piVar8 + -3) = 0;
        piVar8[-5] = (int)(piVar7 + 4);
        piVar8[-2] = 0;
        *(undefined1 *)(piVar8 + -1) = 0;
        *piVar8 = 0;
        *(undefined1 *)((int)piVar8 + -2) = 0xff;
        *(undefined1 *)((int)piVar8 + -3) = 0x7f;
        FUN_00779590();
        piVar8[0xc] = -0x40800000;
        *(char *)((int)piVar8 + -3) = (char)param_4 - ((char)piVar8 + -8);
        *(undefined1 *)((int)piVar8 + -0xb) = 0;
        *(undefined2 *)((int)piVar8 + -10) = 0;
      }
      (**(code **)(*(int *)*piVar7 + 0x28))();
      iVar6 = *piVar7;
      iVar2 = *(int *)(iVar6 + 0xc4);
      cVar5 = '\0';
      if (0 < iVar2) {
        iVar4 = 0;
        piVar3 = param_5 + 6;
        do {
          *param_5 = param_4;
          piVar3[-5] = *(int *)(*(int *)(iVar6 + 0xc0) + iVar4 * 4);
          piVar3[-2] = piVar7[0x10];
          param_5 = param_5 + 0x14;
          piVar3[-1] = piVar7[0x11];
          cVar5 = cVar5 + '\x01';
          *piVar3 = piVar7[0x12];
          local_14 = local_14 + 1;
          piVar3[1] = piVar7[0x13];
          piVar3[2] = piVar7[0x14];
          piVar3[3] = piVar7[0x15];
          piVar3[4] = piVar7[0x16];
          piVar3[5] = piVar7[0x17];
          piVar3[6] = param_6;
          param_6 = param_6 + 0x30;
          iVar4 = (int)cVar5;
          piVar3[7] = 1;
          piVar3[10] = 0;
          piVar3 = piVar3 + 0x14;
        } while (iVar4 < iVar2);
      }
      local_15 = local_15 + '\x01';
      iVar6 = (int)local_15;
      param_4 = param_4 + 0x14;
      piVar8 = piVar8 + 0x14;
    } while (iVar6 < iVar1);
    iVar6 = local_14;
  }
  return iVar6;
}

