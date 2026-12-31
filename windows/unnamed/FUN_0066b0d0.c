// FUN_0066b0d0  Windows 0x66b0d0

void __thiscall FUN_0066b0d0(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (-1 < *(int *)(param_1 + 0x20)) {
    uVar1 = FUN_00655e30(*(int *)(param_1 + 0x20) << 4);
    (**(code **)(*param_2 + 0x14))
              (3,"Vertices",*(undefined4 *)(param_1 + 0x18),*(int *)(param_1 + 0x1c) << 4,uVar1);
  }
  if (-1 < *(int *)(param_1 + 0x2c)) {
    uVar1 = FUN_00655e30(*(int *)(param_1 + 0x2c) << 4);
    (**(code **)(*param_2 + 0x14))
              (3,"Triangles",*(undefined4 *)(param_1 + 0x24),*(int *)(param_1 + 0x28) << 4,uVar1);
  }
  if (-1 < (int)*(uint *)(param_1 + 0x38)) {
    uVar1 = FUN_00655e30(*(uint *)(param_1 + 0x38) & 0x3fffffff);
    (**(code **)(*param_2 + 0x14))
              (3,"MaterialIds",*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),uVar1
              );
  }
  FUN_00670810(param_2,&DAT_02dae2cc);
  return;
}

