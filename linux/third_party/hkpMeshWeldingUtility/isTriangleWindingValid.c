// hkpMeshWeldingUtility::isTriangleWindingValid(unsigned int, hkpBvTreeShape const*)  Linux 0x1403ae0

/* hkpMeshWeldingUtility::isTriangleWindingValid(unsigned int, hkpBvTreeShape const*) */

ulong hkpMeshWeldingUtility::isTriangleWindingValid(uint param_1,hkpBvTreeShape *param_2)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  undefined8 uVar4;
  ulong uVar5;
  long in_FS_OFFSET;
  undefined2 local_248 [8];
  undefined1 local_238 [520];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  plVar3 = (long *)(**(code **)(*(long *)param_2 + 0x80))(param_2);
  uVar4 = (**(code **)(*plVar3 + 0x30))(plVar3,param_1,local_238);
  cVar1 = (**(code **)(*hkSingleton<hkError>::s_instance + 0x38))
                    (hkSingleton<hkError>::s_instance,0xfe98751e);
  if (cVar1 != '\0') {
    (**(code **)(*hkSingleton<hkError>::s_instance + 0x30))
              (hkSingleton<hkError>::s_instance,0xfe98751e,0);
  }
  local_248[0] = 0;
  iVar2 = calcBitcodeForTriangleEdge(param_2,uVar4,param_1,0,0,local_248);
  if (iVar2 != 1) {
    iVar2 = calcBitcodeForTriangleEdge(param_2,uVar4,param_1,1,0,local_248);
    if (iVar2 != 1) {
      iVar2 = calcBitcodeForTriangleEdge(param_2,uVar4,param_1,2,0,local_248);
      uVar5 = CONCAT71((int7)((ulong)param_2 >> 8),iVar2 != 1);
      goto LAB_01403bba;
    }
  }
  uVar5 = 0;
LAB_01403bba:
  if (cVar1 != '\0') {
    (**(code **)(*hkSingleton<hkError>::s_instance + 0x30))
              (hkSingleton<hkError>::s_instance,0xfe98751e,1);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5 & 0xffffffff;
}

