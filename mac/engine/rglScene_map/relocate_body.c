// rglScene_map::relocate_body(rglBody_part*)  macOS 0x100a2219c

void FUN_100a2219c(undefined8 param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  
  if (param_2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    ___assert_rtn("relocate_body","/Users/admin/Develop/MBExp/Program/src/../../rgl/rglScene.h",
                  0x36f,"body");
  }
  iVar1 = (**(code **)(*param_2 + 0x10))(param_2);
  if (iVar1 == 3) {
    if (0 < (int)param_2[0xb]) {
      lVar2 = 0;
      do {
        iVar1 = (**(code **)(**(long **)(param_2[10] + lVar2 * 8) + 0x10))();
        if (iVar1 == 3) {
          FUN_100a2219c();
        }
        else {
          FUN_100a2224e(param_1,*(undefined8 *)(param_2[10] + lVar2 * 8));
        }
        lVar2 = lVar2 + 1;
      } while (lVar2 < (int)param_2[0xb]);
    }
  }
  else {
    iVar1 = (**(code **)(*param_2 + 0x10))(param_2);
    if (iVar1 != 4) {
      FUN_100a2224e(param_1,param_2);
      return;
    }
  }
  return;
}

