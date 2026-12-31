// hkpMeshWeldingUtility::calcWeldingInfoForTriangle(unsigned int, hkpBvTreeShape const*, hkpMeshWeldingUtility::WindingConsistency, unsigned short&)  Linux 0x1403c50

/* hkpMeshWeldingUtility::calcWeldingInfoForTriangle(unsigned int, hkpBvTreeShape const*,
   hkpMeshWeldingUtility::WindingConsistency, unsigned short&) */

bool hkpMeshWeldingUtility::calcWeldingInfoForTriangle
               (undefined4 param_1,long *param_2,undefined4 param_3,undefined2 *param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  long in_FS_OFFSET;
  undefined2 local_268 [8];
  undefined4 local_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined1 local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  plVar5 = (long *)(**(code **)(*param_2 + 0x80))(param_2);
  lVar6 = (**(code **)(*plVar5 + 0x30))(plVar5,param_1,local_248);
  local_258 = hkDefaultTriangleDegeneracyTolerance;
  uStack_254 = hkDefaultTriangleDegeneracyTolerance;
  uStack_250 = hkDefaultTriangleDegeneracyTolerance;
  uStack_24c = hkDefaultTriangleDegeneracyTolerance;
  iVar2 = hkcdTriangleUtil::isDegenerate
                    ((hkVector4f *)(lVar6 + 0x20),(hkVector4f *)(lVar6 + 0x30),
                     (hkVector4f *)(lVar6 + 0x40),(hkSimdFloat32 *)&local_258);
  if (iVar2 == 0) {
    local_268[0] = 0;
    iVar2 = calcBitcodeForTriangleEdge(param_2,lVar6,param_1,0,param_3,local_268);
    iVar3 = calcBitcodeForTriangleEdge(param_2,lVar6,param_1,1,param_3,local_268);
    iVar4 = calcBitcodeForTriangleEdge(param_2,lVar6,param_1,2,param_3,local_268);
    *param_4 = local_268[0];
    bVar1 = true;
    if (iVar4 != 1) {
      bVar1 = iVar3 == 1 || iVar2 == 1;
    }
  }
  else {
    *param_4 = 0;
    bVar1 = true;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar1;
}

