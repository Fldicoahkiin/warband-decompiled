// FUN_006cf300  Windows 0x6cf300

void FUN_006cf300(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  short sVar6;
  int iVar7;
  undefined4 *puVar8;
  
  bVar2 = *(byte *)((int)param_1 + 10);
  puVar1 = (undefined4 *)(param_2 * 0x20 + 0x30 + (int)param_1);
  sVar6 = (short)param_2;
  iVar4 = *(ushort *)((int)param_1 + 4) - 1;
  *(short *)((int)param_1 + 4) = (short)iVar4;
  if (param_2 < iVar4) {
    iVar7 = (int)(uint)bVar2 >> 2;
    param_2 = iVar4 - param_2;
    puVar3 = puVar1 + 0xe;
    puVar8 = (undefined4 *)
             ((uint)*(ushort *)((int)param_1 + 6) * 0x20 + 0x30 +
             (int)(short)(ushort)bVar2 * (int)sVar6 + (int)param_1);
    param_1 = puVar1;
    do {
      puVar1 = (undefined4 *)((int)puVar8 + (uint)bVar2);
      *param_1 = puVar3[-6];
      puVar3[-0xd] = puVar3[-5];
      puVar3[-0xc] = puVar3[-4];
      puVar3[-0xb] = puVar3[-3];
      puVar3[-10] = puVar3[-2];
      puVar3[-9] = puVar3[-1];
      puVar3[-8] = *puVar3;
      puVar3[-7] = puVar3[1];
      if (iVar7 != 0) {
        puVar5 = puVar1;
        iVar4 = iVar7;
        do {
          *(undefined4 *)(((int)puVar8 - (int)puVar1) + (int)puVar5) = *puVar5;
          puVar5 = puVar5 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      param_1 = param_1 + 8;
      puVar3 = puVar3 + 8;
      param_2 = param_2 + -1;
      puVar8 = puVar1;
    } while (param_2 != 0);
  }
  return;
}

