// hkp3AxisSweep::reQuerySingleObject(hkpBroadPhaseHandle const*, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&) const  macOS 0x100870f40

void FUN_100870f40(long param_1,int *param_2,long *param_3)

{
  int *piVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  int iVar9;
  int *piVar10;
  uint *puVar11;
  int *piVar12;
  uint *puVar13;
  uint uVar14;
  int local_34;
  
  iVar6 = *(int *)(param_1 + 0xb8);
  iVar5 = 0;
  iVar9 = (iVar6 >> 5) + 8;
  puVar11 = (uint *)0x0;
  if (iVar9 != 0) {
    local_34 = iVar9 * 4;
    puVar11 = (uint *)(**(code **)(DAT_103b87f50 + 0x20))(&DAT_103b87f50,&local_34);
    iVar5 = (int)(((uint)(local_34 >> 0x1f) >> 0x1e) + local_34) >> 2;
  }
  iVar9 = -0x80000000;
  if (iVar5 != 0) {
    iVar9 = iVar5;
  }
  lVar8 = (long)*param_2;
  lVar2 = *(long *)(param_1 + 0xb0);
  piVar1 = (int *)(lVar2 + lVar8 * 0x18);
  FUN_100870d40(param_1,iVar6,
                *(undefined2 *)
                 (*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(lVar2 + 8 + lVar8 * 0x18) * 4),
                piVar1,(short)*param_2);
  iVar6 = *(int *)(param_1 + 0xb8) >> 5;
  if (-1 < iVar6) {
    piVar10 = *(int **)(param_1 + 0xb0);
    puVar13 = puVar11;
    do {
      uVar14 = *puVar13;
      piVar12 = piVar10;
      while (uVar14 != 0) {
        if ((char)uVar14 == '\0') {
          piVar12 = piVar12 + 0x30;
          uVar14 = uVar14 >> 8;
        }
        else {
          if ((((uVar14 & 1) != 0) &&
              (((*(int *)(lVar2 + 4 + lVar8 * 0x18) - *piVar12 | piVar12[1] - *piVar1) & 0x80008000U
               ) == 0)) && (uVar3 = *(ulong *)(piVar12 + 4), (uVar3 & 1) == 0)) {
            uVar7 = *(uint *)(param_3 + 1);
            if (uVar7 == (*(uint *)((long)param_3 + 0xc) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,param_3,0x10);
              uVar7 = *(uint *)(param_3 + 1);
            }
            lVar4 = *param_3;
            *(int **)(lVar4 + (long)(int)uVar7 * 0x10) = param_2;
            *(ulong *)(lVar4 + 8 + (long)(int)uVar7 * 0x10) = uVar3;
            *(int *)(param_3 + 1) = (int)param_3[1] + 1;
          }
          piVar12 = piVar12 + 6;
          uVar14 = uVar14 >> 1;
        }
      }
      piVar10 = piVar10 + 0xc0;
      puVar13 = puVar13 + 1;
    } while (puVar13 < puVar11 + (iVar6 + 1));
  }
  if (-1 < iVar9) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,puVar11,iVar9 << 2);
  }
  return;
}

