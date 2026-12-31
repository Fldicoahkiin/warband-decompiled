// FUN_00671f80  Windows 0x671f80

void __thiscall FUN_00671f80(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xb4) != param_1 + 0x20) {
    iVar1 = *(int *)(param_1 + 0xb8) * 0x60;
    FUN_00655e50("TriangleSubParts",*(int *)(param_1 + 0xb4),iVar1,iVar1);
  }
  iVar1 = *(int *)(param_1 + 0xc4) << 6;
  FUN_00655e50("ShapeSubParts",*(undefined4 *)(param_1 + 0xc0),iVar1,iVar1);
  FUN_00670810(param_2,&DAT_02dae2cc);
  return;
}

