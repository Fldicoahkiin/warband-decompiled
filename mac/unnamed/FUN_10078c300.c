// FUN_10078c300  macOS 0x10078c300

void FUN_10078c300(long param_1,undefined8 param_2,float *param_3)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  plVar2 = *(long **)(param_1 + 400);
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0xc0))(plVar2,param_2,param_3);
    iVar6 = *(int *)(param_1 + 0x120);
    if (0 < iVar6) {
      iVar10 = 0;
      lVar9 = 8;
      do {
        uVar1 = *(uint *)(*(long *)(param_1 + 0x118) + lVar9);
        if ((uVar1 & 0x1fffff) != 0) {
          uVar7 = (ulong)(uVar1 >> 0x15 & 0xf);
          lVar3 = *(long *)(param_1 + 0x28 + uVar7 * 0x28);
          lVar8 = (ulong)(uVar1 & 0xffff) * 0x20;
          uVar4 = *(undefined8 *)(lVar3 + lVar8);
          uVar5 = ((undefined8 *)(lVar3 + lVar8))[1];
          local_48 = *param_3 + *(float *)(lVar3 + 0x10 + lVar8);
          fStack_44 = param_3[1] + *(float *)(lVar3 + 0x14 + lVar8);
          fStack_40 = param_3[2] + *(float *)(lVar3 + 0x18 + lVar8);
          fStack_3c = param_3[3] + 0.0;
          local_58 = (float)uVar4;
          fStack_54 = (float)((ulong)uVar4 >> 0x20);
          fStack_50 = (float)uVar5;
          fStack_4c = (float)((ulong)uVar5 >> 0x20);
          _local_58 = CONCAT44(param_3[1] + fStack_54,*param_3 + local_58);
          _fStack_50 = CONCAT44(param_3[3] + fStack_4c,param_3[2] + fStack_50);
          FUN_10078cba0(param_1 + 0x28 + uVar7 * 0x28,uVar1 & 0xffff,&local_58);
          iVar6 = *(int *)(param_1 + 0x120);
        }
        lVar9 = lVar9 + 0x10;
        iVar10 = iVar10 + 1;
      } while (iVar10 < iVar6);
    }
  }
  return;
}

