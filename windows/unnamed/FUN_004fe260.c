// FUN_004fe260  Windows 0x4fe260

void __thiscall FUN_004fe260(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_4;
  
  *(undefined4 *)(param_1 + 0x161bc) = 0;
  *(undefined4 *)(param_1 + 0x161c0) = 0;
  *(undefined4 *)(param_1 + 0x161c4) = 0;
  *(undefined4 *)(param_1 + 0x161c8) = local_4;
  *(undefined4 *)(param_1 + 0x161ac) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x161b0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x161b4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x161b8) = local_4;
  puVar2 = (undefined4 *)(param_1 + 0x1620c);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  return;
}

