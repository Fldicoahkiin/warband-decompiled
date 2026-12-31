// rglMaterial::read(rglIO_Stream&)  macOS 0x100a5c320

void FUN_100a5c320(long param_1,long *param_2)

{
  int iVar1;
  undefined8 uVar2;
  long *plVar3;
  ulong uVar4;
  undefined4 local_d0 [2];
  char *local_c8;
  undefined8 local_c0;
  char local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_c8 = local_b8;
  local_c0 = 0x80;
  local_b8[0] = '\0';
  local_d0[0] = 0;
  (**(code **)(*param_2 + 0x78))(param_2,param_1 + 8);
  (**(code **)(*param_2 + 0x98))(param_2,param_1 + 0xb0);
  (**(code **)(*param_2 + 0x78))(param_2,param_1 + 0xb8);
  uVar4 = 0xffffffffffffffff;
  do {
    (**(code **)(*param_2 + 0x78))(param_2,local_d0);
    if (local_c0._4_4_ == 0) {
LAB_100a5c3d6:
      uVar2 = FUN_100a5c6a6(&DAT_10384ba20,local_d0);
    }
    else {
      iVar1 = _strcmp(local_c8,"none");
      if (iVar1 != 0) goto LAB_100a5c3d6;
      uVar2 = 0;
    }
    *(undefined8 *)(param_1 + 0x178 + uVar4 * 8) = uVar2;
    uVar4 = uVar4 + 1;
    if (3 < uVar4) {
      plVar3 = (long *)(**(code **)(*param_2 + 0xb0))(param_2,param_1 + 0x160);
      plVar3 = (long *)(**(code **)(*plVar3 + 0xb0))(plVar3,param_1 + 0x150);
      plVar3 = (long *)(**(code **)(*plVar3 + 0xb0))(plVar3,param_1 + 0x154);
      (**(code **)(*plVar3 + 0xb0))(plVar3,param_1 + 0x158);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return;
    }
  } while( true );
}

