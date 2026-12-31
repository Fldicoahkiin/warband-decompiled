// rglShader::read(rglIO_Stream&)  macOS 0x100a5cac6

/* WARNING: Removing unreachable block (ram,0x000100a5ccae) */

void FUN_100a5cac6(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  long param_9,long *param_10,undefined8 param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 param_14)

{
  int *piVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  uint *puVar6;
  
  lVar2 = *(long *)PTR____stack_chk_guard_100c10798;
  (**(code **)(*param_10 + 0x78))(param_10,param_9 + 8);
  puVar6 = (uint *)(param_9 + 0xac);
  (**(code **)(*param_10 + 0x98))(param_10);
  (**(code **)(*param_10 + 0x98))(param_10,param_9 + 0xb4);
  (**(code **)(*param_10 + 0x78))(param_10,param_9 + 0x288);
  piVar1 = (int *)(param_9 + 0xb8);
  uVar5 = (**(code **)(*param_10 + 0x88))(param_10,piVar1);
  if (3 < *(int *)(param_9 + 0x370)) {
    lVar2 = param_9 + 0x10;
    if (*(long *)(param_9 + 0x10) != 0) {
      lVar2 = *(long *)(param_9 + 0x10);
    }
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                  "Number of elternatives exceeds %d for material %s.",3,lVar2,param_12,param_13,
                  param_14,(char)puVar6);
  }
  if (0 < *piVar1) {
    lVar3 = param_9 + 0xc0;
    lVar4 = 0;
    do {
      (**(code **)(*param_10 + 0x78))(param_10,lVar3);
      lVar4 = lVar4 + 1;
      lVar3 = lVar3 + 0x98;
    } while (lVar4 < *piVar1);
  }
  piVar1 = (int *)(param_9 + 0x370);
  uVar5 = (**(code **)(*param_10 + 0x88))(param_10,piVar1);
  if (4 < *piVar1) {
    lVar2 = param_9 + 0x10;
    if (*(long *)(param_9 + 0x10) != 0) {
      lVar2 = *(long *)(param_9 + 0x10);
    }
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                  "Number of stages exceeds %d for material %s.",4,lVar2,param_12,param_13,param_14,
                  (char)puVar6);
  }
  if (0 < *piVar1) {
    param_9 = param_9 + 0x32c;
    lVar3 = 0;
    do {
      (**(code **)(*param_10 + 0x88))(param_10,param_9 + -0xc);
      (**(code **)(*param_10 + 0x98))(param_10,param_9 + -8);
      (**(code **)(*param_10 + 0x98))(param_10,param_9 + -4);
      (**(code **)(*param_10 + 0x98))(param_10,param_9);
      lVar3 = lVar3 + 1;
      param_9 = param_9 + 0x14;
    } while (lVar3 < *piVar1);
  }
  if ((*puVar6 & 0x80002000) == 0x80002000) {
    FUN_100a66fbe(
                 "Only non-skinned HLSL shaders could have rgl_shf_uses_instancing flag, it will be ignored!"
                 );
    *(byte *)((long)puVar6 + 1) = *(byte *)((long)puVar6 + 1) & 0xdf;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != lVar2) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

