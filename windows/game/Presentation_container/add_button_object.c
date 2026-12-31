// Presentation_container::add_button_object(rglString const&, int)  Windows 0x54f180

int __thiscall FUN_0054f180(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar3 = (int *)FUN_00624936(0x2e0);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    FUN_004593b0();
    piVar3[0xb4] = 0;
    *(undefined1 *)((int)piVar3 + 0x1f2) = 0;
    *piVar3 = (int)rglSimple_button::vftable;
    *(undefined1 *)(piVar3 + 0xb6) = 0;
    piVar3[0xb7] = 0;
  }
  local_8 = 0;
  local_4 = 0;
  FUN_00456bf0(&local_8);
  param_3 = param_3 & 0x181c | 0x200;
  (**(code **)(*piVar3 + 0x84))(&param_3);
  param_2 = 0xff55ff50;
  (**(code **)(*piVar3 + 0xc0))(&param_2);
  (**(code **)(*piVar3 + 0x74))((int)register0x00000010 + -0x10);
  (**(code **)(*piVar3 + 200))((int)register0x00000010 + -0x14,local_8);
  if (*(int *)(param_1 + 0x30) < 0) {
    (**(code **)(**(int **)(param_1 + 0x2c) + 0xf0))();
  }
  else {
    (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0x30) * 4) + 0x760)
                + 0xf0))(piVar3);
  }
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(param_1 + 0xc) - iVar1 >> 2;
  }
  puVar2 = *(undefined4 **)(param_1 + 8);
  if ((uint)((int)puVar2 - iVar1 >> 2) < uVar4) {
    *puVar2 = piVar3;
    *(undefined4 **)(param_1 + 8) = puVar2 + 1;
    return ((int)(puVar2 + 1) - *(int *)(param_1 + 4) >> 2) + -1;
  }
  FUN_00438900(puVar2,1,(int)register0x00000010 + -0x10);
  return (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) + -1;
}

