// FUN_10083e820  macOS 0x10083e820

void FUN_10083e820(long param_1,undefined8 *param_2,uint param_3)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  uint uVar8;
  
  iVar2 = *(int *)(param_1 + 0x2a8);
  iVar3 = iVar2 + 0x60;
  uVar8 = *(uint *)(param_1 + 0x2ac) & 0x3fffffff;
  iVar7 = iVar2;
  if ((int)uVar8 < iVar3) {
    iVar7 = uVar8 * 2;
    if (iVar7 < iVar3) {
      iVar7 = iVar3;
    }
    FUN_1007fb270(&DAT_103b87f60,param_1 + 0x2a0,iVar7,1);
    iVar7 = *(int *)(param_1 + 0x2a8);
  }
  lVar6 = (long)iVar2;
  *(int *)(param_1 + 0x2a8) = iVar7 + 0x60;
  lVar4 = *(long *)(param_1 + 0x2a0);
  if (param_3 != 0xb) {
    *(int *)(param_1 + 0x228 + (ulong)param_3 * 4) = iVar2;
  }
  uVar5 = param_2[1];
  *(undefined8 *)(lVar4 + lVar6) = *param_2;
  ((undefined8 *)(lVar4 + lVar6))[1] = uVar5;
  uVar5 = param_2[3];
  puVar1 = (undefined8 *)(lVar4 + 0x10 + lVar6);
  *puVar1 = param_2[2];
  puVar1[1] = uVar5;
  uVar5 = param_2[5];
  puVar1 = (undefined8 *)(lVar4 + 0x20 + lVar6);
  *puVar1 = param_2[4];
  puVar1[1] = uVar5;
  uVar5 = param_2[7];
  puVar1 = (undefined8 *)(lVar4 + 0x30 + lVar6);
  *puVar1 = param_2[6];
  puVar1[1] = uVar5;
  uVar5 = param_2[9];
  puVar1 = (undefined8 *)(lVar4 + 0x40 + lVar6);
  *puVar1 = param_2[8];
  puVar1[1] = uVar5;
  uVar5 = param_2[0xb];
  puVar1 = (undefined8 *)(lVar4 + 0x50 + lVar6);
  *puVar1 = param_2[10];
  puVar1[1] = uVar5;
  iVar3 = *(int *)(param_1 + 0x224);
  *(int *)(param_1 + 0x264) = iVar3;
  *(int *)(param_1 + 0x268) = iVar3 + 1;
  *(int *)(param_1 + 0x26c) = iVar3 + 2;
  *(int *)(param_1 + 0x270) = iVar3 + 3;
  *(int *)(param_1 + 0x274) = iVar3 + 4;
  *(int *)(param_1 + 0x224) = iVar3 + 6;
  *(int *)(param_1 + 0x278) = iVar3 + 5;
  return;
}

