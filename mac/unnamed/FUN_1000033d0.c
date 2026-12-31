// FUN_1000033d0  macOS 0x1000033d0

float FUN_1000033d0(long param_1)

{
  code *pcVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  float fVar6;
  undefined1 local_250 [24];
  undefined1 local_238 [520];
  long local_30;
  
  puVar2 = PTR____stack_chk_guard_100c10798;
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar5 = *(long *)(param_1 + 0x10);
  if (*(char *)(lVar5 + 0x1d4) == '\0') {
    FUN_1007f0e10(local_250,local_238,0x200);
    uVar4 = FUN_1008177c0(local_250,"No mass properties available (");
    uVar4 = FUN_1008178b0(uVar4,*(undefined4 *)(lVar5 + 0x1d0));
    FUN_1008177c0(uVar4,
                  ") hkgpConvexHull::buildMassProperties need to be called before this operation.");
    iVar3 = FUN_100812210(0x79f9d887,local_238,
                          "../../Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h"
                          ,0x16e);
    if (iVar3 != 0) {
      pcVar1 = (code *)swi(3);
      fVar6 = (float)(*pcVar1)();
      return fVar6;
    }
    FUN_1007f0eb0(local_250);
    lVar5 = *(long *)(param_1 + 0x10);
  }
  if (*(long *)puVar2 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return *(float *)(lVar5 + 0x1c4);
}

