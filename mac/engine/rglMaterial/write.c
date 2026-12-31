// rglMaterial::write(rglIO_Stream&)  macOS 0x100a5c4aa

void FUN_100a5c4aa(long param_1,long *param_2)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  bool bVar7;
  undefined1 local_d0 [8];
  undefined1 *local_c8;
  int local_bc;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  (**(code **)(*param_2 + 0x18))(param_2,param_1 + 8);
  (**(code **)(*param_2 + 0x38))(param_2,param_1 + 0xb0);
  (**(code **)(*param_2 + 0x18))(param_2,param_1 + 0xb8);
  uVar6 = 0;
  do {
    if (*(long *)(param_1 + 0x170 + uVar6 * 8) == 0) {
      (**(code **)(*param_2 + 0x20))(param_2,"none");
    }
    else {
      FUN_100ab16ee(local_d0,"");
      lVar3 = *(long *)(param_1 + 0x170 + uVar6 * 8);
      uVar2 = *(uint *)(lVar3 + 0x1c);
      if (0 < (int)uVar2) {
        uVar5 = 0;
        do {
          if (uVar2 <= uVar5) {
                    /* WARNING: Subroutine does not return */
            ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,
                          "i<str_length");
          }
          cVar1 = *(char *)(*(long *)(lVar3 + 0x10) + uVar5);
          if (cVar1 == '.') break;
          FUN_100ab15ea(local_d0,local_bc + 1);
          local_c8[local_bc] = cVar1;
          local_c8[(long)local_bc + 1] = 0;
          local_bc = local_bc + 1;
          uVar5 = uVar5 + 1;
          lVar3 = *(long *)(param_1 + 0x170 + uVar6 * 8);
          uVar2 = *(uint *)(lVar3 + 0x1c);
        } while ((int)uVar5 < (int)uVar2);
      }
      (**(code **)(*param_2 + 0x18))(param_2,local_d0);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
    }
    bVar7 = 3 < uVar6;
    uVar6 = uVar6 + 1;
    if (bVar7) {
      plVar4 = (long *)(**(code **)(*param_2 + 0x60))(param_2,param_1 + 0x160);
      plVar4 = (long *)(**(code **)(*plVar4 + 0x60))(plVar4,param_1 + 0x150);
      plVar4 = (long *)(**(code **)(*plVar4 + 0x60))(plVar4,param_1 + 0x154);
      (**(code **)(*plVar4 + 0x60))(plVar4,param_1 + 0x158);
      if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return;
    }
  } while( true );
}

