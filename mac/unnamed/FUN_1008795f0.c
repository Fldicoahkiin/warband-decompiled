// FUN_1008795f0  macOS 0x1008795f0

undefined8 * FUN_1008795f0(long param_1,uint param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  undefined2 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  plVar4 = *(long **)(param_1 + 0x48);
  uVar6 = (ulong)(*(int *)((long)plVar4 + 0x1c) * param_2);
  lVar8 = uVar6 + plVar4[2];
  lVar5 = *plVar4;
  iVar3 = (int)plVar4[1];
  lVar10 = (long)(int)((uint)*(ushort *)(uVar6 + plVar4[2]) * iVar3);
  lVar9 = (long)(int)((uint)*(ushort *)
                             (lVar8 + (long)(int)((*(uint *)(plVar4 + 4) & param_2) + 1) * 2) *
                     iVar3);
  lVar8 = (long)(int)((uint)*(ushort *)
                             (lVar8 + (long)(int)((*(uint *)(plVar4 + 4) & param_2 ^ 1) + 1) * 2) *
                     iVar3);
  if (*(int *)(param_1 + 0x60) == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined2 *)(*(long *)(param_1 + 0x58) + (long)(int)(param_2 + (int)plVar4[9]) * 2);
  }
  uVar1 = *(undefined4 *)(param_1 + 0x6c);
  uVar2 = *(undefined1 *)(param_1 + 0x68);
  *(undefined4 *)(param_3 + 1) = 0xffff0001;
  *(undefined1 *)((long)param_3 + 0xc) = 2;
  *(undefined1 *)((long)param_3 + 0xd) = 4;
  *(undefined1 *)((long)param_3 + 0xe) = 0;
  *(undefined1 *)((long)param_3 + 0xf) = 0;
  param_3[2] = 0;
  *(undefined4 *)(param_3 + 3) = uVar1;
  *param_3 = &PTR_FUN_100dcb530;
  *(undefined2 *)((long)param_3 + 0x1c) = uVar7;
  *(undefined1 *)((long)param_3 + 0x1e) = uVar2;
  param_3[0xb] = 0;
  param_3[10] = 0;
  *(undefined1 *)((long)param_3 + 0x1f) = 0;
  *(float *)(param_3 + 4) = *(float *)(lVar5 + lVar10) * *(float *)(param_1 + 0x30);
  *(float *)((long)param_3 + 0x24) = *(float *)(lVar5 + 4 + lVar10) * *(float *)(param_1 + 0x34);
  *(float *)(param_3 + 5) = *(float *)(lVar5 + 8 + lVar10) * *(float *)(param_1 + 0x38);
  *(float *)((long)param_3 + 0x2c) = *(float *)(lVar5 + 0xc + lVar10) * *(float *)(param_1 + 0x3c);
  *(float *)(param_3 + 6) = *(float *)(lVar5 + lVar9) * *(float *)(param_1 + 0x30);
  *(float *)((long)param_3 + 0x34) = *(float *)(lVar5 + 4 + lVar9) * *(float *)(param_1 + 0x34);
  *(float *)(param_3 + 7) = *(float *)(lVar5 + 8 + lVar9) * *(float *)(param_1 + 0x38);
  *(float *)((long)param_3 + 0x3c) = *(float *)(lVar5 + 0xc + lVar9) * *(float *)(param_1 + 0x3c);
  *(float *)(param_3 + 8) = *(float *)(lVar5 + lVar8) * *(float *)(param_1 + 0x30);
  *(float *)((long)param_3 + 0x44) = *(float *)(lVar5 + 4 + lVar8) * *(float *)(param_1 + 0x34);
  *(float *)(param_3 + 9) = *(float *)(lVar5 + 8 + lVar8) * *(float *)(param_1 + 0x38);
  *(float *)((long)param_3 + 0x4c) = *(float *)(lVar5 + 0xc + lVar8) * *(float *)(param_1 + 0x3c);
  return param_3;
}

