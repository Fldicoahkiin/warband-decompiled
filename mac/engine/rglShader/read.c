// rglShader::read(rglIO_Stream&)  macOS 0x100a5cac6

/* WARNING: Removing unreachable block (ram,0x000100a5ccae) */

void FUN_100a5cac6(long param_1,long *param_2)

{
  int *piVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar2 = *(long *)PTR____stack_chk_guard_100c10798;
  (**(code **)(*param_2 + 0x78))(param_2,param_1 + 8);
  (**(code **)(*param_2 + 0x98))(param_2);
  (**(code **)(*param_2 + 0x98))(param_2,param_1 + 0xb4);
  (**(code **)(*param_2 + 0x78))(param_2,param_1 + 0x288);
  piVar1 = (int *)(param_1 + 0xb8);
  (**(code **)(*param_2 + 0x88))(param_2,piVar1);
  if (3 < *(int *)(param_1 + 0x370)) {
    lVar2 = param_1 + 0x10;
    if (*(long *)(param_1 + 0x10) != 0) {
      lVar2 = *(long *)(param_1 + 0x10);
    }
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3("Number of elternatives exceeds %d for material %s.",3,lVar2);
  }
  if (0 < *piVar1) {
    lVar3 = param_1 + 0xc0;
    lVar4 = 0;
    do {
      (**(code **)(*param_2 + 0x78))(param_2,lVar3);
      lVar4 = lVar4 + 1;
      lVar3 = lVar3 + 0x98;
    } while (lVar4 < *piVar1);
  }
  piVar1 = (int *)(param_1 + 0x370);
  (**(code **)(*param_2 + 0x88))(param_2,piVar1);
  if (4 < *piVar1) {
    lVar2 = param_1 + 0x10;
    if (*(long *)(param_1 + 0x10) != 0) {
      lVar2 = *(long *)(param_1 + 0x10);
    }
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3("Number of stages exceeds %d for material %s.",4,lVar2);
  }
  if (0 < *piVar1) {
    lVar4 = param_1 + 0x32c;
    lVar3 = 0;
    do {
      (**(code **)(*param_2 + 0x88))(param_2,lVar4 + -0xc);
      (**(code **)(*param_2 + 0x98))(param_2,lVar4 + -8);
      (**(code **)(*param_2 + 0x98))(param_2,lVar4 + -4);
      (**(code **)(*param_2 + 0x98))(param_2,lVar4);
      lVar3 = lVar3 + 1;
      lVar4 = lVar4 + 0x14;
    } while (lVar3 < *piVar1);
  }
  if ((*(uint *)(param_1 + 0xac) & 0x80002000) == 0x80002000) {
    FUN_100a66fbe(
                 "Only non-skinned HLSL shaders could have rgl_shf_uses_instancing flag, it will be ignored!"
                 );
    *(byte *)(param_1 + 0xad) = *(byte *)(param_1 + 0xad) & 0xdf;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != lVar2) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

