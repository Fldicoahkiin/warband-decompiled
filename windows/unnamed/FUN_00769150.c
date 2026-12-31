// FUN_00769150  Windows 0x769150

undefined1 * __fastcall FUN_00769150(undefined1 *param_1)

{
  LONG LVar1;
  
  FUN_00761370(param_1);
  *(undefined ***)(param_1 + 0x10) =
       hkgpTopology::
       Mesh<hkgpConvexHullImpl::Edge,hkgpConvexHullImpl::Vertex,hkgpConvexHullImpl::Triangle>::
       vftable;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0x80000000;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0x80000000;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0x80000000;
  LVar1 = InterlockedExchangeAdd((LONG *)&DAT_02db2240,1);
  *(LONG *)(param_1 + 400) = LVar1;
  FUN_00767b90(0);
  return param_1;
}

