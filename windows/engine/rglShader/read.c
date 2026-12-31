// rglShader::read(rglIO_Stream&)  Windows 0x43bfe0

void __thiscall FUN_0043bfe0(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puStack_ac;
  
  FUN_00452e40();
  puStack_ac = (uint *)(param_1 + 4);
  (**(code **)(*param_2 + 0x54))();
  (**(code **)(*param_2 + 0x44))(param_1 + 0xa0);
  (**(code **)(*param_2 + 0x44))(param_1 + 0xa8);
  (**(code **)(*param_2 + 0x54))(param_1 + 0x260);
  piVar1 = (int *)(param_1 + 0xac);
  (**(code **)(*param_2 + 0x4c))(piVar1);
  if (3 < *(int *)(param_1 + 0x340)) {
    uVar2 = FUN_00452f30();
    FUN_00455da0("Number of elternatives exceeds %d for material %s.",3,uVar2);
  }
  iVar3 = 0;
  if (0 < *piVar1) {
    puStack_ac = (uint *)(param_1 + 0xb0);
    do {
      (**(code **)(*param_2 + 0x54))(puStack_ac);
      puStack_ac = puStack_ac + 0x24;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *piVar1);
  }
  piVar1 = (int *)(param_1 + 0x340);
  (**(code **)(*param_2 + 0x4c))(piVar1);
  if (4 < *piVar1) {
    uVar2 = FUN_00452f30();
    FUN_00455da0("Number of stages exceeds %d for material %s.",4,uVar2);
  }
  iVar3 = 0;
  if (0 < *piVar1) {
    param_1 = param_1 + 0x2f8;
    do {
      (**(code **)(*param_2 + 0x4c))(param_1 + -8);
      (**(code **)(*param_2 + 0x44))(param_1 + -4);
      (**(code **)(*param_2 + 0x44))(param_1);
      (**(code **)(*param_2 + 0x44))(param_1 + 4);
      iVar3 = iVar3 + 1;
      param_1 = param_1 + 0x14;
    } while (iVar3 < *piVar1);
  }
  if (((*puStack_ac & 0x2000) != 0) && ((int)*puStack_ac < 0)) {
    FUN_00455e60(
                "Only non-skinned HLSL shaders could have rgl_shf_uses_instancing flag, it will be ignored!"
                );
    *puStack_ac = *puStack_ac & 0xffffdfff;
  }
  FUN_00452ed0();
  return;
}

