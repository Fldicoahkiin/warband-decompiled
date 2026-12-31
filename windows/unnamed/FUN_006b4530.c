// FUN_006b4530  Windows 0x6b4530

void __thiscall FUN_006b4530(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  (**(code **)(*param_2 + 0xc))("Shape",*(undefined4 *)(param_1 + 0x10),0);
  if (-1 < *(int *)(param_1 + 0x68)) {
    uVar1 = FUN_00655e30(*(int *)(param_1 + 0x68) * 8);
    (**(code **)(*param_2 + 0x14))
              (3,"CollAgtPtr",*(undefined4 *)(param_1 + 0x60),*(int *)(param_1 + 100) * 8,uVar1);
  }
  if (-1 < *(int *)(param_1 + 0x80)) {
    uVar1 = FUN_00655e30(*(int *)(param_1 + 0x80) << 4);
    (**(code **)(*param_2 + 0x14))
              (3,"Properties",*(undefined4 *)(param_1 + 0x78),*(int *)(param_1 + 0x7c) << 4,uVar1);
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    FUN_00655e50("ChildShapeAabbs",*(int *)(param_1 + 0x54),(uint)*(ushort *)(param_1 + 0x52) << 5,0
                );
    FUN_00655e50("ChildShapeAabbs",*(undefined4 *)(param_1 + 0x58),
                 (uint)*(ushort *)(param_1 + 0x52) * 4,0);
  }
  return;
}

