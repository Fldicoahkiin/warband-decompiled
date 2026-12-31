// hkpExtendedMeshShape::_getNumChildShapesInTrianglesSubpart(hkpExtendedMeshShape::TrianglesSubpart const&, int) const  macOS 0x1008ca460

int FUN_1008ca460(long param_1,long param_2,int param_3)

{
  int iVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_240 [2];
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar3 = 0;
  if (0 < *(int *)(param_2 + 0x20)) {
    iVar3 = 0;
    uVar4 = 0;
    do {
      lVar2 = FUN_1008ca530(param_1,param_3 <<
                                    (0x20U - (char)*(undefined4 *)(param_1 + 0xe8) & 0x1f) | uVar4,
                            local_238);
      local_240[0] = DAT_1012c0e90;
      iVar1 = FUN_1007a58e0(lVar2 + 0x20,lVar2 + 0x30,lVar2 + 0x40,local_240);
      iVar3 = iVar3 + (uint)(iVar1 == 0);
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < *(int *)(param_2 + 0x20));
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return iVar3;
}

