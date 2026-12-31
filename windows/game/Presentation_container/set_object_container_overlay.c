// Presentation_container::set_object_container_overlay(int const&, int const&)  Windows 0x543c90

void __thiscall FUN_00543c90(uint param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *unaff_retaddr;
  undefined4 uStack_4;
  
  uStack_4 = param_1 & 0xffffff;
  iVar2 = *(int *)(*(int *)(param_1 + 4) + *param_2 * 4);
  (**(code **)(**(int **)(iVar2 + 0x2a8) + 0xf8))(iVar2,(int)&uStack_4 + 3);
  if (*unaff_retaddr < 0) {
    piVar1 = *(int **)(param_1 + 0x2c);
    iVar2 = *(int *)(param_1 + 4);
  }
  else {
    iVar2 = *(int *)(param_1 + 4);
    piVar1 = *(int **)(*(int *)(iVar2 + *unaff_retaddr * 4) + 0x760);
  }
  (**(code **)(*piVar1 + 0xf0))(*(undefined4 *)(iVar2 + *param_2 * 4));
  return;
}

